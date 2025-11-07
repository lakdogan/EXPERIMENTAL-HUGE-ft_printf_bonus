/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_string_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:01 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:08:46 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_STRING_BONUS_H
# define S_STRING_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"

typedef struct s_string_flag
{
	bool			active;
}					t_string_flag;

typedef struct s_string
{
	char			*value;
	size_t			len;
	t_string_flag	flag;
}					t_string;

#endif
