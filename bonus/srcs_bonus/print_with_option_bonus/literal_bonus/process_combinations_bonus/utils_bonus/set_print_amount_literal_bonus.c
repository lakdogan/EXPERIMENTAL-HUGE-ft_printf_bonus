/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_print_amount_literal_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 22:39:10 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 23:38:46 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

static void    set_only_width(t_data *data)
{
    if (data->opt_format.width.value > LITERAL_LENGTH)
        data->opt_format.width.print_amount = data->opt_format.width.value - LITERAL_LENGTH;
    else
        data->opt_format.width.print_amount = ZERO_VALUE;
}


void    set_amount_print_amount_literal(t_data *data)
{
    if (only_width(data) || only_minus_width(data))
        set_only_width(data);
    
}
