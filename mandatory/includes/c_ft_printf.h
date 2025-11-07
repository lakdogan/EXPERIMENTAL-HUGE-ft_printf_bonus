/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   c_ft_printf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:13:59 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 18:46:55 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef C_FT_PRINTF_H
# define C_FT_PRINTF_H

// defines constants for ft_printf
# define WRITE_ERROR -1
# define HEXA_BASE 16
# define HEXA_LOWER "0123456789abcdef"
# define HEXA_UPPER "0123456789ABCDEF"
# define DECIMAL_BASE 10
# define DECIMAL_NUMBERS "0123456789"
# define HEXA_PREFIX "0x"
# define SPECIFIER "cspdiuxX%"
# define FORMAT_INTRODUCER '%'
# define EMPTYCHAR ""
# define INT_MIN_STRING "-2147483648"
# define INT_MIN_STRING_BACKWARDS "8463847412-"
# define CHAR_SPECIFIER 'c'
# define STRING_SPECIFIER 's'
# define POINTER_SPECIFIER 'p'
# define DECIMAL_SPECIFIER 'd'
# define AUTODETECT_BASE_SPECIFIER 'i'
# define UNSIGNED_SPECIFIER 'u'
# define LOWERCASE_HEX_SPECIFIER 'x'
# define UPPERCASE_HEX_SPECIFIER 'X'
# define LITERAL_SPECIFIER '%'
# define REMOVE_FLAG -1
# define MINUS_SIGN '-'
# define PREFIX_CHARS 2
# define BY_MINUS_SIGN -1
# define NULL_STRING "(null)"

#endif
