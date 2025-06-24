/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   die.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:13:26 by alexos            #+#    #+#             */
/*   Updated: 2025/06/24 18:49:54 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/utils.h"

void	die(t_philo	*philo)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (pthread_mutex_lock(&(philo->state->mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->state->is_dead = true;
	if (pthread_mutex_unlock(&(philo->state->mutex)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d died\n", now_ms(), philo->id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
	if (ctx->nb_philo == 1)
	{
		if (pthread_mutex_unlock(&(ctx->philo[0]->left_fork->mutex)) != 0)
			clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
		ctx->philo[0]->left_locked = false;
	}
}
