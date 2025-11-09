/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_format_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:14:13 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 21:51:26 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// skips numeric width value in format string
void	skip_width_value(t_data *data)
{
	while (ft_isdigit(*data->format) && *data->format != PRECISION_SPECIFIER)
		data->format++;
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
		set_precision_active(data);
		parse_precision_value(data);
	}
}
