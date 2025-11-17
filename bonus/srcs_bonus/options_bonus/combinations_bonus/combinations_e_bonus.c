/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   combinations_e_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:05:35 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 21:13:03 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// returns true if only '#' flag is active
bool	only_hash(t_data *data)
{
	return (!width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// returns true if '#' and width are active without other flags
bool	only_hash_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// returns true if '#' and precision are active without other flags
bool	only_hash_precision(t_data *data)
{
	return (!width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// returns true if '#', zero flag and width are active without other flags
bool	only_hash_zero_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& zero_is_active(data));
}

// returns true if '#', width and precision are active without other flags
bool	only_hash_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& !minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}
