/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_space_width_precision_bo        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:33:25 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/27 01:05:11 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when '-', space, width and precision are active
void	process_only_minus_space_width_precision_bonus(t_data *data)
{
	set_amount_for_width(data);
	set_amount_for_precision(data);
	if (dec_is_negative_value(data))
		print_negative_sign_only(data);
	else
		ft_modified_putchar(data, SPACE_FLAG);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	process_decimal(data);
	if (data->opt_format.width.print_amount > 0)
		data->opt_format.width.print_amount--;
	space_padding(data, data->opt_format.width.print_amount);
}
