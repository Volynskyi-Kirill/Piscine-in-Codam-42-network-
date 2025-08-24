/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:03:09 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/17 13:04:08 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
	{
		return (0);
	}
	if (nb == 0)
	{
		return (1);
	}
	return (nb * (ft_recursive_factorial(nb - 1)));
}

// int	main(void)
// {
// 	printf("%d\n", ft_recursive_factorial(-2));
// 	printf("%d\n", ft_recursive_factorial(5));
// 	return (0);
// }
