/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_flags_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:52:04 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 13:18:26 by lakdogan         ###   ########.fr       */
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



#endif
