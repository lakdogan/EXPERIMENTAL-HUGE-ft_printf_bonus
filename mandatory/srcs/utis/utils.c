/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:59:05 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 18:00:55 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_printf.h"

// checks if current char is a specifier
int	is_specifier(t_data *data)
{
	return (*data->format == 'c' || *data->format == 's' || *data->format == 'p'
		|| *data->format == 'd' || *data->format == 'i' || *data->format == 'u'
		|| *data->format == 'x' || *data->format == 'X' || *data->format == '%'
		|| *data->format == 'f');
}

// writes one char and updates count
void	ft_putchar(t_data *data, unsigned char c)
{
	int	return_value;

	return_value = write(STDOUT_FILENO, &c, sizeof(c));
	if (return_value == WRITE_ERROR)
		data->count = WRITE_ERROR;
	else
		data->count++;
}

// prints buffered digits with optional minus
void	print(t_data *data, char *buffer, int n)
{
	if (data->fl.is_negative_number == true && data->fl.print_int_min == false)
		ft_putchar(data, MINUS_SIGN);
	while (n--)
		ft_putchar(data, buffer[n]);
}

// handles negative ints and INT_MIN
void	check_if_number_is_negative(t_data *data, int *n)
{
	if (*n < 0)
	{
		data->fl.is_negative_number = true;
		if (*n == INT_MIN)
		{
			data->fl.print_int_min = true;
			print_string(data);
		}
		else
			*n *= BY_MINUS_SIGN;
	}
}

// converts number to base and prints
void	extract_number_and_print(t_data *data, char *buffer,
		unsigned long long n)
{
	size_t				i;
	unsigned long long	idx;
	unsigned long long	base;

	if (data->fl.specifier == DECIMAL || data->fl.specifier == UNSIGNED
		|| data->fl.specifier == AUTODETECTBASE)
		base = DECIMAL_BASE;
	if (data->fl.specifier == UPPERCASE_HEX
		|| data->fl.specifier == LOWERCASE_HEX || data->fl.specifier == POINTER)
		base = HEXA_BASE;
	i = 0;
	idx = 0;
	while (n > 0)
	{
		idx = (n % base);
		if (data->fl.specifier == UPPERCASE_HEX)
			buffer[i++] = HEXA_UPPER[idx];
		else if (data->fl.specifier == LOWERCASE_HEX
			|| data->fl.specifier == POINTER)
			buffer[i++] = HEXA_LOWER[idx];
		else
			buffer[i++] = DECIMAL_NUMBERS[idx];
		n = n / base;
	}
	print(data, buffer, i);
}
