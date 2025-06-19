/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 09:57:33 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/19 11:09:18 by afaugero         ###   ########.fr       */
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

bool	parse(t_args **args, int argc, char *argv[])
{
	if (argc < 5)
		return (write(2, "Invalid number of arguments\n", 28), false);
	*args = new_args(argc, argv);
	if ((*args)->nb_philo <= 0)
	{
		return (
			free(*args),
			write(2, "Invalid value for number of philosophers\n", 41),
			false);
	}
	if ((*args)->die_time <= 0
		|| (*args)->eat_time <= 0
		|| (*args)->sleep_time <= 0)
	{
		return (
			free(*args),
			write(2, "Null or negative value for time argument\n", 42),
			false);
	}
	if (argc == 6 && (*args)->nb_meal <= 0)
		return (
			free(*args),
			write(2, "Number of meals must be greater than 0\n", 39),
			false);
	return (true);
}
