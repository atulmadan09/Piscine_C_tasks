/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <atbhardw@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:11:15 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/09 12:11:15 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;
	int	value;

	i = 0;
	value = 1;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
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
// 	result = ft_str_is_uppercase("ABCF");
// 	printf("%d", result);
// 	return (0);
// }
