/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_decimal_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:30 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:40:36 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_DECIMAL_BONUS_H
# define S_DECIMAL_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"
# include "c_decimal_bonus.h"

typedef struct s_decimal_flag
{
	bool			sign_is_printed;
	bool			is_int_min;
	bool			print_sign;
	bool			is_negative;
	bool			print_int_min;
	bool			is_zero;
}					t_decimal_flag;

typedef struct s_decimal
{
	int				value;
	size_t			len;
	char			print_buffer[DECIMAL_BASE + NULL_TERMINATOR];
	size_t			pidx;
	t_decimal_flag	flag;
}					t_decimal;

#endif
