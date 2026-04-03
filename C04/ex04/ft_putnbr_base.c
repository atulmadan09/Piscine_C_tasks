/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:19:57 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/14 14:19:57 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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

int ft_check_base(char *basestr1, char *basestr2)
{
	int counter;
	int i;
	int j;

	counter = 0;
	i = 0;
	while (basestr1[i] != '\0')
	{
		j = 0 ;
		counter = 0;
		if (( basestr1[i] >= 'a' && basestr1[i] <= 'z') || ( basestr1[i] >= 'A' && basestr1[i] <= 'Z') || ( basestr1[i] >= '0' && basestr1[i] <= '9'))
		{
			while (basestr2[j] != '\0')
			{
				if (basestr1[i] == basestr2[j])
				{
					counter++;
				}
				if(counter > 1)
					return (0);
				j++;
			}
		}
		else
			return (0);
		i++;
	}
	return(counter);
}

void ft_putnbr_base(int nbr, char *base)
{
	int	c;
	int value;
	int counter;

	value = ft_strlen(base);

	counter = ft_check_base(base, base);

	if (value > 1 && value <= 16 && counter == 1 )
	{
		if (nbr == -2147483648 && value == 10)
		{
			write(1, "-2147483648", 11);
			return ;
		}
		if (nbr == -2147483648 && value == 2)
		{
			write(1, "-10000000000000000000000000000000", 33);
			return ;
		}
		if (nbr < 0)
		{
			write(1, "-", 1);
			nbr = -nbr;
		}
		if (nbr >= value)
		{
			ft_putnbr_base(nbr / value, base);
		}
		c = (nbr % value) ;
		write(1, &base[c], 1);
	}
	else
		return;
}

// int main(void)
// {
// 	ft_putnbr_base(-2147483648, "abc");
// 	return (0);
// }