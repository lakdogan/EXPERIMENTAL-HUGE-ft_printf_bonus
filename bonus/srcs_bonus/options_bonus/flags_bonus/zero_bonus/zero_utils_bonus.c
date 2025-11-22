/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zero_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:35:01 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 21:24:59 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// activates zero flag
void	set_zero_active(t_data *data)
{
	data->flag.zero.active = true;
}

// deactivates zero flag
void	deactivate_zero(t_data *data)
{
	data->flag.zero.active = false;
}

// checks if zero flag is active
bool	zero_is_active(t_data *data)
{
	return (data->flag.zero.active == true);
}

// validates and processes zero flag
void	validate_zero(t_data *data)
{
	if (*data->format == ZERO_FLAG)
	{
		if (!minus_is_active(data))
			set_zero_active(data);
		increment_format_string(data);
		validate_flags(data);
	}
}
