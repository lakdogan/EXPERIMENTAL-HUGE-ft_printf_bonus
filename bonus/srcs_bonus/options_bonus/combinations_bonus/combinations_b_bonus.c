/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   combinations_b_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 21:18:34 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 22:32:25 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// only_zero_width: true if width and zero flag are active without other flags
bool	only_zero_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& zero_is_active(data));
}

// only_plus_zero_width: true if '+', width and zero flag are active
bool	only_plus_zero_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && plus_is_active(data)
		&& zero_is_active(data));
}

// only_precision: true if only precision flag is active
bool	only_precision(t_data *data)
{
	return (!width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// only_plus: true if only '+' flag is active
bool	only_plus(t_data *data)
{
	return (!width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && plus_is_active(data)
		&& !zero_is_active(data));
}

// only_space: true if only space flag is active
bool	only_space(t_data *data)
{
	return (!width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}
