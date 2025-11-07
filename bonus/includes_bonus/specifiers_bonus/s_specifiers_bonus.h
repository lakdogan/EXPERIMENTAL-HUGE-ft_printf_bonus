/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_specifiers_bonus.h                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 16:33:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 19:19:34 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef S_SPECIFIERS_BONUS_H
# define S_SPECIFIERS_BONUS_H

typedef enum e_specifiers
{
	CHAR,
	STRING,
	POINTER,
	DECIMAL,
	AUTODETECTBASE,
	UNSIGNED,
	LOWERCASE_HEX,
	UPPERCASE_HEX,
	LITERAL,
	COUNT_SPECIFIERS
}	t_specifiers;

typedef struct s_specifier_flag
{
	int	type;
}	t_specifier_flag;

#endif
