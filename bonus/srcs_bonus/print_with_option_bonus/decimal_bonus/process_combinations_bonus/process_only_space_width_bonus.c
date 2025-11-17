/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_space_width_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 23:18:59 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 19:42:22 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when space flag and width are active
void	process_only_space_width(t_data *data)
{
	set_amount_for_width(data);
	if (!width_value_is_greater_then_decimal_len(data)
		&& !dec_is_negative_value(data))
		data->opt_format.width.print_amount++;
	space_padding(data, data->opt_format.width.print_amount);
	set_options_are_processed(data);
	process_decimal(data);
}
