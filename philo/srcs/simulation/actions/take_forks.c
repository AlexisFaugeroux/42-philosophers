/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:08:58 by alexos            #+#    #+#             */
/*   Updated: 2025/07/10 14:31:21 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

static void	handle_single(t_ctx *ctx)
{
	if (!is_over(ctx->monitor))
	{
		safe_log(TAKE_FORK, 1);
		ft_usleep(ctx->die_time);
	}
}

static void	handle_even(t_ctx *ctx, t_philo *philo)
{
	if (!is_over(ctx->monitor))
	{
		pthread_mutex_lock(&(philo->right_fork->mutex));
		philo->has_right_fork = true;
		safe_log(TAKE_FORK, philo->id);
		ft_usleep(1);
		if (!is_over(ctx->monitor))
		{
			pthread_mutex_lock(&(philo->left_fork->mutex));
			philo->has_left_fork = true;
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
		pthread_mutex_lock(&(philo->left_fork->mutex));
		philo->has_left_fork = true;
		safe_log(TAKE_FORK, philo->id);
		ft_usleep(1);
		if (!is_over(ctx->monitor))
		{
			pthread_mutex_lock(&(philo->right_fork->mutex));
			philo->has_right_fork = true;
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
	if (ctx->nb_philo == 1)
		handle_single(ctx);
	else if (philo->id % 2 == 0)
		handle_even(ctx, philo);
	else
		handle_odd(ctx, philo);
}
