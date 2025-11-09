/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_precision_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 21:52:25 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 21:58:00 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"
#include "../../../../includes_bonus/utils_bonus/utils_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"

// skips '.' precision specifier in format
static void	skip_precision_specifier(t_data *data)
{
	if (is_precision_indicator(data))
		increment_format_string(data);
}

// true if precision value exists after '.'
static bool	precision_value_exists(t_data *data)
{
	return (!is_specifier(data) && ft_isdigit(*data->format));
}

// skips over parsed precision digits
static void	skip_precision_value(t_data *data)
{
	size_t	i;

	i = 0;
	data->opt_format.precision.digitcount = int_len(data->opt_format.precision.value);
	while (i < data->opt_format.precision.digitcount)
	{
		increment_format_string(data);
		i++;
	}
}

// extracts or sets default precision value
static void	check_and_extract_precision_value(t_data *data)
{
	if (precision_value_exists(data))
	{
		extract_value(data->format, &data->opt_format.precision.value);
		skip_precision_value(data);
	}
	else
	{
		set_precision_value_to_zero(data);
		increment_format_string(data);
	}
}

// parses precision value from format string
void	parse_precision_value(t_data *data)
{
	skip_precision_specifier(data);
	check_and_extract_precision_value(data);
}
