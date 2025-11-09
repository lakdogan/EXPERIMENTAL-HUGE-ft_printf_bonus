/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_format_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:51:05 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 12:12:57 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_FORMATS_BONUS_H
# define PT_FORMATS_BONUS_H

# include "precision_bonus/pt_precision_bonus.h"
# include "width_bonus/pt_width_bonus.h"

void    init_all_formats(t_data *data);
void    reset_all_formats(t_data *data);

bool	only_width(t_data *data);
bool	only_precision(t_data *data);
bool	both_options_zero(t_data *data);
bool	any_format_is_active(t_data *data);

#endif