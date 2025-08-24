/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 18:10:07 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/16 12:31:39 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	int	last_number;

	if (nb == 0)
	{
		ft_putchar('0');
		return ;
	}
	last_number = nb % 10;
	if (nb / 10 != 0)
	{
		ft_putnbr(nb / 10);
	}
	if (last_number > 0)
	{
		ft_putchar(last_number + '0');
	}
	else
	{
		if ((nb / 10) == 0)
		{
			ft_putchar('-');
		}
		ft_putchar(-last_number + '0');
	}
}

// int	main(void)
// {
// 	ft_putnbr(-42);
// 	write(1, "\n", 1);
// 	ft_putnbr(42);
// 	write(1, "\n", 1);
// 	ft_putnbr(20056);
// 	write(1, "\n", 1);
// 	ft_putnbr(0);
// 	write(1, "\n", 1);
// 	ft_putnbr(-2147483648);
// 	write(1, "\n", 1);
// 	ft_putnbr(2147483647);
// 	write(1, "\n", 1);
// 	return (0);
// }
