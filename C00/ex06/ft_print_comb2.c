/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <atbhardw@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 15:34:29 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/09 11:18:48 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

void	ft_write_two_numbers(int a, int b )
{
	char	c;
	char	d;
	char	e;
	char	f;

	c = a / 10 + '0';
	d = a % 10 + '0';
	e = b / 10 + '0';
	f = b % 10 + '0';
	write (1, &c, 1);
	write (1, &d, 1);
	write (1, " ", 1);
	write (1, &e, 1);
	write (1, &f, 1);
	if (!(c == '9' && d == '8' && e == '9' && f == '9' ))
	{
		write (1, ", ", 2);
	}
}

void	ft_print_comb2(void)
{	
	int		a;
	int		b;

	a = 0;
	while (a <= 98)
	{
		b = a + 1;
		while (b <= 99)
		{
			ft_write_two_numbers(a, b);
			b++;
		}
		a++;
	}
}

// int	main(void)
// {
// 	ft_print_comb2();
// 	return (0);
// }
