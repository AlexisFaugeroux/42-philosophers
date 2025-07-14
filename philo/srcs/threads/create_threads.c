/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_threads.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:41:15 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/10 11:33:07 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/simulation.h"
#include "../../includes/utils.h"

void	create_threads(void)
{
	t_ctx	*ctx;
	int		i;

	ctx = *get_ctx();
	i = 0;
	while (i < ctx->nb_philo)
	{
		if (pthread_create(&(ctx->philo[i]->thread),
				NULL,
				&philo_routine,
				ctx->philo[i])
			!= 0)
			clean_exit("pthread_create() failed", EXIT_FAILURE);
		i++;
	}
	if (pthread_create(&(ctx->monitor->thread), NULL, &monitor_routine, ctx)
		!= 0)
		clean_exit("pthread_create() failed", EXIT_FAILURE);
}
