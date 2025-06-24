/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   join_threads.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:19:08 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/24 11:36:46 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

void	join_threads(void)
{
	t_ctx	*ctx;
	int		i;

	ctx = *get_ctx();
	i = 0;
	while (i < ctx->nb_philo)
	{
		if (pthread_join(ctx->philo[i]->thread, NULL) != 0)
			clean_exit("pthread_join() failed", EXIT_FAILURE);
		i++;
	}
	if (pthread_join(ctx->monitor->thread, NULL) != 0)
		clean_exit("pthread_join() failed", EXIT_FAILURE);
}
