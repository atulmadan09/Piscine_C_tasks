/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_ft.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 17:21:10 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/03 17:21:10 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_ultimate_ft(int *********nbr)
{
	*********nbr = 42;
}

// int main(void)
// {    
//     int n;
//     int *point1;
//     int **point2;
//     int ***point3;
//     int ****point4;
// 	   int *****point5;
// 	   int ******point6;
//     int *******point7;
//     int ********point8;
// 	   int *********point9;
//     char c1;
//     char c2;

//     n = 7 ;
//     point1 = &n;
//     point2 = &point1;
//     point3 = &point2;
//     point4 = &point3;
//     point5 = &point4;
//     point6 = &point5;
//     point7 = &point6;
//     point8 = &point7;
//     point9 = &point8;
//     c1= (n/10) + '0';
//     c2= (n%10) + '0';
//     write (1, &c1, 1);
//     write (1, &c2, 1);
//     write (1, "\n", 1);
//     ft_ultimate_ft(point9);
//     c1= (n/10) + '0';
//     c2= (n%10) + '0';
//     write (1, &c1, 1);
//     write (1, &c2, 1);
//     write (1, "\n", 1);
//     printf("%d\n", *point1);
//     printf("%x\n", point1);
//     printf("%d\n", **point2);
//     printf("%x\n", point2);
//     printf("%x\n", point3);
//     printf("The address of point 4 is : %x\n", point4);
//     printf("The value of point 4 at origin is : %d\n", ****point4);
//     printf("%x\n", point5);
//     printf("%x\n", point6);
//     printf("%x\n", point7);
//     printf("%x\n", point8);
//     printf("%x\n", point9);
//     return (0);
// }