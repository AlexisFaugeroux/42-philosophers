/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_philo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 17:42:42 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 15:31:11 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/sem.h"
#include "../../includes/philo.h"

void	free_philo(t_philo *philo)
{
	sem_unlink(SEM_START_MEAL);
	sem_unlink(SEM_MEALS_EATEN);
	free(philo);
	philo = NULL;
}
