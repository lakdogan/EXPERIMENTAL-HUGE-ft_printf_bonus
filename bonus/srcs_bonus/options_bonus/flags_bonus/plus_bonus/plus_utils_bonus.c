/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   plus_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:32:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:33:40 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/flags_bonus/flags_bonus.h"
// activates plus flag;
void    set_plus_active(t_data *data)
{
    data->flag.plus.active = true;
}

// deactivates plus flag
void    deactivate_plus(t_data *data)
{
    data->flag.plus.active = false;
}

// checks if plus flag is active
bool    plus_is_active(t_data *data)
{
    return (data->flag.plus.active == true);
}

// validates and processes plus flag
void    validate_plus(t_data *data)
{
    if (*data->format == PLUS_FLAG)
    {
        set_plus_active(data);
        increment_format_string(data);
        validate_flags(data);
    }
}
