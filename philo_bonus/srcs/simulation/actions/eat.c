/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eat.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:48:54 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 15:33:00 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/utils.h"

void	eat(t_philo *philo, t_ctx *ctx)
{
	sem_wait(philo->mutex_start_meal);
	philo->start_meal = now_ms();
	sem_post(philo->mutex_start_meal);
	safe_log(philo->id, EAT);
	ft_usleep(ctx->eat_time);
	sem_wait(philo->mutex_meals_eaten);
	philo->meals_eaten++;
	sem_post(philo->mutex_meals_eaten);
}
