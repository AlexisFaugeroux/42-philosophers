/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sem.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 16:09:49 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 11:47:44 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SEMAPHORE
# define SEMAPHORE

#include "./philo.h"

# define SEM_FORKS "/sem_forks"
# define SEM_LOG "/sem_log"
# define SEM_DEATH "/sem_death"
# define SEM_FULL_BELLY "/sem_death"

sem_t	*create_semaphore(char *sem_name, int value);
void	unlink_semaphores(void);
void	close_semaphores(void);

#endif
