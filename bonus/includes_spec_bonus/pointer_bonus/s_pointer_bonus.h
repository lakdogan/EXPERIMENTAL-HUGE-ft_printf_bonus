/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_pointer_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:11:15 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_POINTER_BONUS_H
# define S_POINTER_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"
# include "c_pointer_bonus.h"

typedef struct s_pointer_flag
{
	bool			active;
}					t_pointer_flag;

typedef struct s_pointer
{
	void			*value;
	size_t			len;
	char			print_buffer[DECIMAL_BASE];
	size_t			pidx;
	t_pointer_flag	flag;
}					t_pointer;

#endif
