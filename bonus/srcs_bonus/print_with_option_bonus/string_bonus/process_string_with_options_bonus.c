/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_string_with_options_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:25:58 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/24 20:38:01 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// calculates width padding amount for '%s'
void	set_string_width_print_amount(t_data *data)
{
	if (data->opt_format.width.value > data->spec.string.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.string.len;
}

// handles '%s' formatting when only width is active
void	process_string_width(t_data *data)
{
	set_string_width_print_amount(data);
	space_padding(data, data->opt_format.width.print_amount);
	print_string(data);
}

// handles '%s' formatting when '-' and width are active
void	process_string_minus_width(t_data *data)
{
	set_string_width_print_amount(data);
	print_string(data);
	space_padding(data, data->opt_format.width.print_amount);
}

// prints a substring of the string based on the given precision amount
void	print_string_by_precision(t_data *data, size_t print_amount)
{
	size_t	index;

	index = ZERO_VALUE;
	while (index < print_amount)
		ft_modified_putchar(data, data->spec.string.value[index++]);
}

// determines how many characters of the string should be printed based on precision
void	set_string_precision_print_amount(t_data *data)
{
	if (data->spec.string.len <= data->opt_format.precision.value)
		data->opt_format.precision.print_amount = data->spec.string.len;
	else
		data->opt_format.precision.print_amount = data->opt_format.precision.value;
}

// handles '%s' formatting when only precision is active
void	process_string_precision(t_data *data)
{
	set_string_precision_print_amount(data);
	print_string_by_precision(data, data->opt_format.precision.print_amount);
}

// computes width padding when both width and precision are active for '%s'
void	set_string_width_with_precision_print_amount(t_data *data)
{
	if (data->opt_format.width.value <= data->opt_format.precision.print_amount)
		data->opt_format.width.print_amount = ZERO_VALUE;
	else
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->opt_format.precision.print_amount;
}

// handles '%s' formatting when width and precision are active together
void	process_string_width_precision(t_data *data)
{
	set_string_precision_print_amount(data);
	set_string_width_with_precision_print_amount(data);
    space_padding(data, data->opt_format.width.print_amount);
    print_string_by_precision(data, data->opt_format.precision.print_amount);
}

// handles '%s' formatting when '-' and precision+width are active together
void    process_string_minus_width_precision(t_data *data)
{
    set_string_precision_print_amount(data);
	set_string_width_with_precision_print_amount(data);
    print_string_by_precision(data, data->opt_format.precision.print_amount);
    space_padding(data, data->opt_format.width.print_amount);
}
