/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   safe_log.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 16:14:30 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 11:50:29 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/philo.h"
#include "../../includes/utils.h"

void	safe_log(int id, t_log_type action)
{
	sem_wait((*get_ctx())->sem_log);
	if (action == TAKE_FORK)
		printf("%ld %d has taken a fork\n", now_ms(), id);
	else if (action == EAT)
		printf("%ld %d is eating\n", now_ms(), id);
	else if (action == SLEEP)
		printf("%ld %d is sleeping\n", now_ms(), id);
	else if (action == THINK)
		printf("%ld %d is thinking\n", now_ms(), id);
	else if (action == DIE)
	{
		sem_wait((*get_ctx())->sem_death);
		printf("%ld %d died\n", now_ms(), id);
		return ;
	}
	sem_post((*get_ctx())->sem_log);
}
