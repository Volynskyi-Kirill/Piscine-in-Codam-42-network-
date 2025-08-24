/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 12:12:09 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/20 13:51:29 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	range_size;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	range_size = max - min;
	i = 0;
	*range = (int *)malloc(sizeof(int) * range_size);
	if (!range)
	{
		return (-1);
	}
	while (i < range_size)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (range_size);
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
// 	int	size;
// 	int	len;

// 	size = ft_ultimate_range(&range, min, max);
// 	if (size == -1)
// 	{
// 		printf("Error");
// 		return ;
// 	}
// 	if (!range)
// 	{
// 		printf("Range (%d, %d): Error! min >= max\n", min, max);
// 		return ;
// 	}
// 	len = max - min;
// 	printf("Range (%d, %d), len = %d: ", min, max, len);
// 	print_int_arr(range, len);
// 	printf(", Size %d\n", size);
// 	free(range);
// }

// int	main(void)
// {
// 	print_range(0, 5);
// 	print_range(1, 5);
// 	print_range(-2, 2);
// 	print_range(-5, 5);
// 	print_range(-8, -4);
// 	print_range(8, 2);
// 	return (0);
// }
