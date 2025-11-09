/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_ft_printf_bonus.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:33:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 15:34:36 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_FT_PRINTF_BONUS_H
# define S_FT_PRINTF_BONUS_H

# include "libs_bonus.h"

typedef struct s_spec_data
{
	t_decimal				decimal;
	t_unsigned_int			unsigned_int;
	t_string				string;
	t_lowercase_hexadecimal	low_hex;
	t_uppercase_hexadecimal	upp_hex;
	t_char					uc;
	t_pointer				pointer;
}							t_spec_data;

typedef struct s_data
{
	va_list					ap;
	const char				*format;
	ssize_t					count;

	t_print_data			printdata;
	t_spec_data				spec;
	t_flags					flag;
	t_format				opt_format;
	t_specifier_flag		specifier;
}							t_data;

#endif
