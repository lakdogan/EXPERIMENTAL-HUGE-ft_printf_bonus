/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_flags_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:52:04 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 14:02:12 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_FLAGS_BONUS_H
# define PT_FLAGS_BONUS_H

# include "hashtag_bonus/pt_hashtag_bonus.h"
# include "minus_bonus/pt_minus_bonus.h"
# include "plus_bonus/pt_plus_bonus.h"
# include "space_bonus/pt_space_bonus.h"
# include "zero_bonus/pt_zero_bonus.h"

void    init_all_flags(t_data *data);
void    reset_all_flags(t_data *data);

void	validate_flags(t_data *data);

bool	all_flags_are_active(t_data *data);
bool	any_flag_is_active(t_data *data);
bool	no_flags_are_active(t_data *data);

#endif
