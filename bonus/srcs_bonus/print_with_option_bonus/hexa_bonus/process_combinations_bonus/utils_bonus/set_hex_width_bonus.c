/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hex_width_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:22:23 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/21 22:09:55 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// Calculates the final width padding amount for lowercase hex output
void	set_amount_for_width_low_hex(t_data *data)
{
	init_width_print_amount_low_hex(data);
	apply_hash_adjustment_low_hex(data);
	apply_precision_shrink_low_hex(data);
	override_width_precision_low_hex(data);
	handle_extreme_cases_low_hex(data);
}

// Calculates the final width padding amount for uppercase hex output
void	set_amount_for_width_upp_hex(t_data *data)
{
	init_width_print_amount_upp_hex(data);
	apply_hash_adjustment_upp_hex(data);
	apply_precision_shrink_upp_hex(data);
	override_width_precision_upp_hex(data);
	handle_extreme_cases_upp_hex(data);
}
