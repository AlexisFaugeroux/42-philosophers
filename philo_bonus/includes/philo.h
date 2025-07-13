/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 10:46:20 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 19:16:02 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdbool.h>
# include <string.h>
# include <fcntl.h>
# include <sys/wait.h>
# include <sys/time.h>
# include <sys/stat.h>
# include <pthread.h>
# include <semaphore.h>
# include <signal.h>

typedef enum e_log_type
{
	TAKE_FORK,
	EAT,
	SLEEP,
	THINK,
	DIE,
}				t_log_type;

typedef struct s_philo
{
	int			id;
	pthread_t	monitor;
	long		start_meal;
	int			meals_eaten;
	bool		has_left_fork;
	bool		has_right_fork;
	bool		is_dead;
}				t_philo;

t_philo	*new_philo(int id);
void	free_philo(t_philo *philo);

#endif
