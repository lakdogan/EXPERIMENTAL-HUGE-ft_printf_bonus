/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_space_width_bonus.c             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 23:51:43 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:08:40 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// adjusts width print amount for minus+space+width combination edge cases
static void adjust_print_amount(t_data *data)
{
    if (!dec_is_negative_value(data) && width_value_is_greater_then_decimal_len(data))
        if (data->opt_format.width.print_amount > 0)
            data->opt_format.width.print_amount--;
}

// handles decimal formatting when '-', space and width flags are active
void    process_only_minus_space_width(t_data *data)
{
    if (!continue_with_process_option(data))
	{
		set_amount_for_width(data);
		correct_space_print_amount_if_need(data);
		adjust_prints(data);
		set_options_are_processed(data);
		set_continue_with_process_option(data);
		if (!dec_is_negative_value(data))
            ft_modified_putchar(data, ' ');
		process_decimal(data);
	}
    adjust_print_amount(data);
	deactivate_continue_with_process_option(data);
	if (!data->printdata.processed_spaces)
		space_padding(data, data->opt_format.width.print_amount);
}
