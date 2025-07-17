/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 16:13:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 14:10:49 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/simulation.h"
#include "../../includes/thread.h"
#include "../../includes/utils.h"

void	run(int id)
{
	t_ctx	*ctx;
	t_philo	*philo;

	ctx = *get_ctx();
	philo = new_philo(id);
	create_thread(&philo->monitor, &monitor_child, philo);
	if (philo->id % 2 == 0)
		ft_usleep(ctx->eat_time);
	while (1)
	{
		take_forks(id, ctx);
		eat(philo, ctx);
		drop_forks(ctx);
		sleeps(id, ctx);
		think(id, ctx);
	}
}
