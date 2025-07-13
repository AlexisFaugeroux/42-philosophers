/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:28:16 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 12:04:16 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "./philo.h"

void	clean_exit(char *err_msg, int exit_code);
long	now_ms(void);
int		ft_atoi(char const *nptr);
bool	ft_isspace(int c);
bool	ft_isdigit(int c);
void	ft_usleep(int duration_ms);

#endif
