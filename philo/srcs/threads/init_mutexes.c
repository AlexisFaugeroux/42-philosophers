/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mutexes.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:25:32 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/30 19:27:28 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

void	init_mutexes(void)
{
	t_ctx	*ctx;
	int		i;

	ctx = *get_ctx();
	if (pthread_mutex_init(&(ctx->print_mutex), NULL) != 0)
		clean_exit("pthread_mutex_init() failed", EXIT_FAILURE);
	i = 0;
	while (i < ctx->nb_philo)
	{
		if (pthread_mutex_init(&(ctx->philo[i]->left_fork->mutex), NULL) != 0)
			clean_exit("pthread_mutex_init() failed", EXIT_FAILURE);
		if (pthread_mutex_init(&(ctx->philo[i]->mutex_start_meal), NULL) != 0)
			clean_exit("pthread_mutex_init() failed", EXIT_FAILURE);
		if (pthread_mutex_init(&(ctx->philo[i]->mutex_meal_eaten), NULL) != 0)
			clean_exit("pthread_mutex_init() failed", EXIT_FAILURE);
		if (pthread_mutex_init(&(ctx->philo[i]->state->is_dead_mutex), NULL) != 0)
			clean_exit("pthread_mutex_init() failed", EXIT_FAILURE);
		if (pthread_mutex_init(&(ctx->philo[i]->state->is_eating_mutex), NULL) != 0)
			clean_exit("pthread_mutex_init() failed", EXIT_FAILURE);
		i++;
	}
	if (pthread_mutex_init(&(ctx->monitor->is_over_mutex), NULL) != 0)
		clean_exit("pthread_mutex_init() failed", EXIT_FAILURE);
}
