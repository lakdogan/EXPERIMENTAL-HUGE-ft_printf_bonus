/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_hashtag_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:34:22 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 22:24:32 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PT_HASHTAG_BONUS_H
# define PT_HASHTAG_BONUS_H

# include "../flags_bonus.h"

void    deactivate_hashtag(t_data *data);
void    set_hashtag_active(t_data *data);
bool    hashtag_is_active(t_data *data);
void    validate_hashtag(t_data *data);


#endif
