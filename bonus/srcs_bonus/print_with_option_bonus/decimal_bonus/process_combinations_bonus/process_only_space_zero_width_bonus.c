/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_space_zero_width_bonus.c              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 00:09:41 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:23:17 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when space, zero flag and width are active
void    process_only_space_zero_width(t_data *data)
{
	set_amount_for_width(data);
    if (dec_is_negative_value(data))
        print_negative_sign_only(data);
    else
    {
        ft_modified_putchar(data, ' ');
        if (data->opt_format.width.print_amount > 0)
            data->opt_format.width.print_amount--;
    }
	zero_padding(data, data->opt_format.width.print_amount);
	set_options_are_processed(data);
	process_decimal(data);
}
