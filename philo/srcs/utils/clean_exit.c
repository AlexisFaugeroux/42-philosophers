/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean_exit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:48:53 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 15:27:00 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/context.h"

void	clean_exit(char *err_msg, int exit_code)
{
	if (err_msg)
		perror(err_msg);
	free_ctx();
	exit(exit_code);
}
