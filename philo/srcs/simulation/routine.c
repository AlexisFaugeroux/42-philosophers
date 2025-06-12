/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:47:17 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/12 12:11:17 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/simulation.h"
#include "../../includes/utils.h"

void	*routine(void *arg)
{
	t_philo	*philo;

	philo = (t_philo *)arg;
	if (philo->id % 2 != 0)
		ft_usleep(100);
	if (pthread_mutex_lock(&philo->left_fork->mutex) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d has taken a fork\n", now_ms(), philo->id);
	if (pthread_mutex_lock(&philo->right_fork->mutex) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d has taken a fork\n", now_ms(), philo->id);
	eat(philo->id);
	if (pthread_mutex_unlock(&philo->right_fork->mutex) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	if (pthread_mutex_unlock(&philo->left_fork->mutex) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	ft_sleep(philo->id);
	think(philo->id);
	die(philo);
	return ((void *)1);
}
