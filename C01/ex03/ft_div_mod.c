/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 18:17:30 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/04 18:19:28 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// int	main(void)
// {
// 	int div;
// 	int mod;

// 	ft_div_mod(23, 10, &div, &mod);

// 	printf("div: %d, mod: %d", div, mod);

// 	return (0);
// }