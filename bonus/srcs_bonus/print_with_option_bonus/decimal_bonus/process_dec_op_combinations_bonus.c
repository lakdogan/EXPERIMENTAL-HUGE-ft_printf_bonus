/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dec_op_combinations_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:20:35 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/29 16:33:53 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

void	process_only_minus_precision(t_data *data)
{
	set_amount_for_precision(data);
	if (precision_value_is_zero(data) && dec_is_zero(data))
		return ;
	set_options_are_processed(data);
	if (dec_is_negative_value(data))
		print_sign(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	process_decimal(data);
}

// processes width/precision and flag combinations
static void	process_combinations_d(t_data *data)
{
	if (only_minus_plus_width(data))
		process_only_minus_plus_width(data);
	else if (only_minus_space_width(data))
		process_only_minus_space_width(data);
	else if (only_space_zero_width(data))
		process_only_space_zero_width(data);
	else if (only_minus_plus_width_precision(data))
		process_only_minus_plus_width_precision(data);
	else if (only_minus_width_precision(data))
		process_only_minus_width_precision(data);
	else if (only_space_minus_width_precision(data))
		process_only_minus_space_width_precision_bonus(data);
	else if (only_minus_precision(data))
		process_only_minus_precision(data);
	else
	{
		set_options_are_processed(data);
		process_decimal(data);
	}
}

// handles extended decimal option combinations
static void	process_combinations_c(t_data *data)
{
	if (only_plus_precision(data))
		process_only_plus_precision(data);
	else if (only_space_precision(data))
		process_only_space_precision(data);
	else if (only_plus_width(data))
		process_only_plus_width(data);
	else if (only_space_width(data))
		process_only_space_width(data);
	else if (only_minus_width(data))
		process_only_minus_width(data);
	else
		process_combinations_d(data);
}

// processes zero, plus, space, and precision flags
static void	process_combinations_b(t_data *data)
{
	if (only_zero_width(data))
		process_only_zero_width(data);
	else if (only_plus_zero_width(data))
		process_only_plus_zero_width(data);
	else if (only_precision(data))
		process_only_precision(data);
	else if (only_plus(data))
		process_only_plus(data);
	else if (only_space(data))
		process_only_space(data);
	else
		process_combinations_c(data);
}

// disables flags that conflict with minus/plus/space/precision combinations
static void	deactivate_unused_options(t_data *data)
{
	if (plus_is_active(data) && space_is_active(data))
		deactivate_space(data);
	if (precision_is_active(data) && zero_is_active(data))
		deactivate_zero(data);
	if (hashtag_is_active(data))
		deactivate_hashtag(data);
}

// top-level decimal combination processor
void	process_combinations_a(t_data *data)
{
	deactivate_unused_options(data);
	if (only_width(data))
		process_only_width(data);
	else if (only_width_precision(data))
		process_only_width_precision(data);
	else if (only_plus_width_precision(data))
		process_only_plus_width_precision(data);
	else if (only_space_width_precision(data))
		process_only_space_width_precision(data);
	else
		process_combinations_b(data);
	reset_all(data);
}
