/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 16:13:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 14:03:15 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/simulation.h"
#include "../../includes/thread.h"
#include "../../includes/utils.h"

void	run(int id)
{
	t_ctx	*ctx;
	t_philo	*philo = new_philo(id);

	ctx = *get_ctx();
	create_thread(&philo->monitor, &monitor_child, philo);
	if (philo->id % 2 == 0)
		ft_usleep(200);
	while (1)
	{
		take_forks(id, ctx);
		eat(philo, ctx);
		drop_forks(ctx->sem_forks);
		sleeps(id, ctx);
		think(id, ctx);
	}
}
