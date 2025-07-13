/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sleeps.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 18:49:03 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 19:07:38 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/context.h"
#include "../../../includes/utils.h"

void	sleeps(int id, t_ctx *ctx)
{
	safe_log(ctx->sem_log, id, SLEEP);
	ft_usleep(ctx->sleep_time);
}
