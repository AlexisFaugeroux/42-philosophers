/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   safe_log.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 19:57:06 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/10 12:11:56 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/simulation.h"
#include "../../includes/utils.h"

void	safe_log(t_log_type type, int philo_id)
{
	if (is_over((*get_ctx())->monitor))
		return ;
	pthread_mutex_lock(&((*get_ctx())->print_mutex));
	if (type == TAKE_FORK)
		printf("%ld %d has taken a fork\n", now_ms(), philo_id);
	else if (type == EAT)
		printf("%ld %d is eating\n", now_ms(), philo_id);
	else if (type == SLEEP)
		printf("%ld %d is sleeping\n", now_ms(), philo_id);
	else if (type == THINK)
		printf("%ld %d is thinking\n", now_ms(), philo_id);
	else if (type == DIE)
		printf("%ld %d died\n", now_ms(), philo_id);
	pthread_mutex_unlock(&((*get_ctx())->print_mutex));
}
