/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_string_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:12:02 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 22:13:14 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// sets string value to "(null)"
void    initialize_string_with_null_string(t_data *data)
{
    data->spec.string.value = NULL_STRING;
}

// checks if string value is null
bool    string_is_null(t_data *data)
{
    return (data->spec.string.value == NULL);
}

// extracts string argument from va_list
void    extract_string_va_arg(t_data *data)
{
    data->spec.string.value = va_arg(data->ap, char *);
}
