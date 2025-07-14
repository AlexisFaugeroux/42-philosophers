/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 12:45:11 by alexos            #+#    #+#             */
/*   Updated: 2025/07/10 12:13:51 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

bool	is_over(t_monitor *monitor)
{
	bool	result;

	pthread_mutex_lock(&(monitor->is_over_mutex));
	result = monitor->is_over;
	pthread_mutex_unlock(&(monitor->is_over_mutex));
	return (result);
}
