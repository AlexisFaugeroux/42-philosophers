/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 10:30:24 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/13 13:36:54 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/threads.h"

void	start(void)
{
	init_mutexes();
	create_threads();
	join_threads();
	destroy_mutexes();
}
