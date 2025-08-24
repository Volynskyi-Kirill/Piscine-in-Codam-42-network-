/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 15:38:58 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/17 17:32:45 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_sqrt(int nb)
{
	int	low;
	int	high;
	int	mid;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (nb);
	low = 1;
	high = nb / 2;
	mid = 0;
	while (low <= high)
	{
		mid = (low + high) / 2;
		if (mid * mid == nb)
			return (mid);
		if (mid * mid < nb)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return (0);
}

// int	main(void)
// {
// 	printf("%d\n", ft_sqrt(64)); // 8
// 	printf("%d\n", ft_sqrt(16)); // 4
// 	printf("%d\n", ft_sqrt(4));  // 2
// 	printf("%d\n", ft_sqrt(9));  // 3
// 	printf("%d\n", ft_sqrt(25)); // 5
// 	printf("%d\n", ft_sqrt(5));  // 0
// 	printf("%d\n", ft_sqrt(2));  // 0
// 	printf("%d\n", ft_sqrt(-4)); // 0

// 	return (0);
// }

// int	ft_sqrt(int nb)
// {
// 	int	i;

// 	i = 1;
// 	if (nb < 0)
// 	{
// 		return (0);
// 	}
// 	if (nb == 0 || nb == 1)
// 	{
// 		return (nb);
// 	}
// 	while (i * i <= nb)
// 	{
// 		if (i * i == nb)
// 		{
// 			return (i);
// 		}
// 		i++;
// 	}
// 	return (0);
// }
