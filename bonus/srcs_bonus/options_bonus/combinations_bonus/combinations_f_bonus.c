/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   combinations_f_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:11:10 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 21:03:13 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// returns true if '#', '-',
//	and width are active without other flags or precision
bool	only_hash_minus_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// returns true if '#', '-', width and precision are active without other flags
bool	only_hash_minus_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// returns true if  '-' is active without other options
bool	only_minus_is_active(t_data *data)
{
	return (!width_is_active(data) && !precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& !hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// returns true if '-', '#', and width are active without other flags
bool	only_minus_hash_width(t_data *data)
{
	return (width_is_active(data) && !precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}

// returns true if '-', '#', width and precision are active without other flags
bool	only_minus_hash_width_precision(t_data *data)
{
	return (width_is_active(data) && precision_is_active(data)
		&& minus_is_active(data) && !space_is_active(data)
		&& hashtag_is_active(data) && !plus_is_active(data)
		&& !zero_is_active(data));
}
