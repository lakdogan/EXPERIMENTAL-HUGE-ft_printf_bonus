/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_unsigned_int_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:28:15 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/10 20:31:17 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// extracts unsigned int argument from va_list
void    extract_unsigned_int_va_arg(t_data *data)
{
    data->spec.unsigned_int.value = va_arg(data->ap, unsigned int);
}
