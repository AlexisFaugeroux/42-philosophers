/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:18:04 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/30 19:28:21 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"

t_philo	*new_philo(int id, long start_time)
{
	t_philo		*philo;

	philo = (t_philo *)malloc(sizeof(t_philo));
	if (!philo)
		return (NULL);
	philo->left_fork = new_fork();
	if (!philo->left_fork)
		return (NULL);
	philo->right_fork = NULL;
	philo->state = new_state(false, false);
	if (!philo->state)
		return (NULL);
	philo->id = id;
	philo->start_meal = start_time;
	philo->meals_eaten = 0;
	return (philo);
}

void	free_philo(t_philo *philo)
{
	if (philo)
	{
		if (philo->left_fork)
			free_fork(philo->left_fork);
		if (philo->state)
			free_state(philo->state);
		free(philo);
		philo = NULL;
	}
}
