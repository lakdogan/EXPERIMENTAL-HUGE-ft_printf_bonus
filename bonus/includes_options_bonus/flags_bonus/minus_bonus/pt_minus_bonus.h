/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_minus_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:52:59 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:28:28 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_MINUS_BONUS_H
# define PT_MINUS_BONUS_H

# include "../flags_bonus.h"

void    set_minus_active(t_data *data);
void    deactivate_minus(t_data *data);
bool    minus_is_active(t_data *data);
void    validate_minus(t_data *data);

#endif