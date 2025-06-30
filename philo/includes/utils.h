/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:33:39 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/30 20:07:45 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "./philo.h"

void	safe_log(t_log_type type, int philo_id);
long	now_ms(void);
void	ft_usleep(int duration_ms);
void	clean_exit(char *err_msg, int exit_code);

// libft
bool	ft_isdigit(int c);
bool	ft_isspace(int c);
int		ft_atoi(char const *nptr);
float	ft_atof(char const *nptr);
double	ft_atod(char const *nptr);

#endif
