/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   platform_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:06:07 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/07 20:06:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PLATFORM_BONUS_H
# define PLATFORM_BONUS_H

# if defined(PLATFORM_MACOS)
#  define NULL_POINTER "0x0"
# elif defined(PLATFORM_LINUX)
#  define NULL_POINTER "(nil)"
# else

#  define NULL_POINTER "(0x0)"
# endif

#endif
