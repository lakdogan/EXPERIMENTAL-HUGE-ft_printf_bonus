/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hashtag_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:23:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:25:14 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// activates hashtag flag
void    set_hashtag_active(t_data *data)
{
    data->flag.hashtag.active = true;
}

// deactivates hashtag flag
void    deactivate_hashtag(t_data *data)
{
    data->flag.hashtag.active = false;
}

// checks if hashtag flag is active
bool    hashtag_is_active(t_data *data)
{
    return (data->flag.hashtag.active == true);
}

// validates and processes hashtag flag
void    validate_hashtag(t_data *data)
{
    if (*data->format == HASHTAG_FLAG)
    {
        set_hashtag_active(data);
        increment_format_string(data);
        validate_flags(data);
    }
}
