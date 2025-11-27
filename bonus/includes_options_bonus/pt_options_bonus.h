/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_options_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:50:52 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/27 00:03:54 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_OPTIONS_BONUS_H
# define PT_OPTIONS_BONUS_H

# include "flags_bonus/hashtag_bonus/pt_hashtag_bonus.h"
# include "flags_bonus/minus_bonus/pt_minus_bonus.h"
# include "flags_bonus/plus_bonus/pt_plus_bonus.h"
# include "flags_bonus/space_bonus/pt_space_bonus.h"
# include "flags_bonus/zero_bonus/pt_zero_bonus.h"
# include "format_bonus/precision_bonus/pt_precision_bonus.h"
# include "format_bonus/width_bonus/pt_width_bonus.h"
# include "options_bonus.h"

void	init_all_options(t_data *data);

void	option_validation(t_data *data);

bool	only_width(t_data *data);
bool	only_width_precision(t_data *data);
bool	only_minus_width_precision(t_data *data);
bool	only_plus_width_precision(t_data *data);
bool	only_space_width_precision(t_data *data);

bool	only_zero_width(t_data *data);
bool	only_plus_zero_width(t_data *data);
bool	only_precision(t_data *data);
bool	only_plus(t_data *data);
bool	only_space(t_data *data);

bool	only_plus_precision(t_data *data);
bool	only_space_precision(t_data *data);
bool	only_plus_width(t_data *data);
bool	only_space_width(t_data *data);
bool	only_minus_width(t_data *data);

bool	only_minus_plus_width(t_data *data);
bool	only_minus_space_width(t_data *data);
bool	only_space_zero_width(t_data *data);
bool	only_zero(t_data *data);

bool	only_hash(t_data *data);
bool	only_hash_width(t_data *data);
bool	only_hash_precision(t_data *data);
bool	only_hash_zero_width(t_data *data);
bool	only_hash_width_precision(t_data *data);

bool	only_hash_minus_width(t_data *data);
bool	only_hash_minus_width_precision(t_data *data);
bool	only_minus_is_active(t_data *data);
bool	only_minus_hash_width(t_data *data);
bool	only_minus_hash_width_precision(t_data *data);

bool	only_minus_plus_width_precision(t_data *data);
bool	only_space_minus_width_precision(t_data *data);
bool	only_minus(t_data *data);
bool	only_minus_precision(t_data *data);
#endif
