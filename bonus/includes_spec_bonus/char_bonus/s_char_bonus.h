/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_char_bonus.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:49:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:03:30 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_CHAR_BONUS_H
# define S_CHAR_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"

typedef struct s_char_flag
{
	bool		active;
}					t_char_flag;

typedef struct s_char
{
	unsigned char	value;
	size_t			len;
	t_char_flag		flag;
}					t_char;

#endif
