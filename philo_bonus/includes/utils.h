/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:28:16 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 16:20:06 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "./philo.h"

void	clean_exit(char *err_msg, int exit_code);
int		ft_atoi(char const *nptr);
bool	ft_isdigit(int c);
bool	ft_isspace(int c);
void	ft_usleep(int duration_ms);
long	now_ms(void);
void	safe_log(sem_t *sem, int id, t_log_type action);

#endif
