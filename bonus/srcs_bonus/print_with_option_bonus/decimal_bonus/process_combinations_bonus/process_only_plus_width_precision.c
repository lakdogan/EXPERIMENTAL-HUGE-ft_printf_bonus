/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_plus_width_precision.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 20:56:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/12 20:57:42 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

void    process_only_plus_width_precision(t_data *data)
{
    set_amount_for_precision(data);
	set_amount_for_width(data);
	space_padding(data, data->opt_format.width.print_amount);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_processed(data);
	process_decimal(data);
}