/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_upp_hex_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:31:45 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 21:32:53 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"

// extracts uppercase hex value from va_list
void    extract_uppercase_hex_va_arg(t_data *data)
{
    data->spec.upp_hex.value = va_arg(data->ap, unsigned long);
}
