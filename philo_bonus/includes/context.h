/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   context.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 10:48:49 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 17:06:01 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTEXT_H
# define CONTEXT_H


# include "./parse.h"

typedef struct s_ctx
{
	long			start_time;
	int				nb_philo;
	int				die_time;
	int				eat_time;
	int				sleep_time;
	int				nb_meal;
	int				*pids;
	sem_t			*sem_forks;
	sem_t			*sem_log;
}				t_ctx;

t_ctx	**get_ctx(void);
void	set_ctx(t_args *args);
void	free_ctx(void);

#endif
