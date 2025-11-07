/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_ft_prinft.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:13:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 17:20:47 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_FT_PRINTF_H
# define S_FT_PRINTF_H

# include "libs.h"

// --- SPECIFIERS ---
typedef enum e_specifiers
{
	CHAR,
	STRING,
	POINTER,
	DECIMAL,
	AUTODETECTBASE,
	UNSIGNED,
	LOWERCASE_HEX,
	UPPERCASE_HEX,
	LITERAL,
	COUNT_SPECIFIERS
}				t_specifiers;

// --- FLAGS ---
typedef struct s_flag
{
	int			specifier;
	bool		print_int_min;
	bool		is_negative_number;
	bool		start_print_arg;
	bool		is_zero;
	bool		is_null_pointer;
	bool		is_null_string;
}				t_flag;

// --- MAIN DATA ---
typedef struct s_data
{
	va_list		ap;
	const char	*format;
	ssize_t		count;
	t_flag		fl;
}				t_data;

#endif
