/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   threads.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:16:32 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 15:11:44 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef THREADS_H
# define THREADS_H

# include "../includes/philo.h"

void	create_threads(void);
void	join_threads(void);
void	init_mutexes(void);
void	destroy_mutexes(void);

#endif
