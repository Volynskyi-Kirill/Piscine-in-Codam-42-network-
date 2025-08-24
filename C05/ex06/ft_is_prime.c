/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 17:38:45 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/17 19:22:29 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;

	if (nb < 2)
	{
		return (0);
	}
	if (nb == 2)
	{
		return (1);
	}
	if (nb % 2 == 0)
	{
		return (0);
	}
	i = 3;
	while (i != nb)
	{
		if (nb % i == 0)
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	main(void)
// {
// 	printf("%d\n", ft_is_prime(0));  // 0
// 	printf("%d\n", ft_is_prime(1));  // 0
// 	printf("%d\n", ft_is_prime(2));  // 1
// 	printf("%d\n", ft_is_prime(5));  // 1
// 	printf("%d\n", ft_is_prime(6));  // 0
// 	printf("%d\n", ft_is_prime(15)); // 0
// 	printf("%d\n", ft_is_prime(23)); // 1
// 	printf("%d\n", ft_is_prime(24)); // 0
// 	printf("%d\n", ft_is_prime(41)); // 1

// 	return (0);
// }
