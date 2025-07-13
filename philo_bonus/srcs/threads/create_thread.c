/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_thread.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 17:19:47 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 19:45:31 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"
#include "../../includes/utils.h"

void	create_thread(pthread_t *thread, void* (*monitor)(void *), void *arg)
{
	if (pthread_create(thread, NULL, monitor, arg) != 0)
		clean_exit("pthread_create() failed", EXIT_FAILURE);
	if (pthread_detach(*thread) != 0)
		clean_exit("pthread_detach() failed", EXIT_FAILURE);
}
