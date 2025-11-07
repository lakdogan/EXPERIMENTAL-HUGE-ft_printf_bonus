/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   space_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:34:15 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:36:51 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// activates space flag
void    set_space_active(t_data *data)
{
    data->flag.space.active = true;
}

// deactivates space flag
void    deactivate_space(t_data *data)
{
    data->flag.space.active = false;
}

// checks if space flag is active
bool    space_is_active(t_data *data)
{
    return (data->flag.space.active == true);
}

// validates and processes space flag
void    validate_space(t_data *data)
{
    if (*data->format == SPACE_FLAG)
    {
        set_space_active(data);
        increment_format_string(data);
        validate_flags(data);
    }
}
