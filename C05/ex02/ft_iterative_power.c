/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:09:22 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/17 13:16:39 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	result;

	result = 1;
	if (power < 0)
	{
		return (0);
	}
	while (power != 0)
	{
		result *= nb;
		power--;
	}
	return (result);
}

// int	main(void)
// {
// 	printf("%d\n", ft_iterative_power(2, 2)); // 4
// 	printf("%d\n", ft_iterative_power(3, 2)); // 9
// 	printf("%d\n", ft_iterative_power(3, 3)); // 27
// 	printf("%d\n", ft_iterative_power(0, 0)); // 1
// 	return (0);
// }
