/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 10:09:15 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/07 10:09:15 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	i;
	int	value;

	i = 0;
	value = 1;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'a' && str[i] <= 'z')
				|| (str[i] >= 'A' && str[i] <= 'Z')))
		{
			value = 0;
		}
		i++;
	}
	return (value);
}

// while (str[i] != '\0')
// {
// 	if (!((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')))
// 		return (0);
// 	i++;
// }
// return (1);	
// int	main(void)
// {
// 	int	result;
// 	result = ft_str_is_alpha("abD90Shsj");
// 	printf("%d", result);
// 	return (0);
// }
