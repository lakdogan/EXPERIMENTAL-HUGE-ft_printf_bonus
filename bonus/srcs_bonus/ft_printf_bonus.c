/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:18:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 12:26:21 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes_bonus/ft_printf_bonus.h"

// prints formatted output with options like printf
int	ft_printf_bonus(const char *format, ...)
{
	t_data	data;

	init_data(&data, format);
	// va_start(data.ap, format);
	// loop_format_string(&data);
	// va_end(data.ap);
	return ((int)data.count);
}
