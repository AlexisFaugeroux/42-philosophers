/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 11:30:48 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/30 19:33:28 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/simulation.h"
#include "../../includes/utils.h"

static bool	monitor_die_time(t_ctx *ctx)
{
	long	last_meal;
	int		i;

	i = 0;
	while (i < ctx->nb_philo)
	{
		if (pthread_mutex_lock(&(ctx->philo[i]->mutex_start_meal)) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		last_meal = ctx->philo[i]->start_meal;
		if (pthread_mutex_unlock(&(ctx->philo[i]->mutex_start_meal)) != 0)
			clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
		if (now_ms() >= last_meal + ctx->die_time)
		{
			die(ctx->philo[i]);
			if (pthread_mutex_lock(&(ctx->monitor->is_over_mutex)) != 0)
				clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
			ctx->monitor->is_over = true;
			if (pthread_mutex_unlock(&(ctx->monitor->is_over_mutex)) != 0)
				clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
			return (false);
		}
		i++;
	}
	return (true);
}

static bool	monitor_nb_meal(t_ctx *ctx)
{
	int		i;

	i = 0;
	while (i < ctx->nb_philo)
	{
		if (pthread_mutex_lock(&(ctx->philo[i]->mutex_meal_eaten)) != 0
			|| pthread_mutex_lock(&(ctx->philo[i]->state->is_eating_mutex)) != 0)
			clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
		if (ctx->philo[i]->meals_eaten < ctx->nb_meal
			|| ctx->philo[i]->state->is_eating)
		{
			if (pthread_mutex_unlock(&(ctx->philo[i]->mutex_meal_eaten)) != 0
			|| pthread_mutex_unlock(&(ctx->philo[i]->state->is_eating_mutex)) != 0)
				clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
			return (true);
		}
		if (pthread_mutex_unlock(&(ctx->philo[i]->mutex_meal_eaten)) != 0
			|| pthread_mutex_unlock(&(ctx->philo[i]->state->is_eating_mutex)) != 0)
			clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
		i++;
	}
	if (pthread_mutex_lock(&(ctx->monitor->is_over_mutex)) != 0)
		clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
	ctx->monitor->is_over = true;
	if (pthread_mutex_unlock(&(ctx->monitor->is_over_mutex)) != 0)
		clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
	return (false);
}

void	*monitor_routine(void *arg)
{
	t_ctx	*ctx;

	ctx = (t_ctx *)arg;
	while (1)
	{
		if (!monitor_die_time(ctx))
			break ;
		if (ctx->nb_meal > 0 && !monitor_nb_meal(ctx))
			break ;
	}
	return (NULL);
}
