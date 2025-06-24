/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   drop_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:19:12 by alexos            #+#    #+#             */
/*   Updated: 2025/06/24 16:34:38 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/philo.h"
#include "../../../includes/utils.h"

void	drop_forks(t_philo *philo)
{
	if (philo->id % 2 == 0)
	{
		if (philo->left_locked)
		{
			if (pthread_mutex_unlock(&(philo->left_fork->mutex)) != 0)
				clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
			philo->left_locked = false;
		}
		if (philo->right_locked)
		{
			if (pthread_mutex_unlock(&(philo->right_fork->mutex)) != 0)
				clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
			philo->right_locked = false;
		}
	}
	else
	{
		if (philo->right_locked)
		{
			if (pthread_mutex_unlock(&(philo->right_fork->mutex)) != 0)
				clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
			philo->right_locked = false;
		}
		if (philo->left_locked)
		{
			if (pthread_mutex_unlock(&(philo->left_fork->mutex)) != 0)
				clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
			philo->left_locked = false;
		}
	}
}
