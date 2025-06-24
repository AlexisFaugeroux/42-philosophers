/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 12:45:11 by alexos            #+#    #+#             */
/*   Updated: 2025/06/24 12:57:53 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"
#include "../../includes/utils.h"

bool	is_over(t_monitor *monitor)
{
	bool	result;

	if (pthread_mutex_lock(&(monitor->is_over_mutex)) != 0)
		clean_exit("pthread_mutex_lock() failed", EXIT_FAILURE);
	result = monitor->is_over;
	if (pthread_mutex_unlock(&(monitor->is_over_mutex)) != 0)
		clean_exit("pthread_mutex_unlock() failed", EXIT_FAILURE);
	return (result);
}
