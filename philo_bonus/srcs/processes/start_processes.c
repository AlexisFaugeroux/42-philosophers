/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_processes.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:45:31 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 17:47:50 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/simulation.h"
#include "../../includes/utils.h"

void	start_processes(int *pids, int nb, void (*run)(int))
{
	int		i;

	i = 0;
	while (i < nb)
	{
		pids[i] = fork();
		if (pids[i] == -1)
			return (clean_exit("start_processes() failed" , EXIT_FAILURE));
		if (pids[i] == 0)
			run(i + 1);
		i++;
	}
}
