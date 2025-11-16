/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_ft_printf_bonus.h                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:33:34 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:45:15 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_FT_PRINTF_BONUS_H
# define PT_FT_PRINTF_BONUS_H

# include "ft_printf_bonus.h"
# include "utils_bonus/utils_bonus.h"

int		ft_printf_bonus(const char *format, ...);
void	init_data(t_data *data, const char *format);
void	loop_format_string(t_data *data);
void	process_variadic_arguments(t_data *data);
void	print_char(t_data *data);
#endif
