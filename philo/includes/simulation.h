/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simulation.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:53:25 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/13 13:21:59 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SIMULATION_H
# define SIMULATION_H

# include "./philo.h"

void	start(void);
void	*philo_routine(void *arg);
void	*monitor_routine(void *arg);

void	eat(t_philo *philo);
void	sleeps(int philo_id);
void	think(int philo_id);
void	die(t_philo	*philo);

#endif
