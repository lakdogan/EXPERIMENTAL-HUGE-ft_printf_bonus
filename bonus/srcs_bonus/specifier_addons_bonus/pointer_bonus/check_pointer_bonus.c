/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_pointer_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:43:03 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 20:43:56 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// returns true if pointer address is null
bool    pointer_adress_is_null(t_data *data)
{
    return (data->spec.pointer.value == NULL_ADRESS_VALUE);
}
