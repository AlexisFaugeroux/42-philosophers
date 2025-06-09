/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   context.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:22:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 15:50:34 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTEXT_H
# define CONTEXT_H

# include "./philo.h"

// fork
t_fork	*new_fork(void);
void	free_fork(t_fork *fork);

// state
t_state	*new_state(bool is_dead);
void	free_state(t_state *state);

// philo
t_philo	*new_philo(int id);
void	free_philo(t_philo *philo);

// context
void	new_ctx(int argc, char *argv[]);
t_ctx	**get_ctx(void);
void	free_ctx(void);

#endif
