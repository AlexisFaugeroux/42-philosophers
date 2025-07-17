/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close_semaphores.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:16:18 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 11:28:36 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"

void	close_semaphores(void)
{
	sem_close((*get_ctx())->sem_forks);
	sem_close((*get_ctx())->sem_log);
	sem_close((*get_ctx())->sem_full_belly);
	sem_close((*get_ctx())->sem_death);
}
