/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 11:12:25 by alexos            #+#    #+#             */
/*   Updated: 2025/07/10 10:22:48 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"

t_monitor	*new_monitor(void)
{
	t_monitor	*monitor;

	monitor = (t_monitor *)malloc(sizeof(t_monitor));
	if (!monitor)
		return (perror("new_monitor() failed"), NULL);
	monitor->is_over = false;
	return (monitor);
}

void	free_monitor(t_monitor *monitor)
{
	if (monitor)
	{
		free(monitor);
		monitor = NULL;
	}
}
