/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   combinations_a_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 22:18:41 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 22:32:02 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// true if only width flag is active
bool	only_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// true if width and precision are active without other flags
bool	only_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// true if '-', width and precision are active
bool	only_minus_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// true if '+', width and precision are active
bool	only_plus_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && plus_is_active(data)
		&& !zero_is_active(data));
}

// true if space, width and precision are active
bool	only_space_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}
