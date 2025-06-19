/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:28:32 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/19 10:26:25 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdbool.h>
# include <sys/time.h>
# include <pthread.h>

typedef struct s_fork
{
	pthread_mutex_t	mutex;
}				t_fork;

typedef struct s_state
{
	bool			is_dead;
	pthread_mutex_t	mutex;
}				t_state;

typedef struct s_philo
{
	pthread_t		thread;
	int				id;
	long			start_last_meal;
	int				meals_eaten;
	pthread_mutex_t	mutex_meal;
	t_fork			*left_fork;
	t_fork			*right_fork;
	t_state			*state;
}				t_philo;

typedef struct s_ctx
{
	long			start_time;
	int				nb_philo;
	int				die_time;
	int				eat_time;
	int				sleep_time;
	int				nb_meal;
	bool			is_over;
	t_philo			**philo;
	pthread_t		monitor;
	pthread_mutex_t	print_mutex;
}				t_ctx;

#endif
