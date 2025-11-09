/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_all_flags_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 13:12:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/09 13:25:13 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"

// checks if current char is a specifier
static bool	format_string_character_is_specifier(t_data *data)
{
	return (*data->format == is_specifier(data));
}

// validates all active flags in format
void	validate_flags(t_data *data)
{
	if (format_string_character_is_specifier(data))
		return ;
    if (format_string_character_is_format_option(data))
        return;
	validate_hashtag(data);
	validate_minus(data);
	validate_plus(data);
	validate_space(data);
	validate_zero(data);
}
