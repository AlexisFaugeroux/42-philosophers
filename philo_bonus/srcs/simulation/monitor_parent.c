/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor_parent.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 14:05:02 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 14:12:18 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/processes.h"

void	*monitor_parent(void *arg)
{
	t_ctx	*ctx;
	int		i;

	ctx = (t_ctx *)arg;
	i = 0;
	while (i < ctx->nb_philo)
	{
		sem_wait(ctx->sem_full_belly);
		i++;
	}
	kill_processes(ctx->pids, ctx->nb_philo);
	return (NULL);
}
