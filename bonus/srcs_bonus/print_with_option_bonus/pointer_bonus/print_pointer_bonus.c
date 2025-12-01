/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:58:44 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 19:33:45 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// disables unsupported and conflicting flags for pointer formatting
static void	deactivate_unused_options(t_data *data)
{
	deactivate_hashtag(data);
	deactivate_plus(data);
	if (only_precision(data))
		deactivate_precision(data);
	deactivate_space(data);
	if (minus_is_active(data) && zero_is_active(data))
		deactivate_zero(data);
	if (only_minus(data))
		deactivate_minus(data);
}

// computes width padding amount for '%p'
static void	set_print_amount_width_pointer(t_data *data)
{
	if (data->opt_format.width.value >= data->spec.pointer.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.pointer.len;
}

void	set_point_width_print_amount(t_data *data)
{
	data->opt_format.width.print_amount = data->opt_format.width.value
		- PREFIX_CHAR_LEN;
}

void	process_pointer_null_case(t_data *data)
{
	if (data->opt_format.width.value <= PREFIX_CHAR_LEN)
		print_low_hex_prefix(data);
	else
	{
		set_point_width_print_amount(data);
		space_padding(data, data->opt_format.width.print_amount);
		print_low_hex_prefix(data);
	}
}

void	process_pointer_minus_width_precision(t_data *data)
{
	print_low_hex_prefix(data);
	set_point_width_print_amount(data);
	space_padding(data, data->opt_format.width.print_amount);
}

// top-level dispatcher for '%p' formatting with width, minus
//	and zero
int	print_pointer_with_options(t_data *data)
{
	set_print_amount_width_pointer(data);
	if (only_precision(data) && precision_value_is_zero(data)
		&& data->spec.pointer.value == NULL)
	{
		print_low_hex_prefix(data);
		return (1);
	}
	deactivate_unused_options(data);
	if (only_width(data))
		process_pointer_width(data);
	else if (only_width_precision(data) && precision_value_is_zero(data)
		&& data->spec.pointer.value == NULL)
		process_pointer_null_case(data);
	else if (only_minus_width(data))
		process_pointer_minus_width(data);
	else if (only_zero_width(data))
		process_pointer_zero_width(data);
	else if (only_minus_width_precision(data) && data->spec.pointer.value == NULL)
		process_pointer_minus_width_precision(data);
	else if (!any_flag_is_active(data) && !any_format_is_active(data))
	{
		set_options_are_processed(data);
		process_pointer(data);
	}
	reset_all(data);
	return (1);
}
