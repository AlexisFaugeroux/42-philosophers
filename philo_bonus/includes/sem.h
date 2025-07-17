/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sem.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 16:09:49 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 15:29:57 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SEM_H
# define SEM_H

# include "./philo.h"

# define SEM_FORKS "/sem_forks"
# define SEM_LOG "/sem_log"
# define SEM_LIMIT "/sem_limit"
# define SEM_DEATH "/sem_death"
# define SEM_FULL_BELLY "/sem_full_belly"

# define SEM_START_MEAL "/sem_start_meal"
# define SEM_MEALS_EATEN "/sem_meals_eaten"

sem_t	*create_semaphore(char *sem_name, int value);
void	unlink_semaphores(void);
void	close_semaphores(void);

#endif
