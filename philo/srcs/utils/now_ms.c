/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   now_ms.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:32:24 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 10:59:26 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/utils.h"

long	now_ms(void)
{
	struct timeval	tv;

	if (gettimeofday(&tv, NULL) == -1)
		clean_exit("gettimeofday() failed", EXIT_FAILURE);
	return (tv.tv_sec * 1000 + tv.tv_usec / 1000);
}
