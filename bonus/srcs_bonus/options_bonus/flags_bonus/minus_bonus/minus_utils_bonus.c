/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minus_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:27:04 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 21:25:26 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// activates minus flag
void	set_minus_active(t_data *data)
{
	data->flag.minus.active = true;
}

// deactivates minus flag
void	deactivate_minus(t_data *data)
{
	data->flag.minus.active = false;
}

// checks if minus flag is active
bool	minus_is_active(t_data *data)
{
	return (data->flag.minus.active == true);
}

// validates and processes minus flag
void	validate_minus(t_data *data)
{
	if (*data->format == MINUS_FLAG)
	{
		set_minus_active(data);
		if (zero_is_active(data))
			deactivate_zero(data);
		increment_format_string(data);
		validate_flags(data);
	}
}
