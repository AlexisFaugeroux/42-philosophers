/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simulation.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 14:53:25 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/12 12:11:29 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SIMULATION_H
# define SIMULATION_H

# include "./philo.h"

void	start(void);
void	*routine(void *arg);

void	eat(int philo_id);
void	ft_sleep(int philo_id);
void	think(int philo_id);
void	die(t_philo	*philo);

#endif
