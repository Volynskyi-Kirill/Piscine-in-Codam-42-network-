/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:35:28 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/17 15:26:58 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
	{
		return (-1);
	}
	if (index == 0)
	{
		return (0);
	}
	else if (index == 1)
	{
		return (1);
	}
	else
	{
		return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
	}
}

// int	main(void)
// {
// 	printf("%d\n", ft_fibonacci(5)); // 5
// 	printf("%d\n", ft_fibonacci(0)); // 0
// 	printf("%d\n", ft_fibonacci(7)); // 13
// 	printf("%d\n", ft_fibonacci(9)); // 34
// 	return (0);
// }

//https://visualgo.net/en/recursion
//https://recursion.vercel.app/
