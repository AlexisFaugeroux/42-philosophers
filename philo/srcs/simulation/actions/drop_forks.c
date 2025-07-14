/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   drop_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:19:12 by alexos            #+#    #+#             */
/*   Updated: 2025/07/10 12:10:36 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/philo.h"

void	drop_forks(t_philo *philo)
{
	if (philo->id % 2 == 0)
	{
		if (philo->has_left_fork
			&& pthread_mutex_unlock(&(philo->left_fork->mutex)))
			philo->has_left_fork = false;
		if (philo->has_right_fork
			&& pthread_mutex_unlock(&(philo->right_fork->mutex)))
			philo->has_right_fork = false;
	}
	else
	{
		if (philo->has_right_fork
			&& pthread_mutex_unlock(&(philo->right_fork->mutex)))
			philo->has_right_fork = false;
		if (philo->has_left_fork
			&& pthread_mutex_unlock(&(philo->left_fork->mutex)))
			philo->has_left_fork = false;
	}
}
