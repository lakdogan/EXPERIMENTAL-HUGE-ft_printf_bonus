/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   combinations_d_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 21:29:46 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/14 21:31:23 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// only_minus_plus_width: true if '-', '+', and width are active without other flags
bool	only_minus_plus_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& plus_is_active(data) && !zero_is_active(data));
}

// only_minus_space_width: true if '-', space, and width are active without other flags
bool	only_minus_space_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& minus_is_active(data) && space_is_active(data)
		&& !plus_is_active(data) && !zero_is_active(data));
}

// only_space_zero_width: true if space, '0', and width are active without other flags
bool	only_space_zero_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && space_is_active(data)
		&& !plus_is_active(data) && zero_is_active(data));
}
