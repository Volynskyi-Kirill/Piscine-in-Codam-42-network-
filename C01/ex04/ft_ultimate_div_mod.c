/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 18:30:08 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/04 19:04:42 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	result_divide;
	int	result_module;

	result_divide = *a / *b;
	result_module = *a % *b;
	*a = result_divide;
	*b = result_module;
}

// int	main(void)
// {
// 	int div = 23;
// 	int mod = 10;

// 	ft_ultimate_div_mod(&div, &mod);

// 	printf("div: %d, mod: %d", div, mod);

// 	return (0);
// }