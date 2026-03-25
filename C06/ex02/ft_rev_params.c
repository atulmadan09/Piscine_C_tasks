/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                            :+:      :+:    :+:   */
/*      gh                                              +:+ +:+         +:+     */
/*   By: atbhardw <atbhardw@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 16:49:07 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/16 16:54:57 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (!(str [i] == '\0'))
	{
		i++;
	}
	return (i);
}

int	main(int argc, char **argv)
{
	argc = argc - 1;
	while (argc > 0)
	{
		write (1, argv[argc], ft_strlen(argv[argc]));
		write (1, "\n", 1);
		argc--;
	}
	return (0);
}
