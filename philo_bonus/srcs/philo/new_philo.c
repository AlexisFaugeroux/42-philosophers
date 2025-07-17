/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   new_philo.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 17:28:57 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 15:30:52 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/sem.h"
#include "../../includes/philo.h"
#include "../../includes/utils.h"

t_philo	*new_philo(int id)
{
	t_philo	*philo;

	philo = (t_philo *)malloc(sizeof(t_philo));
	if (!philo)
		return (NULL);
	philo->id = id;
	philo->start_meal = now_ms();
	philo->mutex_start_meal = create_semaphore(SEM_START_MEAL, 1);
	philo->meals_eaten = 0;
	philo->mutex_meals_eaten = create_semaphore(SEM_MEALS_EATEN, 1);
	philo->has_full_belly = false;
	return (philo);
}
