/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_zero_width_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:19:03 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/16 21:54:04 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal with zero flag and width only
void	process_only_zero_width(t_data *data)
{
	set_amount_for_width(data);
	zero_padding(data, data->opt_format.width.print_amount);
	set_options_are_processed(data);
	process_decimal(data);
}
