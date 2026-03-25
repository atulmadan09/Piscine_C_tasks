/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <atbhardw@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:10:19 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/09 12:10:19 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int	i;
	int	value;

	i = 0;
	value = 1;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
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
// 	result = ft_str_is_lowercase("");
// 	printf("%d", result);
// 	return (0);
// }
