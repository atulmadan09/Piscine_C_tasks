/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atbhardw <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:19:57 by atbhardw          #+#    #+#             */
/*   Updated: 2026/03/14 14:19:57 by atbhardw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int sign_score(char *str)
{
    int sign_score;
    int i;

    i = 0;
    sign_score = 0;
	while (str[i] != '\0' )
	{
        if (str[i] == '-')
        {
            sign_score++;
        }
        i++;
	}
    return(sign_score);
}

char *ft_atoi(char *str)
{
	int i;
    int sign;

    i=0;
    sign = sign_score(str);
    if (sign % 2 != 0)
    {
        write (1, "-", 1);
    }
    // while (str[i] != '0' )
    // {
    //     if (str[i] == ' ' || str[i] == '\t')
    //     {
    //         i++;
    //     }
    //     if (str[i] >= '0' && str[i] <= '9')
    //     {
    //         write (1, &str[i], 1);
    //         i++;
    //     }
    //     if (!(str[i] >= '0' && str[i] <= '9'))
    //     {
    //         return (0);
    //     }	
    // }
    while (str[i] == ' ' || str[i] == '\t' || str[i] == '-' || str[i] == '+')
    {
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        write(1, &str[i], 1);
        i++;
    }
    return (str);
}

int	main(void)
{
	char* str2= "  ------+++++++-----234567hfghb567";
	ft_atoi(str2);
	return (0);
}