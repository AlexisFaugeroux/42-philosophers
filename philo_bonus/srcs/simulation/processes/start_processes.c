/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_processes.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:45:31 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 12:14:45 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/utils.h"

void	start_processes(void)
{
	t_ctx	*ctx;
	int		i;

	ctx = *get_ctx();
	i = 0;
	while (i < ctx->nb_philo)
	{
		ctx->pids[i] = fork();
		if (ctx->pids[i] == -1)
			return (clean_exit("start_processes() failed" , EXIT_FAILURE));
		if (ctx->pids[i] == 0)
			exit(0);
		i++;
	}
}
