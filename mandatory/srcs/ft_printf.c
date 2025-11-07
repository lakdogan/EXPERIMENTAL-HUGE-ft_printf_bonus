/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:11:35 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 17:48:09 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

// prints output like printf
int	ft_printf(const char *format, ...)
{
	t_data	data;

	init_data(&data, format);
	va_start(data.ap, format);
	loop_format_string(&data);
	va_end(data.ap);
	return ((int)data.count);
}
