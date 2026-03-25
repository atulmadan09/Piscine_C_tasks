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

void	ft_ultimate_div_mod(int *a, int *b)
{
	int c;
    int d;

    c = *a / *b;
    d = *a % *b;
    *a = c;
    *b = d;
}

// int main(void)
// {    
//     int a1;
//     int b1;
       
//     a1 = 25;
//     b1 = 10;
    
//     ft_ultimate_div_mod(&a1, &b1);
//     printf("The division for a/b is %d\n", a1);
//     printf("The remainder for a/b is %d\n", b1);
//     return (0);
// }