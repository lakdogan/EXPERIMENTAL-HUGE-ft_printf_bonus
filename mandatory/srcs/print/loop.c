/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loop.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:50:24 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/02 01:50:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_printf.h"

// checks if '%' is followed by a valid specifier
static int	check_valid_format_specifier(t_data *data)
{
	if (*data->format != '\0' && *data->format + 1 != '\0')
	{
		data->format++;
		if (!is_specifier(data))
			return (0);
	}
	else
		return (0);
	return (1);
}

// iterates through format string and handles printing
void	loop_format_string(t_data *data)
{
	while (*data->format)
	{
		if (*data->format == FORMAT_INTRODUCER
			&& check_valid_format_specifier(data))
		{
			specifier_validation(data);
			print_by_specifier_type(data);
		}
		else
			print_char(data);
		if (data->count == WRITE_ERROR)
			return ;
		data->format++;
	}
}
