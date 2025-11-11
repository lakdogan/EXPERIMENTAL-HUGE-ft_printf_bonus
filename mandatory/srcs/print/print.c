/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:02:05 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 19:11:57 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/c_ft_printf.h"
#include "../../includes/ft_printf.h"

// prints one character or format char
void	print_char(t_data *data)
{
	unsigned char	uc;

	if (data->fl.start_print_arg == true)
		uc = va_arg(data->ap, int);
	else
		uc = *data->format;
	ft_putchar(data, uc);
}

// prints string, null string, pointer or int_min text
void	print_string(t_data *data)
{
	char	*s;

	s = NULL;
	if (data->fl.specifier == STRING)
	{
		s = va_arg(data->ap, char *);
		if (!s)
			s = NULL_STRING;
	}
	else if (!data->fl.is_null_pointer && (data->fl.specifier == POINTER))
		s = HEXA_PREFIX;
	else if (data->fl.is_null_pointer)
	{
		s = NULL_POINTER;
	}
	if (data->fl.print_int_min == true && (data->fl.specifier == DECIMAL
			|| data->fl.specifier == AUTODETECTBASE))
		s = INT_MIN_STRING;
	while (*s)
	{
		ft_putchar(data, *s);
		s++;
	}
}

// prints hex or pointer address value
void	print_hexa(t_data *data)
{
	unsigned long long	n;
	char				buffer[HEXA_BASE];

	n = 0;
	if (data->fl.specifier == LOWERCASE_HEX
		|| data->fl.specifier == UPPERCASE_HEX)
		n = (unsigned long long)(va_arg(data->ap, unsigned int));
	else
		n = va_arg(data->ap, unsigned long long);
	if (!n && (data->fl.specifier != LOWERCASE_HEX
			&& data->fl.specifier != UPPERCASE_HEX))
		data->fl.is_null_pointer = true;
	if (data->fl.specifier == POINTER)
		print_string(data);
	if (data->fl.is_null_pointer == false)
		extract_number_and_print(data, buffer, n);
}

// prints unsigned integer value
void	print_unsigned(t_data *data)
{
	unsigned int	n;
	char			buffer[DECIMAL_BASE];

	n = va_arg(data->ap, unsigned int);
	if (n == 0)
	{
		ft_putchar(data, '0');
		data->fl.is_zero = true;
	}
	if (data->fl.is_zero == false)
		extract_number_and_print(data, buffer, (unsigned long long)n);
}

// prints signed integer and handles minus
void	print_decimal(t_data *data)
{
	int		n;
	char	buffer[DECIMAL_BASE];

	n = va_arg(data->ap, int);
	if (n == 0)
	{
		ft_putchar(data, '0');
		data->fl.is_zero = true;
		return ;
	}
	check_if_number_is_negative(data, &n);
	if (data->fl.print_int_min == false && data->fl.is_zero == false)
		extract_number_and_print(data, buffer, (unsigned long long)n);
}
