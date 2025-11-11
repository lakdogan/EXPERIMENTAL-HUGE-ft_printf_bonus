/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_by_specifier.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:56:50 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 19:11:43 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_printf.h"

// resets flag values after printing
static void	reset_flags(t_data *data)
{
	data->fl.start_print_arg = false;
	data->fl.specifier = REMOVE_FLAG;
	data->fl.print_int_min = false;
	data->fl.is_negative_number = false;
	data->fl.is_zero = false;
	data->fl.is_null_pointer = false;
}

// prints argument based on specifier type
void	print_by_specifier_type(t_data *data)
{
	data->fl.start_print_arg = true;
	if (data->fl.specifier == CHAR)
		print_char(data);
	if (data->fl.specifier == STRING)
		print_string(data);
	if (data->fl.specifier == DECIMAL || data->fl.specifier == AUTODETECTBASE)
		print_decimal(data);
	if (data->fl.specifier == UNSIGNED)
		print_unsigned(data);
	if (data->fl.specifier == POINTER || data->fl.specifier == LOWERCASE_HEX
		|| data->fl.specifier == UPPERCASE_HEX)
		print_hexa(data);
	if (data->fl.specifier == LITERAL)
		ft_putchar(data, LITERAL_SPECIFIER);
	reset_flags(data);
}

// sets the base depending on the specifier
unsigned long long	set_base(t_data *data)
{
	unsigned long long	base;

	if (data->fl.specifier == DECIMAL || data->fl.specifier == UNSIGNED
		|| data->fl.specifier == AUTODETECTBASE)
		base = DECIMAL_BASE;
	if (data->fl.specifier == UPPERCASE_HEX
		|| data->fl.specifier == LOWERCASE_HEX || data->fl.specifier == POINTER)
		base = HEXA_BASE;
	return (base);
}
