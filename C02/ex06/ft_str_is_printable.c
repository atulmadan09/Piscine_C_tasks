/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <atbhardw@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:11:15 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/09 15:34:37 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;
	int	value;

	i = 0;
	value = 1;
	while (str[i] != '\0')
	{
		if (!(str[i] >= ' ' && str[i] <= '~'))
		{
			value = 0;
		}
		i++;
	}
	return (value);
}

// int	main(void)
// {
// 	int	result;
// 	result = ft_str_is_printable("€");
// 	printf("%d", result);
// 	return (0);
// }
