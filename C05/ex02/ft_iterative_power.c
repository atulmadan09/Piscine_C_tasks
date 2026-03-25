/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 22:43:10 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/15 22:43:10 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	answer;
	int	i;

	i = 0;
	answer = 1;
	while (nb != 0 && i < power)
	{
		answer = answer * nb;
		i++;
	}
	if (power < 0)
	{
		return (0);
	}
	return (answer);
}

// int main(void)
// {
// 	int result;
// 	result= ft_iterative_power(4, 3);
// 	printf("%d", result);
// 	return (0);
// }