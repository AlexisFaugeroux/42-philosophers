/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:35:42 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 13:39:17 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/utils.h"

void	take_forks(int id, t_ctx *ctx)
{
	sem_wait(ctx->sem_limit);
	sem_wait(ctx->sem_forks);
	safe_log(id, TAKE_FORK);
	sem_wait(ctx->sem_forks);
	safe_log(id, TAKE_FORK);
}
