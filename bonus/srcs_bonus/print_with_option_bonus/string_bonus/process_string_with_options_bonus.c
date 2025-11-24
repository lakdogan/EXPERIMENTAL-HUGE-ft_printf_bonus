/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_string_with_options_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 16:25:58 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/24 20:03:36 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// calculates width padding amount for '%s'
void	set_string_width_print_amount(t_data *data)
{
	if (data->opt_format.width.value > data->spec.string.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.string.len;
}

// handles '%s' formatting when only width is active
void	process_string_width(t_data *data)
{
	set_string_width_print_amount(data);
	space_padding(data, data->opt_format.width.print_amount);
	print_string(data);
}

// handles '%s' formatting when '-' and width are active
void    process_string_minus_width(t_data *data)
{
    set_string_width_print_amount(data);
    print_string(data);
    space_padding(data, data->opt_format.width.print_amount);
}
