/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_plus_width_precision_bon        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:17:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 04:50:49 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when '-', '+', width and precision are active
void	process_only_minus_plus_width_precision(t_data *data)
{
	set_amount_for_width(data);
	set_amount_for_precision(data);
	print_sign(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	process_decimal(data);
	data->opt_format.width.print_amount -= SIGN;
	space_padding(data, data->opt_format.width.print_amount);
}
