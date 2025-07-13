/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sem.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 16:09:49 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 18:17:22 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SEMAPHORE
# define SEMAPHORE

#include "./philo.h"

# define SEM_FORKS "/sem_forks"
# define SEM_LOG "/sem_log"

sem_t	*create_semaphore(char *sem_name, int value);
void	unlink_semaphores(void);
void	close_semaphores(void);

#endif
