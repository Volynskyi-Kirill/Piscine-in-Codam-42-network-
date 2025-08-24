/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 12:59:52 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/18 13:08:24 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

// #include <stdio.h>

bool	is_prime(int nb)
{
	int	i;

	if (nb < 2)
	{
		return (false);
	}
	if (nb == 2)
	{
		return (true);
	}
	if (nb % 2 == 0)
	{
		return (false);
	}
	i = 3;
	while (i != nb)
	{
		if (nb % i == 0)
		{
			return (false);
		}
		i++;
	}
	return (true);
}

int	ft_find_next_prime(int nb)
{
	if (nb <= 2)
	{
		return (2);
	}
	while (!is_prime(nb))
	{
		nb++;
	}
	return (nb);
}

// int	main(void)
// {
// 	printf("%d\n", ft_find_next_prime(2));  // 2
// 	printf("%d\n", ft_find_next_prime(1));  // 2
// 	printf("%d\n", ft_find_next_prime(0));  // 2
// 	printf("%d\n", ft_find_next_prime(-5)); // 2
// 	printf("%d\n", ft_find_next_prime(3));  // 3
// 	printf("%d\n", ft_find_next_prime(4));  // 5
// 	printf("%d\n", ft_find_next_prime(18)); // 19
// 	printf("%d\n", ft_find_next_prime(19)); // 19
// 	printf("%d\n", ft_find_next_prime(55)); // 59
// 	printf("%d\n", ft_find_next_prime(61)); // 61
// 	printf("%d\n", ft_find_next_prime(62)); // 67
// 	return (0);
// }
