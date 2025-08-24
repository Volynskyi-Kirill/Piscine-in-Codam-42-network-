/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nisu <nisu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 19:36:30 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/03 18:35:59 by nisu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	rush(int x, int y);
void	create_line(char *begin, char *middle, char *end, int x);
void	printf_personal(char *str);

void	rush(int x, int y)
{
	int	i;

	i = 0;
	if (x < 0 || y < 0)
	{
		printf_personal("Please enter positive number\n");
		return ;
	}
	create_line("A", "B", "C", x);
	while (i < y - 2)
	{
		create_line("B", " ", "B", x);
		i++;
	}
	while (y > 1)
	{
		create_line("C", "B", "A", x);
		y = 0;
	}
}

void	create_line(char *begin, char *middle, char *end, int x)
{
	int	i;

	i = 0;
	{
		printf_personal(begin);
	}
	while (i < x - 2)
	{
		printf_personal(middle);
		i++;
	}
	while (x > 1)
	{
		printf_personal(end);
		x = 0;
	}
	printf_personal("\n");
}

void	printf_personal(char *str)
{
	int	length;

	length = 0;
	while (str[length] != '\0')
	{
		write(1, &str[length], 1);
		length++;
	}
}
