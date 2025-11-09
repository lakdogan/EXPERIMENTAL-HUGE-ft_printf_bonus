/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_all_specifiers_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 13:13:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 13:14:18 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"

// checks if current char is a valid specifier
int	is_specifier(t_data *data)
{
	return (*data->format == CHAR_SPECIFIER
		|| *data->format == STRING_SPECIFIER
		|| *data->format == POINTER_SPECIFIER
		|| *data->format == DECIMAL_SPECIFIER
		|| *data->format == AUTODETECT_BASE_SPECIFIER
		|| *data->format == UNSIGNED_SPECIFIER
		|| *data->format == LOWERCASE_HEX_SPECIFIER
		|| *data->format == UPPERCASE_HEX_SPECIFIER
		|| *data->format == LITERAL_SPECIFIER);
}
