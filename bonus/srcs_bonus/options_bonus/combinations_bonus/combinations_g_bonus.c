/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   combinations_g_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:14:43 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/27 00:03:26 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// detects '-' + '+' + width + precision combination
bool	only_minus_plus_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && plus_is_active(data)
		&& !zero_is_active(data));
}

// detects '-' + space + width + precision combination
bool	only_space_minus_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& minus_is_active(data) && space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// detects only '-'
bool	only_minus(t_data *data)
{
	return (!width_is_active(data) && !precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// detects only '-' and precision combination
bool	only_minus_precision(t_data *data)
{
	return (!width_is_active(data) && precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}
