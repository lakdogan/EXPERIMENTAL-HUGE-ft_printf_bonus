/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loop.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:50:24 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 17:51:37 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_printf.h"

// iterates through format string
void	loop_format_string(t_data *data)
{
	while (*data->format)
	{
		if (*data->format == FORMAT_INTRODUCER)
		{
			data->format++;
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
