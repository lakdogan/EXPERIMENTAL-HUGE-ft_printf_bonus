/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_space_precision_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 23:01:48 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 20:34:07 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when space flag and precision are active
void	process_only_space_precision(t_data *data)
{
	set_amount_for_precision(data);
	if (dec_is_negative_value(data))
		print_negative_sign_only(data);
	else
		ft_modified_putchar(data, ' ');
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	if (decimal_and_precision_are_both_zero(data))
		return ;
	if (!dec_is_zero(data))
		process_decimal(data);
}
