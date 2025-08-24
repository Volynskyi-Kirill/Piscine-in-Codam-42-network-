/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 13:46:02 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/05 16:31:49 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

// void	print_array(int *arr, int size);

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	current;

	i = 0;
	while (i < size / 2)
	{
		current = tab[i];
		tab[i] = tab[size - i - 1];
		tab[size - i - 1] = current;
		i++;
	}
}

// void	print_array(int *arr, int size)
// {
// 	int	i;

// 	i = 0;
// 	while (i < size)
// 	{
// 		printf("%d\n", arr[i]);
// 		i++;
// 	}
// }

// int	main(void)
// {
// 	int arr[] = {25, 1, 2, 3, 4, 5};
// 	int i;
// 	int size;

// 	i = 0;
// 	size = 7;
// 	printf("array before:\n");
// 	print_array(arr, size);

// 	ft_rev_int_tab(arr, size);

// 	printf("array after:\n");
// 	print_array(arr, size);

// 	return (0);
// }
