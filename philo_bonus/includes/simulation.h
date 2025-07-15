/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simulation.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:05:28 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/15 14:03:29 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SIMULATION_H
# define SIMULATION_H

# include "./context.h"

# define STARVED 42

void	run(int id);
void	*monitor_parent(void *arg);
void	*monitor_child(void *arg);

// actions
void	take_forks(int id, t_ctx *ctx);
void	eat(t_philo *philo, t_ctx *ctx);
void	sleeps(int id, t_ctx *ctx);
void	think(int id, t_ctx *ctx);
void	drop_forks(sem_t *sem_forks);

#endif
