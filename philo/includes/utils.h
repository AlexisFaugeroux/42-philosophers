/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:33:39 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 12:30:53 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "./philo.h"

long	now_ms(void);
void	ft_usleep(int duration_ms);
void	clean_exit(char *err_msg, int exit_code);

// libft
bool	ft_isdigit(int c);
bool	ft_isspace(int c);
float	ft_atof(char const *nptr);
double	ft_atod(char const *nptr);

#endif
