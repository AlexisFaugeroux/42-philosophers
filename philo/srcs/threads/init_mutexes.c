/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mutexes.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:25:32 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/13 10:45:12 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

void	init_mutexes(void)
{
	t_ctx	*ctx;
	int		i;

	ctx = *get_ctx();
	i = 0;
	if (pthread_mutex_init(&(ctx->print_mutex), NULL) != 0)
		clean_exit("pthread_mutex_init_failed()", EXIT_FAILURE);
	while (i < ctx->nb_philo)
	{
		if (pthread_mutex_init(&(ctx->philo[i]->left_fork->mutex), NULL) != 0)
			clean_exit("pthread_mutex_init_failed()", EXIT_FAILURE);
		if (pthread_mutex_init(&(ctx->philo[i]->right_fork->mutex), NULL) != 0)
			clean_exit("pthread_mutex_init_failed()", EXIT_FAILURE);
		if (pthread_mutex_init(&(ctx->philo[i]->state->mutex), NULL) != 0)
			clean_exit("pthread_mutex_init_failed()", EXIT_FAILURE);
		i++;
	}
}
