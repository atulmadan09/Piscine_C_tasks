/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 17:42:00 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/11 17:42:00 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include<stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (!(dest[i] == '\0'))
	{
		i++;
	}
	while (!(src[j] == '\0'))
	{
		dest[i] = src[j];
		j++;
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

// int main(void)
// {
// 	char str1[50]= "Geeks";
// 	char* str2= "Gefkdfe";
// 	char* result;
// 	result = ft_strcat(str1, str2);
// 	printf("%s", result);
// 	return (0);
// }