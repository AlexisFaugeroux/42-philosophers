/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   waitpids.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:46:01 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 12:06:31 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"

void	waitpids(void)
{
	t_ctx	*ctx;
	int		i;
	int		status;

	ctx = *get_ctx();
	i = 0;
	while (i < ctx->nb_philo)
	{
		waitpid(ctx->pids[i], &status, 0);
		i++;
	}
}
