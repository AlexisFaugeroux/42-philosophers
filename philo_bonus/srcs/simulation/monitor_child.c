/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor_child.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:01:06 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 15:33:57 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/sem.h"
#include "../../includes/simulation.h"
#include "../../includes/utils.h"

static void	monitor_die_time(t_philo *philo, t_ctx *ctx)
{
	long	last_meal;

	sem_wait(philo->mutex_start_meal);
	last_meal = philo->start_meal;
	sem_post(philo->mutex_start_meal);
	if (now_ms() >= last_meal + ctx->die_time)
	{
		safe_log(philo->id, DIE);
		free_philo(philo);
		close_semaphores();
		free_ctx();
		exit(STARVED);
	}
}

static void	monitor_nb_meal(t_philo *philo, t_ctx *ctx)
{
	sem_wait(philo->mutex_meals_eaten);
	if (philo->meals_eaten >= ctx->nb_meal)
	{
		philo->has_full_belly = true;
		sem_post(ctx->sem_full_belly);
	}
	sem_post(philo->mutex_meals_eaten);
	return ;
}

void	*monitor_child(void *arg)
{
	t_philo	*philo;
	t_ctx	*ctx;

	philo = (t_philo *)arg;
	ctx = *get_ctx();
	while (1)
	{
		monitor_die_time(philo, ctx);
		if (ctx->nb_meal > 0 && !philo->has_full_belly)
			monitor_nb_meal(philo, ctx);
		ft_usleep(1);
	}
	return (NULL);
}
