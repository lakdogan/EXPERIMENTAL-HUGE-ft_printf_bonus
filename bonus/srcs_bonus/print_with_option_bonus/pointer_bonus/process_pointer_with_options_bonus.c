/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_pointer_with_options_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 15:19:16 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 16:04:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// handles '%p' formatting for width
void	process_pointer_width(t_data *data)
{
	space_padding(data, data->opt_format.width.print_amount);
	print_pointer_adress(data);
}

// handles '%p' formatting when '-' and width are active
void	process_pointer_minus_width(t_data *data)
{
	print_pointer_adress(data);
	space_padding(data, data->opt_format.width.print_amount);
}

// handles '%p' formatting when '0' and width are active
void	process_pointer_zero_width(t_data *data)
{
	data->printdata.low_hex_prefix_printed = false;
	print_low_hex_prefix(data);
	zero_padding(data, data->opt_format.width.print_amount);
	print_pointer_adress(data);
}
