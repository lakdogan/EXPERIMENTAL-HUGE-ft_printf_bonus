/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:18:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 14:22:05 by lakdogan         ###   ########.fr       */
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
	printf("INIT test\n");
	return ((int)data.count);
}
