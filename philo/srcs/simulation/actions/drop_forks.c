/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   drop_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:19:12 by alexos            #+#    #+#             */
/*   Updated: 2025/06/30 18:37:10 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/philo.h"
#include "../../../includes/utils.h"

void	drop_forks(t_philo *philo)
{
	if (philo->id % 2 == 0)
	{
		if (pthread_mutex_unlock(&(philo->left_fork->mutex)) != 0)
			clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
		if (pthread_mutex_unlock(&(philo->right_fork->mutex)) != 0)
			clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
	}
	else
	{
		if (pthread_mutex_unlock(&(philo->right_fork->mutex)) != 0)
			clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
		if (pthread_mutex_unlock(&(philo->left_fork->mutex)) != 0)
			clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
	}
}
