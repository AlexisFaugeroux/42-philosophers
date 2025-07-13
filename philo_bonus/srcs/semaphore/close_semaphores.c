/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close_semaphores.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:16:18 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 18:17:07 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"

void	close_semaphores(void)
{
	sem_close((*get_ctx())->sem_forks);
	sem_close((*get_ctx())->sem_log);
}
