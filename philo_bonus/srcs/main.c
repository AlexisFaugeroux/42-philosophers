/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 10:43:43 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 14:40:05 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/context.h"
#include "../includes/processes.h"
#include "../includes/parse.h"
#include "../includes/sem.h"
#include "../includes/simulation.h"
#include "../includes/thread.h"

int	main(int argc, char *argv[])
{
	t_args	*args;
	t_ctx	*ctx;

	args = NULL;
	if (parse(&args, argc, argv))
	{
		set_ctx(args);
		free(args);
		ctx = *get_ctx();
		start_processes(ctx->pids, ctx->nb_philo, run);
		if (ctx->nb_meal >= 0)
			create_thread(&ctx->monitor, monitor_parent, ctx);
		waitpids(ctx->pids, ctx->nb_philo);
		unlink_semaphores();
		free_ctx();
	}
	return (0);
}
