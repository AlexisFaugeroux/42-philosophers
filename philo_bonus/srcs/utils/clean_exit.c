/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean_exit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:27:24 by afaugero          #+#    #+#             */
/*   Updated: 2025/07/13 11:27:46 by afaugero         ###   ########.fr       */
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
