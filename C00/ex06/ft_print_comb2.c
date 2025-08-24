/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 12:38:02 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/03 12:38:02 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_numbers(int num)
{
	char	num1;
	char	num2;

	num1 = num / 10 + '0';
	num2 = num % 10 + '0';
	ft_putchar(num1);
	ft_putchar(num2);
}

void	ft_print_comb2(void)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i <= 98)
	{
		j = i + 1;
		while (j <= 99)
		{
			ft_print_numbers(i);
			write(1, " ", 1);
			ft_print_numbers(j);
			if (i == 98 && j == 99)
			{
				j++;
				continue ;
			}
			write(1, ",", 1);
			write(1, " ", 1);
			j++;
		}
		i++;
	}
}

// int	main(void)
// {
// 	ft_print_comb2();
// 	return (0);
// }