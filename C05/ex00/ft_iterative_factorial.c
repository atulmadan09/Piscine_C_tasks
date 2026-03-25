/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 20:19:57 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/15 20:19:57 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	answer;

	answer = 1;
	while (nb > 0)
	{
		answer = answer * nb;
		nb--;
	}
	if (nb < 0)
	{
		return (0);
	}
	return (answer);
}

// int main(void)
// {
// 	int result;
// 	result= ft_iterative_factorial(-5);
// 	printf("%d", result);
// 	return (0);
// }