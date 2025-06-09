/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_threads.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:41:15 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 15:51:01 by afaugero         ###   ########.fr       */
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
		if (pthread_create(&(ctx->philo[i]->thread), NULL, &start, ctx) != 0)
			clean_exit("pthread_create() failed", EXIT_FAILURE);
		printf("Philo %d has been created\n", i);
		i++;
	}
}
