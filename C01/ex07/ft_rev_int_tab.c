/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 23:18:33 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/04 23:18:33 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void ft_rev_int_tab(int *tab, int size)
{   
    int start = 0;   
    int end= size - 1;
    int temp;

    while (start < end)
    // while (start != size-1)
    {
        temp= tab[start];
        tab[start] = tab[end];
        tab[end] = temp;
        start++;
        end--;
    }
}

// int main(void)
// {   
//     int	size = 10;
// 	int	arr[10] = {5, 1, 2, 3, 4, 5, 6, 7, 8, 9};
//     int i = 0;
// 	ft_rev_int_tab(arr, size);
//     while (i < size)
//     {
//         printf("%i ", arr[i]);
//         i++;
//     }
//     return (0);
// }