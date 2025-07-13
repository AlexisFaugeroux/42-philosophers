/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   waitpids.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:46:01 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 19:25:15 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/processes.h"
#include "../../includes/simulation.h"

void	waitpids(int *pids, int nb)
{
	int		i;
	int		status;

	i = 0;
	while (i < nb)
	{
		waitpid(pids[i], &status, 0);
		if (WIFEXITED(status) && WEXITSTATUS(status) == STARVED)
		{
			kill_processes(pids, nb);
			break ;
		}
		i++;
	}
	i = 0;
	while (i < nb)
	{
		waitpid(pids[i], NULL, 0);
		i++;
	}
}
