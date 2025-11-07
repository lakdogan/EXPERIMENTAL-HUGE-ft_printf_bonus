/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_char_ds_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 21:55:44 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 21:56:50 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// resets char specifier flag
void    reset_char_flag(t_data *data)
{
    data->spec.uc.flag.active = false;
}

// initializes char specifier data struct
void    init_char_ds(t_data *data)
{
    data->spec.uc.value = NULL;
    data->spec.uc.len = 1;
    reset_char_flag(data);
}
