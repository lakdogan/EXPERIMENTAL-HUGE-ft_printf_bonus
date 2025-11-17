/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   combinations_c_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 21:26:41 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 22:32:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// true if '+' and precision are active without width or other flags
bool	only_plus_precision(t_data *data)
{
	return (!width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && plus_is_active(data)
		&& !zero_is_active(data));
}

// true if space and precision are active without width or other flags
bool	only_space_precision(t_data *data)
{
	return (!width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// true if '+' and width are active without other flags
bool	only_plus_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && plus_is_active(data)
		&& !zero_is_active(data));
}

// true if space and width are active without other flags
bool	only_space_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// true if '-' and width are active without other flags
bool	only_minus_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}
