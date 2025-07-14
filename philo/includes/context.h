/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   context.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:22:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/10 14:31:40 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTEXT_H
# define CONTEXT_H

# include "./parse.h"

// fork
t_fork		*new_fork(void);
void		free_fork(t_fork *fork);

// state
t_state		*new_state(bool is_dead);
void		free_state(t_state *state);

// philo
t_philo		*new_philo(int id, long start_time);
void		free_philo(t_philo *philo);

// monitor
t_monitor	*new_monitor(void);
void		free_monitor(t_monitor *monitor);

// context
void		set_ctx(t_args *args);
t_ctx		**get_ctx(void);
void		free_ctx(void);

#endif
