/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sleeps.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexos <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 15:14:07 by alexos            #+#    #+#             */
/*   Updated: 2025/06/30 20:10:57 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/simulation.h"
#include "../../../includes/utils.h"

void	sleeps(int philo_id)
{
	if (is_over((*get_ctx())->monitor))
		return ;
	safe_log(SLEEP, philo_id);
	ft_usleep((*get_ctx())->sleep_time);
}
