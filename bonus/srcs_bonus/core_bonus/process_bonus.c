/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:20:30 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 19:19:06 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../includes_spec_bonus/specs_bonus.h"
#include "../../includes_bonus/print_bonus/print_bonus.h"

// resets specifier flag after printing
static void	reset_specifier_flag(t_data *data)
{
	data->specifier.type = REMOVE_FLAG;
}

// prints single character from format and updates the count
void	print_char(t_data *data)
{
	ft_modified_putchar(data, *data->format);
}

// processes variadic args based on specifier type
void	process_variadic_arguments(t_data *data)
{
	if (data->specifier.type == CHAR)
		process_char(data);
	if (data->specifier.type == STRING)
		process_string(data);
	if (data->specifier.type == DECIMAL || data->specifier.type == AUTODETECTBASE)
		process_decimal(data);
	if (data->specifier.type == UNSIGNED)
		process_unsigned_int(data);
	if (data->specifier.type == POINTER)
		process_pointer(data);
	if	(data->specifier.type == LOWERCASE_HEX)
		process_low_hex(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex(data);
	if (data->specifier.type == LITERAL)
		process_literal(data);
	if (variadic_argument_already_printed(data))
		reset_specifier_flag(data);
}



