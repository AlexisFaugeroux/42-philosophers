/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   context.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:09:07 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 16:12:12 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"
#include "../../includes/utils.h"

static bool	init_philos(t_philo **philo, int nb_philos)
{
	int	i;

	i = 0;
	while (i < nb_philos)
	{
		philo[i] = new_philo(i + 1);
		if (!philo[i])
			return (false);
		i++;
	}
	return (true);
}

void	new_ctx(int argc, char *argv[])
{
	t_ctx	**ctx;

	ctx = get_ctx();
	if (!(*ctx))
	{
		*ctx = (t_ctx *)malloc(sizeof(t_ctx));
		(*ctx)->nb_philo = ft_atof(argv[1]);
		(*ctx)->die_time = ft_atof(argv[2]);
		(*ctx)->eat_time = ft_atof(argv[3]);
		(*ctx)->sleep_time = ft_atof(argv[4]);
		if (argc == 6)
			(*ctx)->nb_meal = ft_atof(argv[5]);
		else
			(*ctx)->nb_meal = -1;
		if (!(*ctx))
			clean_exit("malloc failed()", EXIT_FAILURE);
		(*ctx)->philo = (t_philo **)malloc(sizeof(t_philo *)
				* ((*ctx)->nb_philo + 1));
		if (!(*ctx)->philo)
			clean_exit("malloc failed()", EXIT_FAILURE);
		(*ctx)->philo[(*ctx)->nb_philo] = NULL;
		if (!init_philos((*ctx)->philo, (*ctx)->nb_philo))
			clean_exit("init_philos() failed", EXIT_FAILURE);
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
		free(ctx);
		ctx = NULL;
	}
}
