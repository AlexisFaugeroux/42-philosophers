/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:28:13 by afaugero          #+#    #+#             */
/*   Updated: 2025/06/09 15:28:41 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/context.h"
#include "../includes/threads.h"

int	main(int argc, char *argv[])
{
	if (argc < 5)
		return (printf("Invalid number of arguments\n"), 1);
	new_ctx(argc, argv);
	init_mutexes();
	create_threads();
	join_threads();
	destroy_mutexes();
	free_ctx();
	return (0);
}
