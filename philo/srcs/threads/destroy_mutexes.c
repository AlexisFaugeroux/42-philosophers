/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   destroy_mutexes.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:33:51 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/30 19:27:57 by afaugero         ###   ########.fr       */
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
		if (pthread_mutex_destroy(&(ctx->philo[i]->left_fork->mutex)) != 0)
			clean_exit("pthread_mutex_destroy() failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->mutex_start_meal)) != 0)
			clean_exit("pthread_mutex_destroy() failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->mutex_meal_eaten)) != 0)
			clean_exit("pthread_mutex_destroy() failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->state->is_dead_mutex)) != 0)
			clean_exit("pthread_mutex_destroy() failed", EXIT_FAILURE);
		if (pthread_mutex_destroy(&(ctx->philo[i]->state->is_eating_mutex)) != 0)
			clean_exit("pthread_mutex_destroy() failed", EXIT_FAILURE);
		i++;
	}
	if (pthread_mutex_destroy(&(ctx->monitor->is_over_mutex)) != 0)
		clean_exit("pthread_mutex_destroy() failed", EXIT_FAILURE);
	if (pthread_mutex_destroy(&(ctx->print_mutex)) != 0)
		clean_exit("pthread_mutex_destroy() failed", EXIT_FAILURE);
}
