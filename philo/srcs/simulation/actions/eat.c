/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eat.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:13:46 by alexos            #+#    #+#             */
/*   Updated: 2025/07/10 13:38:13 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

void	eat(t_philo *philo)
{
	if (is_over((*get_ctx())->monitor))
		return ;
	pthread_mutex_lock(&(philo->mutex_start_meal));
	philo->start_meal = now_ms();
	pthread_mutex_unlock(&(philo->mutex_start_meal));
	pthread_mutex_lock(&(philo->mutex_is_eating));
	safe_log(EAT, philo->id);
	philo->is_eating = true;
	ft_usleep((*get_ctx())->eat_time);
	philo->is_eating = false;
	pthread_mutex_unlock(&(philo->mutex_is_eating));
	pthread_mutex_lock(&(philo->mutex_meal_eaten));
	philo->meals_eaten++;
	pthread_mutex_unlock(&(philo->mutex_meal_eaten));
}
