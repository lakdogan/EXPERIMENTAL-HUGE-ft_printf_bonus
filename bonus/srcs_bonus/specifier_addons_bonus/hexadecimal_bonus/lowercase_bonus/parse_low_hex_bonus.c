/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_low_hex_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:15:33 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 21:16:35 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"

// extracts lowercase hex value from va_list
void    extract_lowercase_hex_va_arg(t_data *data)
{
    data->spec.low_hex.value = va_arg(data->ap, unsigned long);
}
