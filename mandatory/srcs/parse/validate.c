/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:55:04 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 17:55:44 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_printf.h"

// checks and sets valid specifier
void	specifier_validation(t_data *data)
{
	if (*data->format == CHAR_SPECIFIER)
		data->fl.specifier = CHAR;
	if (*data->format == STRING_SPECIFIER)
		data->fl.specifier = STRING;
	if (*data->format == POINTER_SPECIFIER)
		data->fl.specifier = POINTER;
	if (*data->format == DECIMAL_SPECIFIER)
		data->fl.specifier = DECIMAL;
	if (*data->format == AUTODETECT_BASE_SPECIFIER)
		data->fl.specifier = AUTODETECTBASE;
	if (*data->format == UNSIGNED_SPECIFIER)
		data->fl.specifier = UNSIGNED;
	if (*data->format == LOWERCASE_HEX_SPECIFIER)
		data->fl.specifier = LOWERCASE_HEX;
	if (*data->format == UPPERCASE_HEX_SPECIFIER)
		data->fl.specifier = UPPERCASE_HEX;
	if (*data->format == LITERAL_SPECIFIER)
		data->fl.specifier = LITERAL;
}
