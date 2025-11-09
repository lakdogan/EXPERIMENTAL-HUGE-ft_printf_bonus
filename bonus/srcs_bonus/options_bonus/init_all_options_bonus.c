/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_all_options.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:56:55 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 12:04:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_options_bonus/options_bonus.h"

// initializes all option structs
void    init_all_options(t_data *data)
{
    init_all_flags(data);
	init_all_formats(data);
}
