/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 11:30:48 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/24 11:50:49 by alexos           ###   ########.fr       */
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
		if (pthread_mutex_lock(&(ctx->philo[i]->mutex_meal)) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		last_meal = ctx->philo[i]->start_last_meal;
		if (pthread_mutex_unlock(&(ctx->philo[i]->mutex_meal)) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		if (now_ms() >= last_meal + ctx->die_time)
		{
			ctx->monitor->is_over = true;
			die(ctx->philo[i]);
			return (false);
		}
		i++;
	}
	return (true);
}

static bool	monitor_nb_meal(t_ctx *ctx)
{
	int	i;

	i = 0;
	while (i < ctx->nb_philo)
	{
		if (ctx->philo[i]->meals_eaten != ctx->nb_meal)
			return (true);
		i++;
	}
	ctx->monitor->is_over = true;
	return (false);
}

void	*monitor_routine(void *arg)
{
	t_ctx	*ctx;

	ctx = (t_ctx *)arg;
	while (monitor_die_time(ctx) && monitor_nb_meal(ctx))
		continue ;
	return (NULL);
}
