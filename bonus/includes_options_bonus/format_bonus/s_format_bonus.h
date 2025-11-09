/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_format_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:51:03 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 11:41:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_FORMAT_BONUS_H
# define S_FORMAT_BONUS_H

# include "../../includes_bonus/api_bonus/api_libs_bonus.h"
# include "precision_bonus/s_precision_bonus.h"
# include "width_bonus/s_width_bonus.h"

typedef struct s_format
{
    t_precision precision;
    t_width     width;
}   t_format;

#endif
