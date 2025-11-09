/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   option_validation_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 15:10:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 15:12:01 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_options_bonus/options_bonus.h"

// validates flags and format options
void	option_validation(t_data *data)
{
	validate_flags(data);
	validate_format(data);
}
