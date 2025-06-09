/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atof.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 12:19:03 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 12:30:46 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/utils.h"

static bool	get_integer(float *res, const char *nptr, int *i)
{
	while (nptr[*i] && ft_isdigit(nptr[*i]))
	{
		if (!ft_isdigit(nptr[*i]))
			return (false);
		*res = *res * 10.0f + nptr[*i] - '0';
		(*i)++;
	}
	return (true);
}

static void	get_decimal(float *res, const char *nptr, int *i)
{
	float	divisor;

	if (nptr[*i] == '.')
	{
		(*i)++;
		divisor = 10.0f;
		while (nptr[*i] && ft_isdigit(nptr[*i]))
		{
			*res += (nptr[*i] - '0') / divisor ;
			divisor *= 10.0f;
			(*i)++;
		}
	}
}

float	ft_atof(char const *nptr)
{
	int		i;
	int		sign;
	float	res;

	sign = 1;
	res = 0;
	i = 0;
	while (ft_isspace(nptr[i]))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	get_integer(&res, nptr, &i);
	get_decimal(&res, nptr, &i);
	return ((res * sign));
}
