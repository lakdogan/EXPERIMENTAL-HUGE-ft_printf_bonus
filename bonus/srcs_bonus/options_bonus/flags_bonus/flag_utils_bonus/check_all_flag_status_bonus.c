/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_all_flag_status_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 14:00:41 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 14:04:27 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// true if all flags are active
bool	all_flags_are_active(t_data *data)
{
	return (zero_is_active(data) && space_is_active(data)
		&& plus_is_active(data) && hashtag_is_active(data)
		&& minus_is_active(data));
}

// true if any flag is active
bool	any_flag_is_active(t_data *data)
{
	return (zero_is_active(data) || space_is_active(data)
		|| plus_is_active(data) || hashtag_is_active(data)
		|| minus_is_active(data));
}

// true if no flags are active
bool	no_flags_are_active(t_data *data)
{
	return (!all_flags_are_active(data));
}
