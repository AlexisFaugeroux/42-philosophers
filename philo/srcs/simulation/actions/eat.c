/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eat.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:13:46 by alexos            #+#    #+#             */
/*   Updated: 2025/06/24 17:46:12 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

void	eat(t_philo *philo)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (is_over(ctx->monitor))
		return ;

	if (pthread_mutex_lock(&(philo->mutex_start_meal)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->start_meal = now_ms();
	if (pthread_mutex_unlock(&(philo->mutex_start_meal)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);

	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d is eating\n", now_ms(), philo->id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);

	ft_usleep((*get_ctx())->eat_time);

	if (pthread_mutex_lock(&(philo->mutex_meal_eaten)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->meals_eaten++;
	if (pthread_mutex_unlock(&(philo->mutex_meal_eaten)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
}
