/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 16:39:47 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/17 21:02:52 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*tab;
	int	size;
	int	i;

	if (min >= max)
		return (NULL);
	size = max - min;
	tab = malloc(sizeof(int) * size);
	i = 0;
	while (min < max)
	{
		tab[i] = min;
		i++;
		min++;
	}
	return (tab);
}

// int main(void)
// {
//     int i;
//     int *result;
// 	int min = 13;
// 	int max = 13;
//     i = 0;
// 	result= ft_range(min, max);
// 	if (!result)
// 		return (0);
// 	while (i < (max - min))
//     {
//         printf("%d ", result[i]);
//         i++;
//     }
//     free(result);
// 	return(0);
// }
