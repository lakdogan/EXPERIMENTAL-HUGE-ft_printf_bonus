/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_with_option_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:23:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/29 15:36:14 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/ft_printf_bonus.h"
#include "../../includes_bonus/print_bonus/print_bonus.h"
#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../includes_options_bonus/options_bonus.h"

// prints argument using active format options
void	print_with_options(t_data *data)
{
	if (data->specifier.type == CHAR)
		if (print_char_with_options(data))
			return ;
	if (data->specifier.type == DECIMAL
		|| data->specifier.type == AUTODETECTBASE)
		if (print_decimal_with_options(data))
			return ;
	if (data->specifier.type == LOWERCASE_HEX
		|| data->specifier.type == UPPERCASE_HEX)
		if (print_hex_with_options(data))
			return ;
	if (data->specifier.type == LITERAL)
		if (print_literal_with_options(data))
			return ;
	if (data->specifier.type == POINTER)
		if (print_pointer_with_options(data))
			return ;
	if (data->specifier.type == STRING)
		if (print_string_with_options(data))
			return ;
	if (data->specifier.type == UNSIGNED)
		if (print_unsigned_with_options(data))
			return ;
}
