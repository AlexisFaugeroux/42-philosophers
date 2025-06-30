/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   state.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:13:01 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/30 19:26:18 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

t_state	*new_state(bool is_dead, bool is_eating)
{
	t_state			*state;

	state = (t_state *)malloc(sizeof(t_state));
	if (!state)
		return (NULL);
	state->is_dead = is_dead;
	state->is_eating = is_eating;
	return (state);
}

void	free_state(t_state *state)
{
	if (state)
	{
		free(state);
		state = NULL;
	}
}
