/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   now_ms.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:32:24 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/19 11:13:11 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/utils.h"

long	now_ms(void)
{
	struct timeval	tv;
	long			seconds;
	long			millis;

	if (gettimeofday(&tv, NULL) == -1)
		clean_exit("gettimeofday() failed", EXIT_FAILURE);
	seconds = (long)tv.tv_sec;
	millis = (long)(tv.tv_usec / 1000);
	return (seconds * 1000 + millis);
}
