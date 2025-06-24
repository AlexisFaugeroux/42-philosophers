/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:47:17 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/24 18:35:40 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/simulation.h"
#include "../../includes/utils.h"

void	*philo_routine(void *arg)
{
	t_ctx	*ctx;
	t_philo	*philo;

	ctx = *get_ctx();
	philo = (t_philo *)arg;
	if (philo->id % 2 == 0)
		ft_usleep(100);
	while (!is_over(ctx->monitor))
	{
		take_forks(ctx, philo);
		eat(philo);
		drop_forks(philo);
		sleeps(philo->id);
		think(philo->id);
	}
	return (NULL);
}
