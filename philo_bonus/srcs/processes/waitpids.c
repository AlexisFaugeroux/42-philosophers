/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   waitpids.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:46:01 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 13:51:50 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/processes.h"
#include "../../includes/simulation.h"

void	waitpids(int *pids, int nb)
{
	int		status;

	while (1)
	{
		waitpid(-1, &status, 0);
		if (WIFEXITED(status) && WEXITSTATUS(status) == STARVED)
		{
			kill_processes(pids, nb);
			break ;
		}
	}
	while (wait(NULL) > 0);
}
