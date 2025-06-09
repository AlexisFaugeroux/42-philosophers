/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:18:04 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 15:25:18 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"

t_philo	*new_philo(int id)
{
	t_philo		*philo;

	philo = (t_philo *)malloc(sizeof(t_philo));
	if (!philo)
		return (NULL);
	philo->left_fork = new_fork();
	if (!philo->left_fork)
		return (NULL);
	philo->right_fork = new_fork();
	if (!philo->right_fork)
		return (NULL);
	philo->state = new_state(false);
	if (!philo->state)
		return (NULL);
	philo->id = id;
	philo->start_last_meal = 0;
	philo->meals_eaten = 0;
	return (philo);
}

void	free_philo(t_philo *philo)
{
	if (philo)
	{
		if (philo->left_fork)
			free_fork(philo->left_fork);
		if (philo->right_fork)
			free_fork(philo->right_fork);
		if (philo->state)
			free_state(philo->state);
		free(philo);
		philo = NULL;
	}
}
