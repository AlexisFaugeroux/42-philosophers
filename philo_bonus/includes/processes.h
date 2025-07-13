/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   processes.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:04:24 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 18:05:18 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PROCESSES_H
# define PROCESSES_H

# include "./philo.h"

void	kill_processes(int *pids, int nb);
void	start_processes(int *pids, int nb, void (*run)(int));
void	waitpids(int *pids, int nb);

#endif
