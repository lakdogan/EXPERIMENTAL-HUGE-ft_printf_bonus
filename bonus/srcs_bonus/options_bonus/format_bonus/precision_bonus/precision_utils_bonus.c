/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   precision_utils_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 12:15:47 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 02:35:22 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// checks if precision flag is active
bool	precision_is_active(t_data *data)
{
	return (data->opt_format.precision.flag.active == true);
}

// activates precision flag
void	set_precision_active(t_data *data)
{
	data->opt_format.precision.flag.active = true;
}

// deactivates precision flag
void	deactivate_precision(t_data *data)
{
	data->opt_format.precision.flag.active = false;
}

// checks if precision value is zero
bool	precision_value_is_zero(t_data *data)
{
	return (data->opt_format.precision.value == 0);
}

// prints zero padding of given amount
void	zero_padding(t_data *data, size_t amount)
{
	data->printdata.processed_zeros = true;
	while (amount--)
		ft_modified_putchar(data, '0');
}
