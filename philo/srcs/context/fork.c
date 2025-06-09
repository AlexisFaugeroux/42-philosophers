/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fork.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:09:42 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 15:25:22 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

t_fork	*new_fork(void)
{
	t_fork			*fork;

	fork = (t_fork *)malloc(sizeof(t_fork));
	if (!fork)
		return (NULL);
	return (fork);
}

void	free_fork(t_fork *fork)
{
	if (fork)
	{
		free(fork);
		fork = NULL;
	}
}
