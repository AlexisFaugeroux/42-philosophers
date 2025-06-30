/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eat.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:13:46 by alexos            #+#    #+#             */
/*   Updated: 2025/06/30 20:11:24 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

void	eat(t_philo *philo)
{
	if (is_over((*get_ctx())->monitor))
		return ;
	if (pthread_mutex_lock(&(philo->state->is_eating_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->state->is_eating = true;
	if (pthread_mutex_unlock(&(philo->state->is_eating_mutex)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
	if (pthread_mutex_lock(&(philo->mutex_start_meal)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->start_meal = now_ms();
	if (pthread_mutex_unlock(&(philo->mutex_start_meal)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
	safe_log(EAT, philo->id);
	ft_usleep((*get_ctx())->eat_time);
	if (pthread_mutex_lock(&(philo->mutex_meal_eaten)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->meals_eaten++;
	if (pthread_mutex_unlock(&(philo->mutex_meal_eaten)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
	if (pthread_mutex_lock(&(philo->state->is_eating_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	philo->state->is_eating = false;
	if (pthread_mutex_unlock(&(philo->state->is_eating_mutex)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
}
