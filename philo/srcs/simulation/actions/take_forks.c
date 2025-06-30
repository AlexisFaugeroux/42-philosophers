/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:08:58 by alexos            #+#    #+#             */
/*   Updated: 2025/06/30 20:12:36 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

static void	handle_even(t_ctx *ctx, t_philo *philo)
{
	if (!is_over(ctx->monitor))
	{
		if (pthread_mutex_lock(&(philo->right_fork->mutex)) != 0)
			clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
		safe_log(TAKE_FORK, philo->id);
		ft_usleep(1);
		if (!is_over(ctx->monitor))
		{
			if (pthread_mutex_lock(&(philo->left_fork->mutex)) != 0)
				clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
			safe_log(TAKE_FORK, philo->id);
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
		safe_log(TAKE_FORK, philo->id);
		ft_usleep(1);
		if (!is_over(ctx->monitor))
		{
			if (pthread_mutex_lock(&(philo->right_fork->mutex)) != 0)
				clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
			safe_log(TAKE_FORK, philo->id);
		}
	}
	else
		drop_forks(philo);
}

void	take_forks(t_ctx *ctx, t_philo *philo)
{
	if (is_over(ctx->monitor))
		return ;
	if (philo->id % 2 != 0 && philo->id == ctx->nb_philo)
		handle_even(ctx, philo);
	else if (philo->id % 2 == 0)
		handle_even(ctx, philo);
	else
		handle_odd(ctx, philo);
}
