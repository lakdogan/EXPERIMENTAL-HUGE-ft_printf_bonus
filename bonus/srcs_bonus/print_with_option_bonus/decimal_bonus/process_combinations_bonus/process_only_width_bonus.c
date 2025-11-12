/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_width_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:56:45 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/12 19:21:54 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"

// handles decimal with width only
void	process_only_width(t_data *data)
{
	set_amount_for_width(data);
	space_padding(data, data->opt_format.width.print_amount);
	if (dec_is_int_min(data))
		print_int_min(data);
	else if (dec_is_negative_value(data))
		print_decimal_with_sign(data);
	else
		print_decimal_value(data);
	set_variadic_argument_printed_true(data);
}
