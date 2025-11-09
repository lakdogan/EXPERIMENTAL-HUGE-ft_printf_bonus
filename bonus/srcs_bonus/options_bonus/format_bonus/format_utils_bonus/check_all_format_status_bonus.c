/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_all_format_status_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 14:09:10 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 14:10:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/format_bonus/format_bonus.h"

// true if both width and precision are set
bool	all_format_options(t_data *data)
{
	return (width_option_true(data) && precision_option_true(data));
}

// true if neither width nor precision is set
bool	no_format_options(t_data *data)
{
	return (!all_format_options(data));
}
