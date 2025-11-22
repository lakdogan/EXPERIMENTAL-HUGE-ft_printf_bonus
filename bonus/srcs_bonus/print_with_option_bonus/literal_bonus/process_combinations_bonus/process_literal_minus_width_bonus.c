/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_literal_minus_width_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 23:33:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 23:39:26 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles literal '%' formatting when '-' flag and width are active
void    process_literal_minus_width(t_data *data)
{
    set_amount_print_amount_literal(data);
    ft_modified_putchar(data, LITERAL_SPECIFIER);
    space_padding(data, data->opt_format.width.print_amount);
}
