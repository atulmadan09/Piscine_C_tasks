/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 20:40:40 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/11 20:40:40 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (!(dest[i] == '\0'))
	{
		i++;
	}
	while (j < nb && src[j] != '\0')
	{
		dest[i] = src[j];
		j++;
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int main(void)
{
	char str1[50]= "Geeks";
	char* str2= "Gefkdfe";
	char* result;
 	int number;
	number= 2;
	result = ft_strncat(str1, str2, number);
	printf("%s", result);
	return (0);
}