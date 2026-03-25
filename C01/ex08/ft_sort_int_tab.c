/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 23:26:17 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/04 23:26:17 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void ft_sort_int_tab(int *tab, int size)
{   
    int i;
    int j;
    int temp;
    i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)cxd 
		{
			if (tab[i] > tab[j])
			{
				temp = tab[i];
				tab[i] = tab[j];
				tab[j] = temp;
			}
			j++;
		}
		i++;
	}
}

// int main(void)
// {   
//     int	size = 10;
// 	int	arr[10] = {5, 2, 1, 3, 2, 5, 6, 7, 8, 9};
//     int i = 0;
// 	ft_sort_int_tab(arr, size);
//     while (i < size)
//     {
//         printf("%i ", arr[i]);
//         i++;
//     }
//     return (0);
// }