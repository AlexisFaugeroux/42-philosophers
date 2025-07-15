/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 11:30:48 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 14:42:14 by afaugero         ###   ########.fr       */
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
		pthread_mutex_lock(&(ctx->philo[i]->mutex_start_meal));
		last_meal = ctx->philo[i]->start_meal;
		pthread_mutex_unlock(&(ctx->philo[i]->mutex_start_meal));
		if (now_ms() >= last_meal + ctx->die_time)
		{
			die(ctx->philo[i]);
			pthread_mutex_lock(&(ctx->monitor->is_over_mutex));
			ctx->monitor->is_over = true;
			pthread_mutex_unlock(&(ctx->monitor->is_over_mutex));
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
		pthread_mutex_lock(&(ctx->philo[i]->mutex_meal_eaten));
		pthread_mutex_lock(&(ctx->philo[i]->mutex_is_eating));
		if (ctx->philo[i]->is_eating
			|| ctx->philo[i]->meals_eaten < ctx->nb_meal)
		{
			pthread_mutex_unlock(&(ctx->philo[i]->mutex_meal_eaten));
			pthread_mutex_unlock(&(ctx->philo[i]->mutex_is_eating));
			return (true);
		}
		pthread_mutex_unlock(&(ctx->philo[i]->mutex_meal_eaten));
		pthread_mutex_unlock(&(ctx->philo[i]->mutex_is_eating));
		i++;
	}
	pthread_mutex_lock(&(ctx->monitor->is_over_mutex));
	ctx->monitor->is_over = true;
	pthread_mutex_unlock(&(ctx->monitor->is_over_mutex));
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
