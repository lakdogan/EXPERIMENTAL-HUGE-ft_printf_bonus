/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_literal_zero_width_bonus.c                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 23:40:26 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 02:19:54 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles literal '%' formatting when zero flag and width are active
void	process_literal_zero_width(t_data *data)
{
	set_amount_print_amount_literal(data);
	zero_padding(data, data->opt_format.width.print_amount);
	ft_modified_putchar(data, LITERAL_SPECIFIER);
}
