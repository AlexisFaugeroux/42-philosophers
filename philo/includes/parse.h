/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 09:57:53 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/19 11:01:39 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSE_H
# define PARSE_H

# include "./philo.h"

typedef struct s_args
{
	int	nb_philo;
	int	die_time;
	int	eat_time;
	int	sleep_time;
	int	nb_meal;
}				t_args;

bool	parse(t_args **args, int argc, char *argv[]);

#endif
