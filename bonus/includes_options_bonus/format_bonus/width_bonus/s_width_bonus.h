/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_width_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:51:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 19:42:53 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_WIDTH_BONUS_H
# define S_WIDTH_BONUS_H

typedef struct s_width_flag
{
	bool	active;
	bool	align_to_left;
	bool	fill_zeros;
	bool	fill_spaces;
}					t_width_flag;

typedef struct s_width
{
	int				value;
	int				print_amount;
	t_width_flag	flag;

}					t_width;

#endif
