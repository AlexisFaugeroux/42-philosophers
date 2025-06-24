/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sleeps.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:14:07 by alexos            #+#    #+#             */
/*   Updated: 2025/06/24 17:32:46 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

void	sleeps(int philo_id)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (is_over(ctx->monitor))
		return ;
	if (pthread_mutex_lock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_lock() failed", EXIT_FAILURE);
	printf("%ld %d is sleeping\n", now_ms(), philo_id);
	if (pthread_mutex_unlock(&(ctx->print_mutex)) != 0)
		clean_exit("phtread_mutex_unlock() failed", EXIT_FAILURE);
	ft_usleep((*get_ctx())->sleep_time);
}
