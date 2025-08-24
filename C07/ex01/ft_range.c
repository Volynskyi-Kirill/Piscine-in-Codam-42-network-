/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 15:48:54 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/20 13:52:01 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	range_size;
	int	i;
	int	*range;

	if (min >= max)
	{
		return (NULL);
	}
	range_size = max - min;
	i = 0;
	range = (int *)malloc(sizeof(int) * range_size);
	while (i < range_size)
	{
		range[i] = min + i;
		i++;
	}
	return (range);
}

// void	print_int_arr(int *arr, int n)
// {
// 	int	i;

// 	i = 0;
// 	while (i < n)
// 	{
// 		printf("%d", arr[i]);
// 		if (i < n - 1)
// 			printf(", ");
// 		i++;
// 	}
// }

// void	print_range(int min, int max)
// {
// 	int	*range;
// 	int	len;

// 	range = ft_range(min, max);
// 	if (!range)
// 	{
// 		printf("Range (%d, %d): Error! min >= max\n", min, max);
// 		return ;
// 	}
// 	len = max - min;
// 	printf("Range (%d, %d), len = %d: ", min, max, len);
// 	print_int_arr(range, len);
// 	free(range);
// }

// int	main(void)
// {
// 	print_range(1, 5);
// 	printf("\n");
// 	print_range(-2, 2);
// 	printf("\n");
// 	print_range(-5, 5);
// 	printf("\n");
// 	print_range(-8, -4);
// 	printf("\n");
// 	print_range(8, 2);
// 	return (0);
// }
