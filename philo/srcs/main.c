/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:28:13 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/24 11:25:02 by alexos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/parse.h"
#include "../includes/context.h"
#include "../includes/simulation.h"

int	main(int argc, char *argv[])
{
	t_args	*args;

	args = NULL;
	if (parse(&args, argc, argv))
	{
		set_ctx(args);
		free(args);
		start();
		free_ctx();
	}
	return (0);
}
