/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_specifier_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:18:26 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 23:29:29 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"

// validates and sets current specifier type
void	specifier_validation(t_data *data)
{
	if (*data->format == CHAR_SPECIFIER)
		data->specifier.type = CHAR;
	if (*data->format == STRING_SPECIFIER)
		data->specifier.type = STRING;
	if (*data->format == POINTER_SPECIFIER)
		data->specifier.type = POINTER;
	if (*data->format == DECIMAL_SPECIFIER)
		data->specifier.type = DECIMAL;
	if (*data->format == AUTODETECT_BASE_SPECIFIER)
		data->specifier.type = AUTODETECTBASE;
	if (*data->format == UNSIGNED_SPECIFIER)
		data->specifier.type = UNSIGNED;
	if (*data->format == LOWERCASE_HEX_SPECIFIER)
		data->specifier.type = LOWERCASE_HEX;
	if (*data->format == UPPERCASE_HEX_SPECIFIER)
		data->specifier.type = UPPERCASE_HEX;
	if (*data->format == LITERAL_SPECIFIER)
	{
		data->specifier.type = LITERAL;
		if (any_format_is_active(data) || any_format_is_active(data))
			increment_format_string(data);
	}
}
