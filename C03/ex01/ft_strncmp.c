/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 17:38:38 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/11 17:38:38 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include<stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	int				value;

	i = 0;
	value = 0;
	if (n == 0)
	{
		return (0);
	}
	while (!(s1[i] == '\0' && s2[i] == '\0') && i < n)
	{
		if (s1[i] != s2[i])
		{
			return (s1[i] - s2[i]);
		}
		i++;
	}
	return (value);
}

// int main(void)
// {
//     char* str1= "Geeks";
//     char* str2= "Gefkdfe";
//     int result;
//     int number;
//     number= 3;
//     result= ft_strncmp(str1, str2, number);
//     printf("%d", result);
//     return (0);
// }