/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actions.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 11:42:15 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/19 10:15:21 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

void	eat(t_philo *philo)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d is eating\n", now_ms(), philo->id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	if (pthread_mutex_lock(&(philo->mutex_meal)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->start_last_meal = now_ms();
	if (pthread_mutex_unlock(&(philo->mutex_meal)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	ft_usleep((*get_ctx())->eat_time);
	if (pthread_mutex_lock(&(philo->mutex_meal)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->meals_eaten++;
	if (pthread_mutex_unlock(&(philo->mutex_meal)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
}

void	sleeps(int philo_id)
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
	printf("%ld %d is thinking\n", now_ms(), philo_id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
}

void	die(t_philo	*philo)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (pthread_mutex_lock(&(philo->state->mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->state->is_dead = true;
	if (pthread_mutex_unlock(&(philo->state->mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d died\n", now_ms(), philo->id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
}
