/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:19:57 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/14 14:19:57 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '\0')
	{
		return ;
	}
	while (str [i] != '\0')
	{
		write (1, &str[i], 1);
		i++;
	}
}

// int	main(void)
// {
// 	char* str2= "hfghb";
// 	ft_putstr(str2);
// 	return (0);
// }