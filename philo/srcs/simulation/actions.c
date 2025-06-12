/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   actions.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 11:42:15 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/12 12:10:56 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

void	eat(int philo_id)
{
	printf("%ld %d is eating\n", now_ms(), philo_id);
	ft_usleep((*get_ctx())->eat_time);
}

void	ft_sleep(int philo_id)
{
	printf("%ld %d is sleeping\n", now_ms(), philo_id);
	ft_usleep((*get_ctx())->sleep_time);
}

void	think(int philo_id)
{
	printf("%ld %d is thinking\n", now_ms(), philo_id);
}

void	die(t_philo	*philo)
{
	philo->state->is_dead = true;
	printf("%ld %d died\n", now_ms(), philo->id);
}
