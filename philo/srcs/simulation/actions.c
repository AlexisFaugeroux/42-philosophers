/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actions.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 11:42:15 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/13 10:46:07 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

void	eat(int philo_id)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d is eating\n", now_ms(), philo_id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	ft_usleep((*get_ctx())->eat_time);
}

void	ft_sleep(int philo_id)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d is sleeping\n", now_ms(), philo_id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	ft_usleep((*get_ctx())->sleep_time);
}

void	think(int philo_id)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d is thinking\n", now_ms(), philo_id);
}

void	die(t_philo	*philo)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	philo->state->is_dead = true;
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d died\n", now_ms(), philo->id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
}
