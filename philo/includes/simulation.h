/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simulation.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:53:25 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/24 16:27:32 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SIMULATION_H
# define SIMULATION_H

# include "./philo.h"

void	start(void);
void	*philo_routine(void *arg);
void	*monitor_routine(void *arg);


void	take_forks(t_ctx *ctx, t_philo *philo);
void	drop_forks(t_philo *philo);
void	eat(t_philo *philo);
void	sleeps(int philo_id);
void	think(int philo_id);
void	die(t_philo	*philo);

bool	is_over(t_monitor *monitor);

#endif
