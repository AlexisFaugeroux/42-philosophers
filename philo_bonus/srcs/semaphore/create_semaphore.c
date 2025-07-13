/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_semaphore.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:44:24 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 16:56:54 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/utils.h"

sem_t	*create_semaphore(char *sem_name, int value)
{
	sem_t	*sem;

	sem = sem_open(sem_name, O_CREAT, 0644, value);
	if (sem == SEM_FAILED)
		clean_exit("sem_open() failed", EXIT_FAILURE);
	return (sem);
}
