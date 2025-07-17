/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   drop_forks.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:44:56 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/17 14:10:08 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"

void	drop_forks(t_ctx *ctx)
{
	sem_post(ctx->sem_forks);
	sem_post(ctx->sem_forks);
	sem_post(ctx->sem_limit);
}
