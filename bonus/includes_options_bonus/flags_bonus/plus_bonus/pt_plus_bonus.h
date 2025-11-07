/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_plus_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:52:45 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:32:54 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_PLUS_BONUS_H
# define PT_PLUS_BONUS_H

# include "../flags_bonus.h"

void    set_plus_active(t_data *data);
void    deactivate_plus(t_data *data);
bool    plus_is_active(t_data *data);
void    validate_plus(t_data *data);

#endif
