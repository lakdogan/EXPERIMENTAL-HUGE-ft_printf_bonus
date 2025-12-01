/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_plus_width_bonus.c              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 23:39:12 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:28:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when '-', '+', and width flags are active
void	process_only_minus_plus_width(t_data *data)
{
	if (!continue_with_process_option(data))
	{
		set_amount_for_width(data);
		set_options_are_processed(data);
		set_continue_with_process_option(data);
		print_sign(data);
		process_decimal(data);
	}
	deactivate_continue_with_process_option(data);
	if (!data->printdata.processed_spaces)
		space_padding(data, data->opt_format.width.print_amount);
}
