/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_width_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:56:45 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/12 21:29:05 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal with width only
void	process_only_width(t_data *data)
{
	// printf("start process only width\n");
	// printf("before set print amount:%i\n", data->opt_format.width.print_amount);
	set_amount_for_width(data);
	// printf("after set print amount:%i\n", data->opt_format.width.print_amount);
	space_padding(data, data->opt_format.width.print_amount);
	set_options_are_processed(data);
	process_decimal(data);
}
