/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 17:32:21 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/02 15:22:49 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_values(char first_digit, char second_digit, char third_digit)
{
	write(1, &first_digit, 1);
	write(1, &second_digit, 1);
	write(1, &third_digit, 1);
	if (first_digit != '7')
	{
		write(1, ",", 1);
		write(1, " ", 1);
	}
}

void	do_loop(char first_digit, char second_digit, char third_digit)
{
	while (first_digit <= '9')
	{
		while (second_digit <= '9')
		{
			while (third_digit <= '9')
			{
				if (second_digit == third_digit || first_digit == second_digit)
				{
					third_digit++;
					continue ;
				}
				write_values(first_digit, second_digit, third_digit);
				third_digit++;
			}
			second_digit++;
			third_digit = second_digit;
		}
		first_digit++;
		second_digit = first_digit;
		third_digit = second_digit;
	}
}

void	ft_print_comb(void)
{
	char	first_digit;
	char	second_digit;
	char	third_digit;

	first_digit = '0';
	second_digit = '1';
	third_digit = '2';
	do_loop(first_digit, second_digit, third_digit);
}

// int	main(void)
// {
// 	ft_print_comb();
// 	return (0);
// }