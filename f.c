#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

static void	test_width_precision_upper_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== UPPERCASE HEX (%%X) TESTS ===========\n\n");

	// WIDTH + PRECISION - width > precision < len
	printf("WIDTH + PRECISION - width > precision < len (UPP)\n");
	org = printf("HPU3: |%8.3X| |%8.3X| |%8.3X|\n", 0x12345u, 0xabcdefu, 0xfffffu);
	bonus = ft_printf_bonus("HPU3: |%8.3X| |%8.3X| |%8.3X|\n", 0x12345u, 0xabcdefu, 0xfffffu);
	printf("HPU3: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - precision > width, precision > len
	printf("WIDTH + PRECISION - precision > width, precision > len (UPP)\n");
	org = printf("HPU4: |%4.6X| |%4.6X| |%4.6X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HPU4: |%4.6X| |%4.6X| |%4.6X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HPU4: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - precision > width, len >= precision
	printf("WIDTH + PRECISION - precision > width, len >= precision (UPP)\n");
	org = printf("HPU5: |%4.6X| |%4.6X| |%4.6X|\n", 0x123456u, 0xffffffu, 0xabcdefu);
	bonus = ft_printf_bonus("HPU5: |%4.6X| |%4.6X| |%4.6X|\n", 0x123456u, 0xffffffu, 0xabcdefu);
	printf("HPU5: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - width == precision
	printf("WIDTH + PRECISION - width == precision (UPP)\n");
	org = printf("HPU6: |%6.6X| |%6.6X| |%6.6X|\n", 0x1u, 0x123u, 0x123456u);
	bonus = ft_printf_bonus("HPU6: |%6.6X| |%6.6X| |%6.6X|\n", 0x1u, 0x123u, 0x123456u);
	printf("HPU6: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - precision = 0 (zero vs non-zero)
	printf("WIDTH + PRECISION - precision = 0 (zero vs non-zero) (UPP)\n");
	org = printf("HPU7: |%8.0X| |%8.0X| |%8.0X|\n", 0u, 0x2au, 0u);
	bonus = ft_printf_bonus("HPU7: |%8.0X| |%8.0X| |%8.0X|\n", 0u, 0x2au, 0u);
	printf("HPU7: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - width < len
	printf("WIDTH + PRECISION - width < len (UPP)\n");
	org = printf("HPU8: |%4.2X| |%4.4X| |%4.6X|\n", 0x1234u, 0x1234u, 0x1234u);
	bonus = ft_printf_bonus("HPU8: |%4.2X| |%4.4X| |%4.6X|\n", 0x1234u, 0x1234u, 0x1234u);
	printf("HPU8: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - mixed values (incl. large)
	printf("WIDTH + PRECISION - mixed values (incl. large) (UPP)\n");
	org = printf("HPU9: |%10.8X| |%10.8X| |%10.8X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HPU9: |%10.8X| |%10.8X| |%10.8X|\n",
		0u, 42u, 0xffffffffu);
	printf("HPU9: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - all zeros, precision = 0
	printf("WIDTH + PRECISION - all zeros, precision = 0 (UPP)\n");
	org = printf("HPU10: |%1.0X| |%3.0X| |%5.0X|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("HPU10: |%1.0X| |%3.0X| |%5.0X|\n", 0u, 0u, 0u);
	printf("HPU10: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - very large precision
	printf("WIDTH + PRECISION - very large precision (UPP)\n");
	org = printf("HPU11: |%5.20X| |%5.20X| |%5.20X|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("HPU11: |%5.20X| |%5.20X| |%5.20X|\n", 1u, 42u, 0xffffu);
	printf("HPU11: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - width == len, precision < len
	printf("WIDTH + PRECISION - width == len, precision < len (UPP)\n");
	org = printf("HPU12: |%4.2X| |%4.3X| |%4.1X|\n", 0x1234u, 0x1234u, 0x1234u);
	bonus = ft_printf_bonus("HPU12: |%4.2X| |%4.3X| |%4.1X|\n", 0x1234u, 0x1234u, 0x1234u);
	printf("HPU12: bonus:%d VS org %d\n\n", bonus, org);

	// WIDTH + PRECISION - boundary values (hex digit changes)
	printf("WIDTH + PRECISION - boundary values (UPP)\n");
	org = printf("HPU13: |%4.2X| |%4.2X| |%4.2X| |%4.2X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HPU13: |%4.2X| |%4.2X| |%4.2X| |%4.2X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HPU13: bonus:%d VS org %d\n\n", bonus, org);
}

int main(void)
{
	int	org;
	int	bonus;

	/* WIDTH + PRECISION - values around hex digit boundaries (0xF, 0x10, 0xFF, 0x100, ...) */
	printf("WIDTH + PRECISION - boundary values (hex digit changes)\n");
	org = printf("HP13: |%6.2x|\n",
		 0x10034u);
	bonus = ft_printf_bonus("HP13: |%6.2x|\n",
		 0x10034u);
	printf("HP13: bonus:%d VS org %d\n\n", bonus, org);

    	// WIDTH + PRECISION - boundary values (hex digit changes)
	printf("WIDTH + PRECISION - boundary values (UPP)\n");
	org = printf("HPU13: |%6.2X|\n",
		 0x10034u);
	bonus = ft_printf_bonus("HPU13: |%6.2X|\n",
		 0x10034u);
	printf("HPU13: bonus:%d VS org %d\n\n", bonus, org);


	return (0);
}
