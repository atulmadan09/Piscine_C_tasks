/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 20:11:49 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/03 20:11:49 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>
// #include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int var_c;

    var_c = *a;
    *a = *b;
    *b = var_c;
}

// int main(void)
// {    
//     int a1;
//     int b1;
       
//     a1 = 25;
//     b1 = 10;
//     printf("The original value at a is %d\n", a1);
//     printf("The original value at b is %d\n", b1);
//     ft_swap(&a1, &b1);
//     printf("The new value at a is %d\n", a1);
//     printf("The new value at b is %d\n", b1);
//     return (0);
// }