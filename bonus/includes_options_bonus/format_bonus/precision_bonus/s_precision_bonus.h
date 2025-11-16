/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_precision_bonus.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:51:32 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:38:26 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_PRECISION_BONUS_H
# define S_PRECISION_BONUS_H

# include "../format_bonus.h"

typedef struct s_precision_flag
{
	bool				active;
}						t_precision_flag;

typedef struct s_precision
{
	int					value;
	size_t				digitcount;
	size_t				print_amount;
	t_precision_flag	flag;

}						t_precision;

#endif
