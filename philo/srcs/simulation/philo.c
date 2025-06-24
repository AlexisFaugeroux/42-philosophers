/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:47:17 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/24 11:51:52 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/simulation.h"
#include "../../includes/utils.h"

void	*philo_routine(void *arg)
{
	t_ctx	*ctx;
	t_philo	*philo;

	ctx = *get_ctx();
	philo = (t_philo *)arg;
	if (philo->id % 2 == 0)
		ft_usleep(100);
	while (!ctx->monitor->is_over)
	{
		if (pthread_mutex_lock(&philo->left_fork->mutex) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		if (!ctx->monitor->is_over)
			printf("%ld %d has taken a fork\n", now_ms(), philo->id);
		if (philo->right_fork)
		{
			if (pthread_mutex_lock(&philo->right_fork->mutex) != 0)
				clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
			if (!ctx->monitor->is_over)
				printf("%ld %d has taken a fork\n", now_ms(), philo->id);
			if (!ctx->monitor->is_over)
				eat(philo);
			if (pthread_mutex_unlock(&philo->right_fork->mutex) != 0)
				clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
			if (!ctx->monitor->is_over)
				sleeps(philo->id);
		}
		if (pthread_mutex_unlock(&philo->left_fork->mutex) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		if (!ctx->monitor->is_over)
			think(philo->id);
	}
	return (NULL);
}
