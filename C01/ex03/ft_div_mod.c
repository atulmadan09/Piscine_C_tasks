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

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a/b;
    *mod = a%b;
}

// int main(void)
// {    
//     int a1;
//     int b1;
//     int *div;
//     int *mod;
       
//     a1 = 25;
//     b1 = 10;
//     ft_div_mod(a1, b1, div, mod);
//     printf("The division for a/b is %d\n", *div);
//     printf("The remainder for a/b is %d\n", *mod);
//     return (0);
// }