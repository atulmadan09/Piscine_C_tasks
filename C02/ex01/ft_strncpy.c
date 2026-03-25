/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 23:52:37 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/05 23:52:37 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		
		i++;
	}
	return (dest);
}

// int main (void)
// {
//     char str2[30]= "World1";
//     int number;

//     number= 5;
//     ft_strncpy(str2, "Hello", number );
//     printf("%s\n", str2);
//     return (0);
// }