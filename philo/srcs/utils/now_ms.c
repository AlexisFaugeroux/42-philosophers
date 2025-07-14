/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   now_ms.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:32:24 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/10 14:19:24 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/utils.h"

long	now_ms(void)
{
	struct timeval	tv;
	long			seconds;
	long			millis;

	gettimeofday(&tv, NULL);
	seconds = (long)tv.tv_sec;
	millis = (long)(tv.tv_usec / 1000);
	return (seconds * 1000 + millis);
}
