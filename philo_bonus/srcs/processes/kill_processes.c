/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   kill_processes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:33:23 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 19:31:27 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <signal.h>

void	kill_processes(int *pids, int nb)
{
	int		i;

	i = 0;
	while (i < nb)
	{
		kill(pids[i], SIGKILL);
		i++;
	}
}
