/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   destroy_mutexes.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:33:51 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/10 14:37:29 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

void	destroy_mutexes(void)
{
	t_ctx	*ctx;
	int		i;

	ctx = *get_ctx();
	i = 0;
	while (i < ctx->nb_philo)
	{
		if (ctx->nb_philo > 1
			&& !ctx->philo[i]->has_left_fork
			&& pthread_mutex_destroy(&(ctx->philo[i]->left_fork->mutex)) != 0)
			clean_exit("destroy left_fork mutex failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->mutex_is_eating)) != 0)
			clean_exit("destroy mutex is_eating failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->mutex_start_meal)) != 0)
			clean_exit("destroy mutex start_meal failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->mutex_meal_eaten)) != 0)
			clean_exit("destroy mutex meal_eaten failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->state->is_dead_mutex)) != 0)
			clean_exit("destroy is_dead_mutex failed", EXIT_FAILURE);
		i++;
	}
	if (pthread_mutex_destroy(&(ctx->monitor->is_over_mutex)) != 0)
		clean_exit("destroy is_over_mutex failed", EXIT_FAILURE);
	if (pthread_mutex_destroy(&(ctx->print_mutex)) != 0)
		clean_exit("destroy print_mutex failed", EXIT_FAILURE);
}
