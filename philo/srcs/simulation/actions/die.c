/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   die.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:13:26 by alexos            #+#    #+#             */
/*   Updated: 2025/07/10 12:09:42 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/utils.h"

void	die(t_philo	*philo)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	pthread_mutex_lock(&(philo->state->is_dead_mutex));
	philo->state->is_dead = true;
	pthread_mutex_unlock(&(philo->state->is_dead_mutex));
	safe_log(DIE, philo->id);
	if (ctx->nb_philo == 1)
		pthread_mutex_unlock(&(ctx->philo[0]->left_fork->mutex));
}
