/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:08:58 by alexos            #+#    #+#             */
/*   Updated: 2025/06/24 18:40:22 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

static void	safe_print(t_ctx *ctx, t_philo *philo)
{
	if (is_over(ctx->monitor))
		return ;
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d has taken a fork\n", now_ms(), philo->id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
}

static void	handle_even(t_ctx *ctx, t_philo *philo)
{
	if (!is_over(ctx->monitor))
	{
		if (pthread_mutex_lock(&(philo->right_fork->mutex)) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		philo->right_locked = true;
		safe_print(ctx, philo);
		if (!is_over(ctx->monitor))
		{
			if (pthread_mutex_lock(&(philo->left_fork->mutex)) != 0)
				clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
			philo->left_locked = true;
			safe_print(ctx, philo);
		}
	}
	else
		drop_forks(philo);
}

static void	handle_odd(t_ctx *ctx, t_philo *philo)
{
	if (!is_over(ctx->monitor))
	{
		if (pthread_mutex_lock(&(philo->left_fork->mutex)) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		philo->left_locked = true;
		safe_print(ctx, philo);
		if (!is_over(ctx->monitor))
		{
			if (pthread_mutex_lock(&(philo->right_fork->mutex)) != 0)
				clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
			philo->right_locked = true;
			safe_print(ctx, philo);
		}
	}
	else
		drop_forks(philo);
}

void	take_forks(t_ctx *ctx, t_philo *philo)
{
	/* philo->left_locked = false;
	philo->right_locked = false; */
	if (is_over(ctx->monitor))
		return ;
	if (philo->id % 2 != 0 && philo->id == ctx->nb_philo)
		handle_even(ctx, philo);
	else if (philo->id % 2 == 0)
		handle_even(ctx, philo);
	else
		handle_odd(ctx, philo);
}
