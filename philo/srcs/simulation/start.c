/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:47:17 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 16:16:27 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/simulation.h"

void	*start(void *arg)
{
	t_ctx	*ctx;

	ctx = (t_ctx *)arg;
	printf("NB_PHILO: %d\n", ctx->nb_philo);
	return ((void *)1);
}
