/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 10:43:43 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 12:14:30 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/context.h"
#include "../includes/parse.h"
#include "../includes/simulation.h"

int	main(int argc, char *argv[])
{
	t_args	*args;

	args = NULL;
	if (parse(&args, argc, argv))
	{
		set_ctx(args);
		free(args);
		start_processes();
		waitpids();
		for (int i = 0; i < (*get_ctx())->nb_philo; i++)
			printf("PID_NB: %d\n", (*get_ctx())->pids[i]);
		free_ctx();
	}
	return (0);
}
