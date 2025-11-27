/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:58:44 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 23:46:38 by lakdogan         ###   ########.fr       */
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

// top-level dispatcher for '%p' formatting with width, minus
//	and zero
int	print_pointer_with_options(t_data *data)
{
	set_print_amount_width_pointer(data);
	deactivate_unused_options(data);
	if (only_width(data))
		process_pointer_width(data);
	else if (only_minus_width(data))
		process_pointer_minus_width(data);
	else if (only_zero_width(data))
		process_pointer_zero_width(data);
	else if (!any_flag_is_active(data) && !any_format_is_active(data))
	{
		set_options_are_processed(data);
		process_pointer(data);
	}
	reset_all(data);
	return (1);
}
