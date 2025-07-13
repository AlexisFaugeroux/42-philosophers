/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:01:06 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 20:01:29 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/sem.h"
#include "../../includes/simulation.h"
#include "../../includes/utils.h"

static void	monitor_die_time(t_philo *philo, t_ctx *ctx)
{
	long	last_meal;

	last_meal = philo->start_meal;
	if (now_ms() >= last_meal + ctx->die_time)
	{
		safe_log(ctx->sem_log, philo->id, DIE);
		/* free_philo(philo);
		close_semaphores();
		free_ctx(); */
		exit(STARVED);
	}
}

static void	monitor_nb_meal(t_philo *philo, t_ctx *ctx)
{
	(void)philo;
	(void)ctx;
	return ;
}

void	*monitor(void *arg)
{
	t_philo	*philo;
	t_ctx	*ctx;

	philo = (t_philo *)arg;
	ctx = *get_ctx();
	while (1)
	{
		monitor_die_time(philo, ctx);
		monitor_nb_meal(philo, ctx);
	}
	return (NULL);
}
