/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_unsigned_width_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:21:21 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 20:02:42 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles '%u' formatting when only width is active
void	process_unsigned_width(t_data *data)
{
	set_unsigned_width_print_amount(data);
	if (zero_is_active(data))
		zero_padding(data, data->opt_format.width.print_amount);
	else
		space_padding(data, data->opt_format.width.print_amount);
	set_options_are_processed(data);
	reset_all_flags(data);
	reset_all_formats(data);
	process_unsigned_int(data);
}
