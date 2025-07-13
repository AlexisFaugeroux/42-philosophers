/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eat.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:48:54 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 19:03:41 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/utils.h"

void	eat(t_philo *philo, t_ctx *ctx)
{
	philo->start_meal = now_ms();
	safe_log(ctx->sem_log, philo->id, EAT);
	ft_usleep(ctx->eat_time);
	philo->meals_eaten++;
}
