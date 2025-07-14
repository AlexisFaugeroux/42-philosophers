/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   context.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:09:07 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/10 14:26:30 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

static bool	init_philos(t_philo **philo, int nb_philos, long start_time)
{
	int	i;

	i = 0;
	while (i < nb_philos)
	{
		philo[i] = new_philo(i + 1, start_time);
		if (!philo[i])
			return (false);
		i++;
	}
	if (nb_philos == 1)
		philo[0]->right_fork = philo[0]->left_fork;
	else
	{
		i = 0;
		while (nb_philos > 1 && i < nb_philos)
		{
			philo[i]->right_fork = philo[(i + 1) % nb_philos]->left_fork;
			i++;
		}
	}
	return (true);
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
		(*ctx)->start_time = now_ms();
		(*ctx)->nb_philo = args->nb_philo;
		(*ctx)->die_time = args->die_time;
		(*ctx)->eat_time = args->eat_time;
		(*ctx)->sleep_time = args->sleep_time;
		(*ctx)->nb_meal = args->nb_meal;
		(*ctx)->philo = (t_philo **)malloc(sizeof(t_philo *) * args->nb_philo);
		if (!(*ctx)->philo)
			return (free(args), clean_exit("set_ctx() failed", EXIT_FAILURE));
		(*ctx)->philo[args->nb_philo - 1] = NULL;
		if (!init_philos((*ctx)->philo, args->nb_philo, (*ctx)->start_time))
			return (free(args), clean_exit("set_ctx() failed", EXIT_FAILURE));
		(*ctx)->monitor = new_monitor();
		if (!((*ctx)->monitor))
			return (free(args), clean_exit("set_ctx() failed", EXIT_FAILURE));
	}
}

t_ctx	**get_ctx(void)
{
	static t_ctx	*ctx = NULL;

	return (&ctx);
}

void	free_ctx(void)
{
	t_ctx	*ctx;
	int		i;

	ctx = *get_ctx();
	if (ctx)
	{
		i = 0;
		while (i < (ctx)->nb_philo)
		{
			free_philo((ctx)->philo[i]);
			i++;
		}
		free(ctx->philo);
		free_monitor(ctx->monitor);
		free(ctx);
		ctx = NULL;
	}
}
