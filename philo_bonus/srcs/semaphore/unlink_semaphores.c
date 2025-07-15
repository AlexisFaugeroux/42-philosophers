/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   unlink_semaphores.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 16:42:31 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 11:48:25 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/sem.h"

void	unlink_semaphores(void)
{
	if (sem_unlink(SEM_FORKS) == 0)
		(*get_ctx())->sem_forks = NULL;
	if (sem_unlink(SEM_LOG) == 0)
		(*get_ctx())->sem_log = NULL;
	if (sem_unlink(SEM_DEATH) == 0)
		(*get_ctx())->sem_death = NULL;
	if (sem_unlink(SEM_FULL_BELLY) == 0)
		(*get_ctx())->sem_death = NULL;
}
