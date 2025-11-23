/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:58:44 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 06:55:45 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/ft_printf_bonus.h"
#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

static void	deactivate_unused_options(t_data *data)
{
	deactivate_hashtag(data);
	deactivate_plus(data);
	deactivate_precision(data);
	deactivate_space(data);
    // if (data->opt_format.width.value < data->spec.pointer.len)
    //     deactivate_width(data);
    if (minus_is_active(data) && zero_is_active(data))
        deactivate_zero(data);
}

static void	set_print_amount_width_pointer(t_data *data)
{
	if (data->opt_format.width.value >= data->spec.pointer.len)
		data->opt_format.width.print_amount = data->opt_format.width.value - data->spec.pointer.len;
}

void	process_pointer_width(t_data *data)
{
	set_print_amount_width_pointer(data);
    // printf("\npointer len = %zu\n", data->spec.pointer.len);
    if (data->opt_format.width.print_amount > data->spec.pointer.len)
        space_padding(data, data->opt_format.width.print_amount);
    set_options_are_processed(data);
    print_pointer_adress(data);
}

void    process_pointer_minus_width(t_data *data)
{
    set_print_amount_width_pointer(data);
    set_options_are_processed(data);
    print_pointer_adress(data);
    space_padding(data, data->opt_format.width.print_amount);
}

void	process_pointer_zero_width(t_data *data)
{
	set_print_amount_width_pointer(data);
    data->printdata.low_hex_prefix_printed = false;
    print_low_hex_prefix(data);
    zero_padding(data, data->opt_format.width.print_amount);
    set_options_are_processed(data);
    print_pointer_adress(data);
}

int	print_pointer_with_options(t_data *data)
{
	deactivate_unused_options(data);
	if (only_width(data))
		process_pointer_width(data);
    else if (only_minus_width(data))
        process_pointer_minus_width(data);
    else if (only_zero_width(data))
        process_pointer_zero_width(data);
    else 
        process_pointer(data);
    reset_all(data);
    return (1);
}
