/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_utils_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 13:21:23 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 21:22:43 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// true if current char is digit > 0
static bool	is_numeric_greater_zero(t_data *data)
{
	return (*data->format >= '1' && *data->format <= '9');
}

// checks and activates width option
static bool	is_width_indicator(t_data *data)
{
	if (is_numeric_greater_zero(data))
	{
		set_width_active(data);
		return (true);
	}
	return (false);
}

// checks and activates precision option
bool	is_precision_indicator(t_data *data)
{
	if (*data->format == PRECISION_SPECIFIER)
	{
		set_precision_active(data);
		if (zero_is_active(data))
			deactivate_zero(data);
		return (true);
	}
	return (false);
}

// detects if current char is a format option
bool	format_string_character_is_format_option(t_data *data)
{
	return (is_width_indicator(data) || is_precision_indicator(data));
}
