/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 21:45:05 by muhamoz           #+#    #+#             */
/*   Updated: 2025/10/14 21:09:12 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	j;

	j = 0;
	(void)argc;
	while (argv[0][j])
	{
		write(1, &argv[0][j], 1);
		j++;
	}
	write(1, "\n", 1);
}
