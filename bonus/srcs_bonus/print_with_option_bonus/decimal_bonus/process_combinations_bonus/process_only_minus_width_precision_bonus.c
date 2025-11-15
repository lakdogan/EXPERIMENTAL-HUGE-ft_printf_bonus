/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_width_precision_bonus.c         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 20:26:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/15 20:03:27 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h" 

// handles decimal printing when minus, width, and precision options are active
void    process_only_minus_width_precision(t_data *data)
{
    if (!continue_with_process_option(data))
    {
        set_amount_for_width(data);
        set_amount_for_precision(data);
        zero_padding(data, data->opt_format.precision.print_amount);
	    set_options_are_processed(data);
        set_continue_with_process_option(data);
	    process_decimal(data);
    }
    deactivate_continue_with_process_option(data);
	space_padding(data, data->opt_format.width.print_amount);
}
