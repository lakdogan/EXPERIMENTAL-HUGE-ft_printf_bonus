/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_space_width_bonus.c             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 23:51:43 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:29:54 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// Calculates the printamount for the space padding
static void	set_dec_minus_space_width_print_amount(t_data *data)
{
	if (data->opt_format.width.value >= data->spec.decimal.len + 1)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- (data->spec.decimal.len + 1);
}

// handles decimal formatting when '-', space and width flags are active
void	process_only_minus_space_width(t_data *data)
{
	if (!continue_with_process_option(data))
	{
		set_dec_minus_space_width_print_amount(data);
		set_options_are_processed(data);
		set_continue_with_process_option(data);
		if (!dec_is_negative_value(data))
			ft_modified_putchar(data, ' ');
		process_decimal(data);
	}
	deactivate_continue_with_process_option(data);
	if (!data->printdata.processed_spaces)
		space_padding(data, data->opt_format.width.print_amount);
}
