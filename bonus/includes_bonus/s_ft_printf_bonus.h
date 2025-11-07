/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_ft_printf_bonus.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:33:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 19:58:55 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_FT_PRINTF_BONUS_H
# define S_FT_PRINTF_BONUS_H

# include "libs_bonus.h"


typedef struct s_print_data
{
	int						print_zero_amount;
	int						print_space_amount;
	int						print_zero_after_sign_amount;
	int						value_print_len;
	unsigned char			print_c;
	char					*print_s;
	bool					print_padding_space;
	bool					print_padding_zero;
	bool					print_space;
	bool					print_up_hex_prefix;
	bool					print_low_hex_prefix;
	bool					print_sign;
	bool					left_alignment;
	bool					printed;

}							t_print_data;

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
