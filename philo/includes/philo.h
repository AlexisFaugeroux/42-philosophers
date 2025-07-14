/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:28:32 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/10 12:20:15 by afaugero         ###   ########.fr       */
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
	pthread_mutex_t	is_dead_mutex;
}				t_state;

typedef struct s_philo
{
	pthread_t		thread;
	int				id;
	long			start_meal;
	bool			is_eating;
	pthread_mutex_t	mutex_is_eating;
	pthread_mutex_t	mutex_start_meal;
	int				meals_eaten;
	pthread_mutex_t	mutex_meal_eaten;
	t_fork			*left_fork;
	bool			has_left_fork;
	t_fork			*right_fork;
	bool			has_right_fork;
	t_state			*state;
}				t_philo;

typedef struct s_monitor
{
	pthread_t		thread;
	bool			is_over;
	pthread_mutex_t	is_over_mutex;
}				t_monitor;

typedef struct s_ctx
{
	long			start_time;
	int				nb_philo;
	int				die_time;
	int				eat_time;
	int				sleep_time;
	int				nb_meal;
	t_philo			**philo;
	t_monitor		*monitor;
	pthread_mutex_t	print_mutex;
}				t_ctx;

typedef enum e_log_type
{
	TAKE_FORK,
	EAT,
	SLEEP,
	THINK,
	DIE,
}				t_log_type;

#endif
