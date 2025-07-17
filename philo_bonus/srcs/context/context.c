/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   context.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:21:51 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 15:00:06 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/sem.h"
#include "../../includes/utils.h"

t_ctx	**get_ctx(void)
{
	static t_ctx	*ctx = NULL;

	return (&ctx);
}

void	set_ctx(t_args *args)
{
	t_ctx	**ctx;

	ctx = get_ctx();
	if (!(*ctx))
	{
		*ctx = (t_ctx *)malloc(sizeof(t_ctx));
		if (!(*ctx))
			return (free(args), clean_exit("set_ctx() failed", EXIT_FAILURE));
		(*ctx)->pids = (int *)malloc(sizeof(int) * args->nb_philo);
		if (!(*ctx)->pids)
			return (free(args), clean_exit("set_ctx() failed", EXIT_FAILURE));
		memset((*ctx)->pids, 0, sizeof(int) * args->nb_philo);
		(*ctx)->start_time = now_ms();
		(*ctx)->nb_philo = args->nb_philo;
		(*ctx)->die_time = args->die_time;
		(*ctx)->eat_time = args->eat_time;
		(*ctx)->sleep_time = args->sleep_time;
		(*ctx)->nb_meal = args->nb_meal;
		unlink_semaphores();
		(*ctx)->sem_forks = create_semaphore(SEM_FORKS, args->nb_philo);
		(*ctx)->sem_log = create_semaphore(SEM_LOG, 1);
		(*ctx)->sem_limit = create_semaphore(SEM_LIMIT, args->nb_philo - 1);
		(*ctx)->sem_death = create_semaphore(SEM_DEATH, 1);
		(*ctx)->sem_full_belly = create_semaphore(SEM_FULL_BELLY, 0);
	}
}

void	free_ctx(void)
{
	t_ctx	*ctx;

	ctx = *get_ctx();
	if (ctx)
	{
		free(ctx->pids);
		free(ctx);
		ctx = NULL;
	}
}
