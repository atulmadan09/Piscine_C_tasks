/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <atbhardw@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 14:58:56 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/17 17:10:58 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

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

char	*ft_copy_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	if (src[i] == '\0')
	{
		dest[i] = '\0';
	}
	return (dest);
}

char	*ft_strdup(char *src)
{
	char	*copy;
	int		len;

	len = ft_strlen(src) + 1;
	copy = malloc(sizeof(char) * len);
	if (copy == NULL)
	{
		exit (1);
	}
	ft_copy_strcpy(copy, src);
	return (copy);
}

// int main(void)
// {
// 	char	*str;
// 	char 	*copy;
// 	str = "fghgfhfghfgh";
// 	copy = ft_strdup(str);
// 	printf("Original: %s\n", str);
// 	printf("Copy: %s\n", copy);
//  free (copy);
// 	return(0);
// }