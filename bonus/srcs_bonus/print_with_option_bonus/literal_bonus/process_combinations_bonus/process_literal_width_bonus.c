/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_literal_width_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 22:12:41 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 23:35:08 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles literal '%' formatting when only width is active
void    process_literal_width(t_data *data)
{
    set_amount_print_amount_literal(data);
    space_padding(data, data->opt_format.width.print_amount);
    ft_modified_putchar(data, LITERAL_SPECIFIER);
}
