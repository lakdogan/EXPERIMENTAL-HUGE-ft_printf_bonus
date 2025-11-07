/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_upp_hex_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:10:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_UPP_HEX_BONUS_H
# define S_UPP_HEX_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"
# include "../upp_hex_bonus/c_upp_hex_bonus.h"

typedef struct s_upp_hex_flag
{
	bool		active;
}					t_upp_hex_flag;

typedef struct s_uppercase_hexadecimal
{
	unsigned long	value;
	size_t			len;
	char			print_buffer[HEXA_BASE];
	size_t			pidx;
	t_upp_hex_flag	flag;
}					t_uppercase_hexadecimal;

#endif
