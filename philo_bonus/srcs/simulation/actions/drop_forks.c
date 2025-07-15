/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   drop_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:44:56 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 14:11:12 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <semaphore.h>

void	drop_forks(sem_t *sem_forks)
{
	sem_post(sem_forks);
	sem_post(sem_forks);
}
