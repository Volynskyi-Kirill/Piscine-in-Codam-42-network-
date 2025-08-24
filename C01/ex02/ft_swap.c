/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 17:17:35 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/04 17:23:30 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	value_a;
	int	value_b;

	value_a = *a;
	value_b = *b;
	*a = value_b;
	*b = value_a;
}

// int	main(void)
// {
// 	int a;
// 	int b;

// 	a = 5;
// 	b = 6;

// 	printf("value a before swap: %d\n", a);
// 	printf("value b before swap: %d\n", b);

// 	ft_swap(&a, &b);

// 	printf("value a after swap: %d\n", a);
// 	printf("value b after swap: %d\n", b);

// 	return (0);
// }