/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_precision_bonus.h                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:51:34 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:38:32 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_PRECISION_BONUS_H
# define PT_PRECISION_BONUS_H

# include "../format_bonus.h"

typedef struct s_data	t_data;
void					init_precision_value(t_data *data);
void					init_precision(t_data *data);
void					reset_precision(t_data *data);

bool					precision_is_active(t_data *data);
void					set_precision_active(t_data *data);
void					deactivate_precision(t_data *data);
bool					precision_value_is_zero(t_data *data);
void					zero_padding(t_data *data, size_t amount);

void					parse_precision_value(t_data *data);

void					set_precision_value_to_zero(t_data *data);

#endif
