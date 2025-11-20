/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 21:47:39 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 19:33:08 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/utils_bonus/utils_bonus.h"

// copies string with size limit
size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	const char	*src_ptr;
	char		*dst_ptr;
	size_t		src_len;

	src_ptr = src;
	dst_ptr = dst;
	while (*src_ptr)
		src_ptr++;
	src_len = src_ptr - src;
	if (!dstsize)
		return (src_len);
	while (dstsize-- > 1 && *src)
		*dst_ptr++ = *src++;
	*dst_ptr = '\0';
	return (src_len);
}

// extracts numeric value from string
void	extract_value(const char *src, size_t *dst)
{
	size_t		n;
	const char	*ptr_start;
	char		*num;

	ptr_start = src;
	n = 0;
	while (ft_isdigit(ptr_start[n]))
		n++;
	num = (char *)malloc(n + 1 * sizeof(char));
	if (!num)
		return ;
	ft_strlcpy(num, src, n + 1);
	*dst = ft_atozu(num);
	free(num);
}

// converts string 0 <= numbers to size_t
size_t	ft_atozu(const char *str)
{
	size_t	result;

	result = 0;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+')
		str++;
	while (*str >= '0' && *str <= '9')
		result = result * 10 + (*str++ - '0');
	return (result);
}

// returns length of integer value
size_t	int_len(int n)
{
	size_t	len;
	size_t	sign;

	sign = 0;
	if (n < 0)
		sign++;
	if (n == 0)
		return (1);
	len = 0;
	if (n < 0)
	{
		if (n == INT_MIN)
			return (DECIMAL_BASE + sign);
		else
			n *= BY_MINUS_SIGN;
	}
	while (n > 0)
	{
		n /= DECIMAL_BASE;
		len++;
	}
	return (len + sign);
}

// returns length of integer value
size_t	size_t_len(size_t n)
{
	size_t	len;

	if (n == 0)
		return (1);
	len = 0;
	while (n > 0)
	{
		n /= DECIMAL_BASE;
		len++;
	}
	return (len);
}
