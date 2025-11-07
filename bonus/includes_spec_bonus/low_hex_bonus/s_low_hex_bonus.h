/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_low_hex_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:40 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:05:25 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_LOW_HEX_BONUS_H
# define S_LOW_HEX_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"
# include "c_low_hex_bonus.h"

typedef struct s_low_hex_flag
{
	bool		active;
}					t_low_hex_flag;

typedef struct s_lowercase_hexadecimal
{
	unsigned long	value;
	size_t			len;
	char			print_buffer[HEXA_BASE];
	size_t			pidx;
	t_low_hex_flag	flag;
}					t_lowercase_hexadecimal;

#endif
