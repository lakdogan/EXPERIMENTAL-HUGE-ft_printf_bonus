/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_unsigned_int_bonus.h                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:11 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:09:33 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_UNSIGNED_INT_BONUS_H
# define S_UNSIGNED_INT_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"
# include "c_unsigned_int_bonus.h"

typedef struct s_unsigned_int_flag
{
	bool				sign_is_printed;
	bool				print_sign;
	bool				is_zero;
}						t_unsigned_int_flag;

typedef struct s_unsigned_int
{
	unsigned int		value;
	size_t				len;
	char				print_buffer[DECIMAL_BASE];
	size_t				pidx;
	t_unsigned_int_flag	flag;
}						t_unsigned_int;

#endif
