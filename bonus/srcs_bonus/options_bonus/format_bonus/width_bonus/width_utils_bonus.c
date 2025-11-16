/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   width_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:19:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/16 11:15:25 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/format_bonus/format_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"

// checks if width flag is active
bool	width_is_active(t_data *data)
{
	return (data->opt_format.width.flag.active == true);
}

// deactivates width flag
void    deactivate_width(t_data *data)
{
    data->opt_format.width.flag.active = false;
}

// checks if width value is zero
bool	width_value_is_zero(t_data *data)
{
	return (data->opt_format.width.value == 0);
}

// prints space padding of given amount
void	space_padding(t_data *data, size_t amount)
{
	// if (data->spec.decimal.value == 0 && data->opt_format.width.print_amount > 0)
	// 	amount += 1;

	while (amount--)
	{
		// printf("amount %zu", amount);
		// printf("-- int len %zu  --", data->spec.decimal.len);
		ft_modified_putchar(data, ' ');
	}
	data->printdata.processed_spaces = true;
}

