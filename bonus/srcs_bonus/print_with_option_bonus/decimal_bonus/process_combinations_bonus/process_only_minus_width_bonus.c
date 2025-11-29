/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_width_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 23:28:54 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/28 22:27:03 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// static void	set_width_print(t_data *data)
// {
// 	if
// }



// handles decimal formatting when '-' flag and width are active
void	process_only_minus_width(t_data *data)
{
	// if (dec_is_zero(data) && data->opt_format.width.value == 1)
	// {
	// 	set_options_are_processed(data);
	// 	deactivate_minus(data);
	// 	deactivate_precision(data);
	// 	process_decimal(data);
	// 	return ;
	// }
	if (!continue_with_process_option(data))
	{

		set_amount_for_width(data);
		correct_space_print_amount_if_need(data);
		adjust_prints(data);
		print_negative_sign_only(data);
		set_options_are_processed(data);
		set_continue_with_process_option(data);
		deactivate_minus(data);
		deactivate_width(data);
		print_decimal_from_buffer(data);
	}
	deactivate_continue_with_process_option(data);
	if (!data->printdata.processed_spaces)
		space_padding(data, data->opt_format.width.print_amount);
}
