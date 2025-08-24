/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/16 13:23:58 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/16 14:44:15 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <unistd.h>
// #include <stdio.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

bool	is_number(char c)
{
	return (c >= '0' && c <= '9');
}

bool	is_space(char c)
{
	return (c == ' ' || c == '\n' || c == '\t' || c == '\v' || c == '\f'
		|| c == '\r');
}

int	ft_atoi(char *str)
{
	int	i;
	int	result;
	int	sign;

	i = 0;
	result = 0;
	sign = 1;
	while (is_space(str[i]) || (str[i] == '+' || str[i] == '-'))
	{
		if (str[i] == '-')
		{
			sign *= -1;
		}
		i++;
	}
	while (is_number(str[i]))
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

// int	main(void)
// {
// 	printf("%d\n", ft_atoi("10gg8"));            // 10
// 	printf("%d\n", ft_atoi("108"));              // 108
// 	printf("%d\n", ft_atoi("0"));                // 0
// 	printf("%d\n", ft_atoi("1"));                // 1
// 	printf("%d\n", ft_atoi("5555"));             // 5555
// 	printf("%d\n", ft_atoi("ff10gg8"));          // 0
// 	printf("%d\n", ft_atoi("    108"));          // 108
// 	printf("%d\n", ft_atoi(" f   108"));         // 0
// 	printf("%d\n", ft_atoi("-42"));              // -42
// 	printf("%d\n", ft_atoi("+42"));              // 42
// 	printf("%d\n", ft_atoi("-4-2"));             //-4
// 	printf("%d\n", ft_atoi("--42"));             // 42
// 	printf("%d\n", ft_atoi("---+--+1234ab567")); //-1234
// 	printf("%d\n", ft_atoi("56 78"));            // 56
// 	printf("%d\n", ft_atoi("  +56 78"));         // 56

// 	return (0);
// }
