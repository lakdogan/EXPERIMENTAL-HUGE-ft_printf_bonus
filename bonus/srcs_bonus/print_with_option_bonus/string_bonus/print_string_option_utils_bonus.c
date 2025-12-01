/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_string_option_utils_bonus.c                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 20:38:30 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:24:39 by lakdogan         ###   ########.fr       */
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

// prints a substring of the string based on the given precision amount
void	print_string_by_precision(t_data *data, size_t print_amount)
{
	size_t	index;

	index = ZERO_VALUE;
	while (index < print_amount)
		ft_modified_putchar(data, data->spec.string.value[index++]);
}

// determines how many characters of 
// the string should be printed based on precision
void	set_string_precision_print_amount(t_data *data)
{
	if (data->spec.string.len <= data->opt_format.precision.value)
		data->opt_format.precision.print_amount = data->spec.string.len;
	else
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value;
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
