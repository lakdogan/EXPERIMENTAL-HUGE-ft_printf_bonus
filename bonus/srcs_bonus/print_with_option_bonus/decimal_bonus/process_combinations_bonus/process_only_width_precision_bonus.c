/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_width_precision_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:28:52 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/14 22:43:37 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal with width and precision
void	process_only_width_precision(t_data *data)
{
	set_amount_for_precision(data);
	set_amount_for_width(data);
	if (dec_is_negative_value(data))
		data->opt_format.precision.print_amount += 1;
	space_padding(data, data->opt_format.width.print_amount);
	print_negative_sign_only(data);
	print_sign(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	process_decimal(data);
}
