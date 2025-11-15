/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_format_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:14:13 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/15 19:05:59 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// skips numeric width value in format string
void	skip_width_value(t_data *data)
{
	while (ft_isdigit(*data->format) && *data->format != PRECISION_SPECIFIER)
		data->format++;
}

void	skip_leading_zeros(t_data *data)
{
	while (*data->format == '0')
		increment_format_string(data);
}

// skips '.' precision specifier in format
static void	skip_precision_specifier(t_data *data)
{
	if (is_precision_indicator(data))
		increment_format_string(data);
}

// validates and parses width and precision options
void	validate_format(t_data *data)
{
	if (width_is_active(data))
	{
		extract_value(data->format, &data->opt_format.width.value);
		skip_width_value(data);
	}
	if (is_precision_indicator(data))
	{
		skip_precision_specifier(data);
		skip_leading_zeros(data);
		if (is_specifier(data))
		{
			set_precision_value_to_zero(data);
			set_precision_active(data);
			return ;
		}
		set_precision_active(data);
		parse_precision_value(data);
	}
}
