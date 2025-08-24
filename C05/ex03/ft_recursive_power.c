/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:18:27 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/17 13:25:40 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
	{
		return (0);
	}
	if (power == 0)
	{
		return (1);
	}
	return (nb * ft_recursive_power(nb, power - 1));
}

// int	main(void)
// {
// 	printf("%d\n", ft_recursive_power(2, 2)); // 4
// 	printf("%d\n", ft_recursive_power(3, 2)); // 9
// 	printf("%d\n", ft_recursive_power(3, 3)); // 27
// 	printf("%d\n", ft_recursive_power(0, 0)); // 1
// 	return (0);
// }
