/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_zero_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:52:16 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:38:46 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_ZERO_BONUS_H
# define PT_ZERO_BONUS_H

# include "../flags_bonus.h"

void    set_zero_active(t_data *data);
void    deactivate_zero(t_data *data);
bool    zero_is_active(t_data *data);
void    validate_zero(t_data *data);


#endif
