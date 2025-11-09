/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_width_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:51:22 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 12:20:29 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_WIDTH_BONUS_H
# define PT_WIDTH_BONUS_H

# include "../format_bonus.h"

void    init_width_value(t_data *data);
void    init_width(t_data *data);
void    reset_width(t_data *data);

bool	width_is_active(t_data *data);
void    deactivate_width(t_data *data);
bool	width_value_is_zero(t_data *data);
void	space_padding(t_data *data, size_t amount);

#endif
