/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_usleep.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:52:38 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 10:59:27 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/utils.h"

void	ft_usleep(int duration_ms)
{
	long	start;

	start = now_ms();
	while ((now_ms() - start) < duration_ms)
		usleep(100);
}
