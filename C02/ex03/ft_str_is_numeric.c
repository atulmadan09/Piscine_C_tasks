/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <atbhardw@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:09:52 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/09 12:09:52 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	value;

	i = 0;
	value = 1;
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9' ))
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

// 	result = ft_str_is_numeric("76a5432");
// 	printf("%d", result);
// 	return (0);
// }
