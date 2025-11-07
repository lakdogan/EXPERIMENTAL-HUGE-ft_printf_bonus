/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_flags_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:52:07 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 19:39:55 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_FLAGS_BONUS_H
# define S_FLAGS_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"
# include "hashtag_bonus/s_hashtag_bonus.h"
# include "minus_bonus/s_minus_bonus.h"
# include "plus_bonus/s_plus_bonus.h"
# include "space_bonus/s_space_bonus.h"
# include "zero_bonus/s_zero_bonus.h"

typedef struct s_flags
{
	t_hashtag	hashtag;
	t_minus		minus;
	t_plus		plus;
	t_space		space;
	t_zero		zero;
}				t_flags;

#endif
