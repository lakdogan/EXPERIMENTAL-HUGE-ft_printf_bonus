/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_all_flag_ds_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:19:57 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:22:04 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/flags_bonus/flags_bonus.h"

// initializes all flag data structs
void    init_all_flags(t_data *data)
{
    deactivate_hashtag(data);
    deactivate_minus(data);
    deactivate_plus(data);
    deactivate_space(data);
    deactivate_zero(data);
}

// resets all flag data structs
void    reset_all_flags(t_data *data)
{
    init_all_flags(data);
}
