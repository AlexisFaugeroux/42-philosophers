/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 09:57:33 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/12 11:09:13 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/parse.h"
#include "../../includes/utils.h"

static t_args	*new_args(int argc, char *argv[])
{
	t_args	*args;

	args = (t_args *)malloc(sizeof(t_args));
	if (!args)
		clean_exit("malloc failed()", EXIT_FAILURE);
	args->nb_philo = ft_atoi(argv[1]);
	args->die_time = ft_atoi(argv[2]);
	args->eat_time = ft_atoi(argv[3]);
	args->sleep_time = ft_atoi(argv[4]);
	if (argc == 6)
		args->nb_meal = ft_atoi(argv[5]);
	else
		args->nb_meal = -1;
	return (args);
}

void	parse(t_args **args, int argc, char *argv[])
{
	int	i;

	if (argc < 5)
		clean_exit("Invalid number of arguments", EXIT_FAILURE);
	if (argv[1] <= 0)
		clean_exit("Invalid value for number of philosophers", EXIT_FAILURE);
	i = 2;
	while (i < argc)
	{
		if (argv[i] <= 0)
		{
			clean_exit("Null or negative value for time argument",
				EXIT_FAILURE);
		}
		i++;
	}
	*args = new_args(argc, argv);
}
