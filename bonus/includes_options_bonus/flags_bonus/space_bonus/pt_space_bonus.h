/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_space_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:52:34 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:36:15 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_SPACE_BONUS_H
# define PT_SPACE_BONUS_H

# include "../flags_bonus.h"

void    set_space_active(t_data *data);
void    deactivate_space(t_data *data);
bool    space_is_active(t_data *data);
void    validate_space(t_data *data);


#endif
