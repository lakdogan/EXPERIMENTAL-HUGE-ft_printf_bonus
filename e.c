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

static void	test_width_precision_lower_hex(void)
{
	int	org;
	int	bonus;

	// width > precision < len(value)
	printf("WIDTH + PRECISION - width > precision < len\n");
	org = printf("HP3: |%8.3x| |%8.3x| |%8.3x|\n", 0x12345, 0xabcdef, 0xfffff);
	bonus = ft_printf_bonus("HP3: |%8.3x| |%8.3x| |%8.3x|\n", 0x12345, 0xabcdef, 0xfffff);
	printf("bonus:%d VS org %d\n\n", bonus, org);

	// precision > width, precision > len(value)
	printf("WIDTH + PRECISION - precision > width, precision > len\n");
	org = printf("HP4: |%4.6x| |%4.6x| |%4.6x|\n", 0x2a, 0x123, 0x7ff);
	bonus = ft_printf_bonus("HP4: |%4.6x| |%4.6x| |%4.6x|\n", 0x2a, 0x123, 0x7ff);
	printf("bonus:%d VS org %d\n\n", bonus, org);

	// precision > width, len(value) already big
	printf("WIDTH + PRECISION - precision > width, len >= precision\n");
	org = printf("HP5: |%4.6x| |%4.6x| |%4.6x|\n", 0x123456, 0xffffff, 0xabcdef);
	bonus = ft_printf_bonus("HP5: |%4.6x| |%4.6x| |%4.6x|\n", 0x123456, 0xffffff, 0xabcdef);
	printf("bonus:%d VS org %d\n\n", bonus, org);

	// width == precision
	printf("WIDTH + PRECISION - width == precision\n");
	org = printf("HP6: |%6.6x| |%6.6x| |%6.6x|\n", 0x1, 0x123, 0x123456);
	bonus = ft_printf_bonus("HP6: |%6.6x| |%6.6x| |%6.6x|\n", 0x1, 0x123, 0x123456);
	printf("bonus:%d VS org %d\n\n", bonus, org);

	// precision = 0, value 0 and non-zero
	printf("WIDTH + PRECISION - precision = 0 (zero vs non-zero)\n");
	org = printf("HP7: |%8.0x| |%8.0x| |%8.0x|\n", 0u, 0x2a, 0u);
	bonus = ft_printf_bonus("HP7: |%8.0x| |%8.0x| |%8.0x|\n", 0u, 0x2a, 0u);
	printf("bonus:%d VS org %d\n\n", bonus, org);

	// width < len(value), various precisions
	printf("WIDTH + PRECISION - width < len\n");
	org = printf("HP8: |%4.2x| |%4.4x| |%4.6x|\n", 0x1234, 0x1234, 0x1234);
	bonus = ft_printf_bonus("HP8: |%4.2x| |%4.4x| |%4.6x|\n", 0x1234, 0x1234, 0x1234);
	printf("bonus:%d VS org %d\n\n", bonus, org);

	// mixed values including "large" ones
	printf("WIDTH + PRECISION - mixed values (incl. large)\n");
	org = printf("HP9: |%10.8x| |%10.8x| |%10.8x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HP9: |%10.8x| |%10.8x| |%10.8x|\n",
		0u, 42u, 0xffffffffu);
	printf("bonus:%d VS org %d\n\n", bonus, org);

		/* WIDTH + PRECISION - all zeros with precision = 0 */
	printf("WIDTH + PRECISION - all zeros, precision = 0\n");
	org = printf("HP10: |%1.0x| |%3.0x| |%5.0x|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("HP10: |%1.0x| |%3.0x| |%5.0x|\n", 0u, 0u, 0u);
	printf("HP10: bonus:%d VS org %d\n\n", bonus, org);

	/* WIDTH + PRECISION - very large precision (stress zero padding) */
	printf("WIDTH + PRECISION - very large precision\n");
	org = printf("HP11: |%5.20x| |%5.20x| |%5.20x|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("HP11: |%5.20x| |%5.20x| |%5.20x|\n", 1u, 42u, 0xffffu);
	printf("HP11: bonus:%d VS org %d\n\n", bonus, org);

	/* WIDTH + PRECISION - width == len(value), precision < len(value) */
	printf("WIDTH + PRECISION - width == len, precision < len\n");
	// 0x1234 = "1234" (len 4)
	org = printf("HP12: |%4.2x| |%4.3x| |%4.1x|\n", 0x1234u, 0x1234u, 0x1234u);
	bonus = ft_printf_bonus("HP12: |%4.2x| |%4.3x| |%4.1x|\n", 0x1234u, 0x1234u, 0x1234u);
	printf("HP12: bonus:%d VS org %d\n\n", bonus, org);

	/* WIDTH + PRECISION - values around hex digit boundaries (0xF, 0x10, 0xFF, 0x100, ...) */
	printf("WIDTH + PRECISION - boundary values (hex digit changes)\n");
	org = printf("HP13: |%4.2x| |%4.2x| |%4.2x| |%4.2x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HP13: |%4.2x| |%4.2x| |%4.2x| |%4.2x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HP13: bonus:%d VS org %d\n\n", bonus, org);

		// WIDTH + PRECISION - boundary values (hex digit changes)
	printf("WIDTH + PRECISION - boundary values (UPP)\n");
	org = printf("HPU13: |%4.2X| |%4.2X| |%4.2X| |%4.2X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HPU13: |%4.2X| |%4.2X| |%4.2X| |%4.2X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HPU13: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_hash_width_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== HASH + WIDTH (%%#x) TESTS (lowercase) ===========\n\n");

	// HASH + WIDTH - width > len (einfache positive Werte)
	printf("HASH + WIDTH - width > len (LOW)\n");
	org = printf("HWH1: |%#8x| |%#8x| |%#8x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HWH1: |%#8x| |%#8x| |%#8x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HWH1: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - width == len (z.B. '0x2a' hat len 4, width = 4, 6, 8)
	printf("HASH + WIDTH - width ==/</> len (LOW)\n");
	org = printf("HWH2: |%#4x| |%#4x| |%#4x|\n", 0x2au, 0x10u, 0xffu);
	bonus = ft_printf_bonus("HWH2: |%#4x| |%#4x| |%#4x|\n", 0x2au, 0x10u, 0xffu);
	printf("HWH2: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - width < len (Wert länger als Breite)
	printf("HASH + WIDTH - width < len (LOW)\n");
	org = printf("HWH3: |%#4x| |%#4x| |%#4x|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("HWH3: |%#4x| |%#4x| |%#4x|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("HWH3: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - value == 0 (bei 0 kein '0x' Prefix)
	printf("HASH + WIDTH - value == 0 (LOW)\n");
	org = printf("HWH4: |%#4x| |%#8x| |%#1x|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("HWH4: |%#4x| |%#8x| |%#1x|\n", 0u, 0u, 0u);
	printf("HWH4: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - gemischte Werte inkl. sehr großer
	printf("HASH + WIDTH - mixed values (LOW)\n");
	org = printf("HWH5: |%#10x| |%#10x| |%#10x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HWH5: |%#10x| |%#10x| |%#10x|\n",
		0u, 42u, 0xffffffffu);
	printf("HWH5: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - boundary values (0xF, 0x10, 0xFF, 0x100 ...)
	printf("HASH + WIDTH - boundary values (LOW)\n");
	org = printf("HWH6: |%#6x| |%#6x| |%#6x| |%#6x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HWH6: |%#6x| |%#6x| |%#6x| |%#6x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HWH6: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - sehr große width zum Sehen von Padding
	printf("HASH + WIDTH - big width (LOW)\n");
	org = printf("HWH7: |%#20x| |%#20x| |%#20x|\n",
		1u, 0x1234u, 0xabcdefu);
	bonus = ft_printf_bonus("HWH7: |%#20x| |%#20x| |%#20x|\n",
		1u, 0x1234u, 0xabcdefu);
	printf("HWH7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_hash_width_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== HASH + WIDTH (%%#X) TESTS (UPPERCASE) ===========\n\n");

	// HASH + WIDTH - width > len (einfache positive Werte)
	printf("HASH + WIDTH - width > len (UPP)\n");
	org = printf("HWHU1: |%#8X| |%#8X| |%#8X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HWHU1: |%#8X| |%#8X| |%#8X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HWHU1: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - width == len / knapp darüber
	printf("HASH + WIDTH - width ==/</> len (UPP)\n");
	org = printf("HWHU2: |%#4X| |%#4X| |%#4X|\n", 0x2au, 0x10u, 0xffu);
	bonus = ft_printf_bonus("HWHU2: |%#4X| |%#4X| |%#4X|\n", 0x2au, 0x10u, 0xffu);
	printf("HWHU2: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - width < len
	printf("HASH + WIDTH - width < len (UPP)\n");
	org = printf("HWHU3: |%#4X| |%#4X| |%#4X|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("HWHU3: |%#4X| |%#4X| |%#4X|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("HWHU3: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - value == 0 (kein '0X' Prefix)
	printf("HASH + WIDTH - value == 0 (UPP)\n");
	org = printf("HWHU4: |%#4X| |%#8X| |%#1X|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("HWHU4: |%#4X| |%#8X| |%#1X|\n", 0u, 0u, 0u);
	printf("HWHU4: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - mixed values inkl. sehr großer
	printf("HASH + WIDTH - mixed values (UPP)\n");
	org = printf("HWHU5: |%#10X| |%#10X| |%#10X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HWHU5: |%#10X| |%#10X| |%#10X|\n",
		0u, 42u, 0xffffffffu);
	printf("HWHU5: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - boundary values
	printf("HASH + WIDTH - boundary values (UPP)\n");
	org = printf("HWHU6: |%#6X| |%#6X| |%#6X| |%#6X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HWHU6: |%#6X| |%#6X| |%#6X| |%#6X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HWHU6: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH - big width
	printf("HASH + WIDTH - big width (UPP)\n");
	org = printf("HWHU7: |%#20X| |%#20X| |%#20X|\n",
		1u, 0x1234u, 0xABCDEFu);
	bonus = ft_printf_bonus("HWHU7: |%#20X| |%#20X| |%#20X|\n",
		1u, 0x1234u, 0xABCDEFu);
	printf("HWHU7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_hash_precision_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== HASH + PRECISION (%%#x) TESTS (lowercase) ===========\n\n");

	// HASH + PRECISION - precision > len (normale Werte)
	printf("HASH + PRECISION - precision > len (LOW)\n");
	org = printf("HPH1: |%#.4x| |%#.4x| |%#.6x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HPH1: |%#.4x| |%#.4x| |%#.6x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HPH1: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - precision == len
	// 0x2a => "2a" (len 2), 0x1234 => "1234" (len 4)
	printf("HASH + PRECISION - precision == len (LOW)\n");
	org = printf("HPH2: |%#.2x| |%#.4x| |%#.3x|\n", 0x2au, 0x1234u, 0x123u);
	bonus = ft_printf_bonus("HPH2: |%#.2x| |%#.4x| |%#.3x|\n", 0x2au, 0x1234u, 0x123u);
	printf("HPH2: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - precision < len
	printf("HASH + PRECISION - precision < len (LOW)\n");
	org = printf("HPH3: |%#.2x| |%#.3x| |%#.4x|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("HPH3: |%#.2x| |%#.3x| |%#.4x|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("HPH3: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - precision = 0 (zero vs non-zero)
	printf("HASH + PRECISION - precision = 0 (zero vs non-zero, LOW)\n");
	org = printf("HPH4: |%#.0x| |%#.0x| |%#.0x|\n", 0u, 0x2au, 0u);
	bonus = ft_printf_bonus("HPH4: |%#.0x| |%#.0x| |%#.0x|\n", 0u, 0x2au, 0u);
	printf("HPH4: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - gemischte Werte inkl. großer
	printf("HASH + PRECISION - mixed values (LOW)\n");
	org = printf("HPH5: |%#.8x| |%#.8x| |%#.8x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HPH5: |%#.8x| |%#.8x| |%#.8x|\n",
		0u, 42u, 0xffffffffu);
	printf("HPH5: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - boundary values (0xF, 0x10, 0xFF, 0x100 ...)
	printf("HASH + PRECISION - boundary values (LOW)\n");
	org = printf("HPH6: |%#.2x| |%#.2x| |%#.2x| |%#.3x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HPH6: |%#.2x| |%#.2x| |%#.2x| |%#.3x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HPH6: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - sehr große precision (Stress-Test Zero-Padding)
	printf("HASH + PRECISION - very large precision (LOW)\n");
	org = printf("HPH7: |%#.20x| |%#.20x| |%#.20x|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("HPH7: |%#.20x| |%#.20x| |%#.20x|\n", 1u, 42u, 0xffffu);
	printf("HPH7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_hash_precision_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== HASH + PRECISION (%%#X) TESTS (UPPERCASE) ===========\n\n");

	// HASH + PRECISION - precision > len
	printf("HASH + PRECISION - precision > len (UPP)\n");
	org = printf("HPHU1: |%#.4X| |%#.4X| |%#.6X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HPHU1: |%#.4X| |%#.4X| |%#.6X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HPHU1: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - precision == len
	printf("HASH + PRECISION - precision == len (UPP)\n");
	org = printf("HPHU2: |%#.2X| |%#.4X| |%#.3X|\n", 0x2au, 0x1234u, 0x123u);
	bonus = ft_printf_bonus("HPHU2: |%#.2X| |%#.4X| |%#.3X|\n", 0x2au, 0x1234u, 0x123u);
	printf("HPHU2: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - precision < len
	printf("HASH + PRECISION - precision < len (UPP)\n");
	org = printf("HPHU3: |%#.2X| |%#.3X| |%#.4X|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("HPHU3: |%#.2X| |%#.3X| |%#.4X|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("HPHU3: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - precision = 0 (zero vs non-zero)
	printf("HASH + PRECISION - precision = 0 (zero vs non-zero, UPP)\n");
	org = printf("HPHU4: |%#.0X| |%#.0X| |%#.0X|\n", 0u, 0x2au, 0u);
	bonus = ft_printf_bonus("HPHU4: |%#.0X| |%#.0X| |%#.0X|\n", 0u, 0x2au, 0u);
	printf("HPHU4: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - mixed values
	printf("HASH + PRECISION - mixed values (UPP)\n");
	org = printf("HPHU5: |%#.8X| |%#.8X| |%#.8X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HPHU5: |%#.8X| |%#.8X| |%#.8X|\n",
		0u, 42u, 0xffffffffu);
	printf("HPHU5: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - boundary values
	printf("HASH + PRECISION - boundary values (UPP)\n");
	org = printf("HPHU6: |%#.2X| |%#.2X| |%#.2X| |%#.3X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HPHU6: |%#.2X| |%#.2X| |%#.2X| |%#.3X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HPHU6: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + PRECISION - very large precision
	printf("HASH + PRECISION - very large precision (UPP)\n");
	org = printf("HPHU7: |%#.20X| |%#.20X| |%#.20X|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("HPHU7: |%#.20X| |%#.20X| |%#.20X|\n", 1u, 42u, 0xffffu);
	printf("HPHU7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_zero_hash_width_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== ZERO + HASH + WIDTH (%%#0x) TESTS (lowercase) ===========\n\n");

	// 0 + # + width - width > len (normale Werte)
	printf("ZERO + HASH + WIDTH - width > len (LOW)\n");
	org = printf("ZHWH1: |%#08x| |%#08x| |%#08x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("ZHWH1: |%#08x| |%#08x| |%#08x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("ZHWH1: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - verschiedene widths (klein/mittel/groß)
	printf("ZERO + HASH + WIDTH - various widths (LOW)\n");
	org = printf("ZHWH2: |%#04x| |%#06x| |%#010x|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("ZHWH2: |%#04x| |%#06x| |%#010x|\n", 0x2au, 0x2au, 0x2au);
	printf("ZHWH2: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - width < len (Wert länger als Breite)
	printf("ZERO + HASH + WIDTH - width < len (LOW)\n");
	org = printf("ZHWH3: |%#04x| |%#06x| |%#08x|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("ZHWH3: |%#04x| |%#06x| |%#08x|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("ZHWH3: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - value == 0 (kein '0x' Prefix, aber Zero-Padding aktiv)
	printf("ZERO + HASH + WIDTH - value == 0 (LOW)\n");
	org = printf("ZHWH4: |%#01x| |%#04x| |%#08x|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("ZHWH4: |%#01x| |%#04x| |%#08x|\n", 0u, 0u, 0u);
	printf("ZHWH4: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - mixed values inkl. sehr großer
	printf("ZERO + HASH + WIDTH - mixed values (LOW)\n");
	org = printf("ZHWH5: |%#010x| |%#010x| |%#010x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("ZHWH5: |%#010x| |%#010x| |%#010x|\n",
		0u, 42u, 0xffffffffu);
	printf("ZHWH5: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - boundary values (0xF, 0x10, 0xFF, 0x100 ...)
	printf("ZERO + HASH + WIDTH - boundary values (LOW)\n");
	org = printf("ZHWH6: |%#06x| |%#06x| |%#06x| |%#06x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("ZHWH6: |%#06x| |%#06x| |%#06x| |%#06x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("ZHWH6: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - sehr große width (schönes Padding)
	printf("ZERO + HASH + WIDTH - big width (LOW)\n");
	org = printf("ZHWH7: |%#020x| |%#020x| |%#020x|\n",
		1u, 0x1234u, 0xabcdefu);
	bonus = ft_printf_bonus("ZHWH7: |%#020x| |%#020x| |%#020x|\n",
		1u, 0x1234u, 0xabcdefu);
	printf("ZHWH7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_zero_hash_width_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== ZERO + HASH + WIDTH (%%#0X) TESTS (UPPERCASE) ===========\n\n");

	// 0 + # + width - width > len
	printf("ZERO + HASH + WIDTH - width > len (UPP)\n");
	org = printf("ZHWHU1: |%#08X| |%#08X| |%#08X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("ZHWHU1: |%#08X| |%#08X| |%#08X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("ZHWHU1: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - verschiedene widths
	printf("ZERO + HASH + WIDTH - various widths (UPP)\n");
	org = printf("ZHWHU2: |%#04X| |%#06X| |%#010X|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("ZHWHU2: |%#04X| |%#06X| |%#010X|\n", 0x2au, 0x2au, 0x2au);
	printf("ZHWHU2: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - width < len
	printf("ZERO + HASH + WIDTH - width < len (UPP)\n");
	org = printf("ZHWHU3: |%#04X| |%#06X| |%#08X|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("ZHWHU3: |%#04X| |%#06X| |%#08X|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("ZHWHU3: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - value == 0
	printf("ZERO + HASH + WIDTH - value == 0 (UPP)\n");
	org = printf("ZHWHU4: |%#01X| |%#04X| |%#08X|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("ZHWHU4: |%#01X| |%#04X| |%#08X|\n", 0u, 0u, 0u);
	printf("ZHWHU4: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - mixed values
	printf("ZERO + HASH + WIDTH - mixed values (UPP)\n");
	org = printf("ZHWHU5: |%#010X| |%#010X| |%#010X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("ZHWHU5: |%#010X| |%#010X| |%#010X|\n",
		0u, 42u, 0xffffffffu);
	printf("ZHWHU5: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - boundary values
	printf("ZERO + HASH + WIDTH - boundary values (UPP)\n");
	org = printf("ZHWHU6: |%#06X| |%#06X| |%#06X| |%#06X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("ZHWHU6: |%#06X| |%#06X| |%#06X| |%#06X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("ZHWHU6: bonus:%d VS org %d\n\n", bonus, org);

	// 0 + # + width - big width
	printf("ZERO + HASH + WIDTH - big width (UPP)\n");
	org = printf("ZHWHU7: |%#020X| |%#020X| |%#020X|\n",
		1u, 0x1234u, 0xABCDEFu);
	bonus = ft_printf_bonus("ZHWHU7: |%#020X| |%#020X| |%#020X|\n",
		1u, 0x1234u, 0xABCDEFu);
	printf("ZHWHU7: bonus:%d VS org %d\n\n", bonus, org);
}


static void	test_zero_width_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== ZERO + WIDTH ONLY (%%0x) TESTS (lowercase) ===========\n\n");

	// ZERO + WIDTH - width > len
	printf("ZERO + WIDTH - width > len (LOW)\n");
	org = printf("ZW1: |%08x| |%010x| |%06x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("ZW1: |%08x| |%010x| |%06x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("ZW1: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - verschiedene widths
	printf("ZERO + WIDTH - various widths (LOW)\n");
	org = printf("ZW2: |%03x| |%05x| |%09x|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("ZW2: |%03x| |%05x| |%09x|\n", 0x2au, 0x2au, 0x2au);
	printf("ZW2: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - width < len
	printf("ZERO + WIDTH - width < len (LOW)\n");
	org = printf("ZW3: |%03x| |%04x| |%05x|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("ZW3: |%03x| |%04x| |%05x|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("ZW3: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - value == 0
	printf("ZERO + WIDTH - value == 0 (LOW)\n");
	org = printf("ZW4: |%01x| |%04x| |%08x|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("ZW4: |%01x| |%04x| |%08x|\n", 0u, 0u, 0u);
	printf("ZW4: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - mixed values
	printf("ZERO + WIDTH - mixed values (LOW)\n");
	org = printf("ZW5: |%010x| |%010x| |%010x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("ZW5: |%010x| |%010x| |%010x|\n",
		0u, 42u, 0xffffffffu);
	printf("ZW5: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - boundary values
	printf("ZERO + WIDTH - boundary values (LOW)\n");
	org = printf("ZW6: |%06x| |%06x| |%06x| |%06x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("ZW6: |%06x| |%06x| |%06x| |%06x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("ZW6: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - big width
	printf("ZERO + WIDTH - big width (LOW)\n");
	org = printf("ZW7: |%020x| |%020x| |%020x|\n",
		1u, 0x1234u, 0xabcdefu);
	bonus = ft_printf_bonus("ZW7: |%020x| |%020x| |%020x|\n",
		1u, 0x1234u, 0xabcdefu);
	printf("ZW7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_zero_width_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== ZERO + WIDTH ONLY (%%0X) TESTS (UPPERCASE) ===========\n\n");

	// ZERO + WIDTH - width > len
	printf("ZERO + WIDTH - width > len (UPP)\n");
	org = printf("ZWU1: |%08X| |%010X| |%06X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("ZWU1: |%08X| |%010X| |%06X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("ZWU1: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - various widths
	printf("ZERO + WIDTH - various widths (UPP)\n");
	org = printf("ZWU2: |%03X| |%05X| |%09X|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("ZWU2: |%03X| |%05X| |%09X|\n", 0x2au, 0x2au, 0x2au);
	printf("ZWU2: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - width < len
	printf("ZERO + WIDTH - width < len (UPP)\n");
	org = printf("ZWU3: |%03X| |%04X| |%05X|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("ZWU3: |%03X| |%04X| |%05X|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("ZWU3: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - value == 0
	printf("ZERO + WIDTH - value == 0 (UPP)\n");
	org = printf("ZWU4: |%01X| |%04X| |%08X|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("ZWU4: |%01X| |%04X| |%08X|\n", 0u, 0u, 0u);
	printf("ZWU4: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - mixed values
	printf("ZERO + WIDTH - mixed values (UPP)\n");
	org = printf("ZWU5: |%010X| |%010X| |%010X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("ZWU5: |%010X| |%010X| |%010X|\n",
		0u, 42u, 0xffffffffu);
	printf("ZWU5: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - boundary values
	printf("ZERO + WIDTH - boundary values (UPP)\n");
	org = printf("ZWU6: |%06X| |%06X| |%06X| |%06X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("ZWU6: |%06X| |%06X| |%06X| |%06X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("ZWU6: bonus:%d VS org %d\n\n", bonus, org);

	// ZERO + WIDTH - big width
	printf("ZERO + WIDTH - big width (UPP)\n");
	org = printf("ZWU7: |%020X| |%020X| |%020X|\n",
		1u, 0x1234u, 0xABCDEFu);
	bonus = ft_printf_bonus("ZWU7: |%020X| |%020X| |%020X|\n",
		1u, 0x1234u, 0xABCDEFu);
	printf("ZWU7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_width_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + WIDTH ONLY (%%-x) TESTS (lowercase) ===========\n\n");

	// MINUS + WIDTH - width > len
	printf("MINUS + WIDTH - width > len (LOW)\n");
	org = printf("MW1: |%-8x| |%-8x| |%-8x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("MW1: |%-8x| |%-8x| |%-8x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("MW1: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - verschiedene widths
	printf("MINUS + WIDTH - various widths (LOW)\n");
	org = printf("MW2: |%-3x| |%-5x| |%-9x|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("MW2: |%-3x| |%-5x| |%-9x|\n", 0x2au, 0x2au, 0x2au);
	printf("MW2: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - width < len
	printf("MINUS + WIDTH - width < len (LOW)\n");
	org = printf("MW3: |%-3x| |%-4x| |%-5x|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("MW3: |%-3x| |%-4x| |%-5x|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("MW3: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - value == 0
	printf("MINUS + WIDTH - value == 0 (LOW)\n");
	org = printf("MW4: |%-1x| |%-4x| |%-8x|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("MW4: |%-1x| |%-4x| |%-8x|\n", 0u, 0u, 0u);
	printf("MW4: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - mixed values
	printf("MINUS + WIDTH - mixed values (LOW)\n");
	org = printf("MW5: |%-10x| |%-10x| |%-10x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("MW5: |%-10x| |%-10x| |%-10x|\n",
		0u, 42u, 0xffffffffu);
	printf("MW5: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - boundary values
	printf("MINUS + WIDTH - boundary values (LOW)\n");
	org = printf("MW6: |%-6x| |%-6x| |%-6x| |%-6x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("MW6: |%-6x| |%-6x| |%-6x| |%-6x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("MW6: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - big width
	printf("MINUS + WIDTH - big width (LOW)\n");
	org = printf("MW7: |%-20x| |%-20x| |%-20x|\n",
		1u, 0x1234u, 0xabcdefu);
	bonus = ft_printf_bonus("MW7: |%-20x| |%-20x| |%-20x|\n",
		1u, 0x1234u, 0xabcdefu);
	printf("MW7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_width_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + WIDTH ONLY (%%-X) TESTS (UPPERCASE) ===========\n\n");

	// MINUS + WIDTH - width > len
	printf("MINUS + WIDTH - width > len (UPP)\n");
	org = printf("MWU1: |%-8X| |%-8X| |%-8X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("MWU1: |%-8X| |%-8X| |%-8X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("MWU1: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - various widths
	printf("MINUS + WIDTH - various widths (UPP)\n");
	org = printf("MWU2: |%-3X| |%-5X| |%-9X|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("MWU2: |%-3X| |%-5X| |%-9X|\n", 0x2au, 0x2au, 0x2au);
	printf("MWU2: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - width < len
	printf("MINUS + WIDTH - width < len (UPP)\n");
	org = printf("MWU3: |%-3X| |%-4X| |%-5X|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("MWU3: |%-3X| |%-4X| |%-5X|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("MWU3: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - value == 0
	printf("MINUS + WIDTH - value == 0 (UPP)\n");
	org = printf("MWU4: |%-1X| |%-4X| |%-8X|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("MWU4: |%-1X| |%-4X| |%-8X|\n", 0u, 0u, 0u);
	printf("MWU4: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - mixed values
	printf("MINUS + WIDTH - mixed values (UPP)\n");
	org = printf("MWU5: |%-10X| |%-10X| |%-10X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("MWU5: |%-10X| |%-10X| |%-10X|\n",
		0u, 42u, 0xffffffffu);
	printf("MWU5: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - boundary values
	printf("MINUS + WIDTH - boundary values (UPP)\n");
	org = printf("MWU6: |%-6X| |%-6X| |%-6X| |%-6X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("MWU6: |%-6X| |%-6X| |%-6X| |%-6X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("MWU6: bonus:%d VS org %d\n\n", bonus, org);

	// MINUS + WIDTH - big width
	printf("MINUS + WIDTH - big width (UPP)\n");
	org = printf("MWU7: |%-20X| |%-20X| |%-20X|\n",
		1u, 0x1234u, 0xABCDEFu);
	bonus = ft_printf_bonus("MWU7: |%-20X| |%-20X| |%-20X|\n",
		1u, 0x1234u, 0xABCDEFu);
	printf("MWU7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_width_precision_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + WIDTH + PRECISION (%%-w.px) TESTS (lowercase) ===========\n\n");

	// - + WIDTH + PREC - width > precision > len
	printf("MINUS + WIDTH + PREC - width > precision > len (LOW)\n");
	org = printf("MWP1: |%-8.4x| |%-8.4x| |%-10.6x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("MWP1: |%-8.4x| |%-8.4x| |%-10.6x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("MWP1: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - width > len >= precision
	printf("MINUS + WIDTH + PREC - width > len >= precision (LOW)\n");
	org = printf("MWP2: |%-10.3x| |%-10.4x| |%-10.5x|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("MWP2: |%-10.3x| |%-10.4x| |%-10.5x|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("MWP2: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - precision >= len, width knapp größer
	printf("MINUS + WIDTH + PREC - precision >= len (LOW)\n");
	org = printf("MWP3: |%-8.6x| |%-8.6x| |%-8.6x|\n", 0x12u, 0x123u, 0x1234u);
	bonus = ft_printf_bonus("MWP3: |%-8.6x| |%-8.6x| |%-8.6x|\n", 0x12u, 0x123u, 0x1234u);
	printf("MWP3: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - width == precision
	printf("MINUS + WIDTH + PREC - width == precision (LOW)\n");
	org = printf("MWP4: |%-6.6x| |%-6.6x| |%-6.6x|\n", 0x1u, 0x123u, 0x123456u);
	bonus = ft_printf_bonus("MWP4: |%-6.6x| |%-6.6x| |%-6.6x|\n", 0x1u, 0x123u, 0x123456u);
	printf("MWP4: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - precision = 0, zero vs non-zero
	printf("MINUS + WIDTH + PREC - precision = 0 (zero vs non-zero, LOW)\n");
	org = printf("MWP5: |%-8.0x| |%-8.0x| |%-8.0x|\n", 0u, 0x2au, 0u);
	bonus = ft_printf_bonus("MWP5: |%-8.0x| |%-8.0x| |%-8.0x|\n", 0u, 0x2au, 0u);
	printf("MWP5: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - width < len, verschiedene precisions
	printf("MINUS + WIDTH + PREC - width < len (LOW)\n");
	org = printf("MWP6: |%-4.2x| |%-4.4x| |%-4.6x|\n", 0x1234u, 0x1234u, 0x1234u);
	bonus = ft_printf_bonus("MWP6: |%-4.2x| |%-4.4x| |%-4.6x|\n", 0x1234u, 0x1234u, 0x1234u);
	printf("MWP6: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - mixed values incl. large
	printf("MINUS + WIDTH + PREC - mixed values (LOW)\n");
	org = printf("MWP7: |%-10.8x| |%-10.8x| |%-10.8x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("MWP7: |%-10.8x| |%-10.8x| |%-10.8x|\n",
		0u, 42u, 0xffffffffu);
	printf("MWP7: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - boundary Werte (0xF, 0x10, 0xFF, 0x100)
	printf("MINUS + WIDTH + PREC - boundary values (LOW)\n");
	org = printf("MWP8: |%-6.2x| |%-6.2x| |%-6.2x| |%-6.3x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("MWP8: |%-6.2x| |%-6.2x| |%-6.2x| |%-6.3x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("MWP8: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - very large precision
	printf("MINUS + WIDTH + PREC - very large precision (LOW)\n");
	org = printf("MWP9: |%-5.20x| |%-5.20x| |%-5.20x|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("MWP9: |%-5.20x| |%-5.20x| |%-5.20x|\n", 1u, 42u, 0xffffu);
	printf("MWP9: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_width_precision_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + WIDTH + PRECISION (%%-w.pX) TESTS (UPPERCASE) ===========\n\n");

	// - + WIDTH + PREC - width > precision > len
	printf("MINUS + WIDTH + PREC - width > precision > len (UPP)\n");
	org = printf("MWPU1: |%-8.4X| |%-8.4X| |%-10.6X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("MWPU1: |%-8.4X| |%-8.4X| |%-10.6X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("MWPU1: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - width > len >= precision
	printf("MINUS + WIDTH + PREC - width > len >= precision (UPP)\n");
	org = printf("MWPU2: |%-10.3X| |%-10.4X| |%-10.5X|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("MWPU2: |%-10.3X| |%-10.4X| |%-10.5X|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("MWPU2: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - precision >= len
	printf("MINUS + WIDTH + PREC - precision >= len (UPP)\n");
	org = printf("MWPU3: |%-8.6X| |%-8.6X| |%-8.6X|\n", 0x12u, 0x123u, 0x1234u);
	bonus = ft_printf_bonus("MWPU3: |%-8.6X| |%-8.6X| |%-8.6X|\n", 0x12u, 0x123u, 0x1234u);
	printf("MWPU3: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - width == precision
	printf("MINUS + WIDTH + PREC - width == precision (UPP)\n");
	org = printf("MWPU4: |%-6.6X| |%-6.6X| |%-6.6X|\n", 0x1u, 0x123u, 0x123456u);
	bonus = ft_printf_bonus("MWPU4: |%-6.6X| |%-6.6X| |%-6.6X|\n", 0x1u, 0x123u, 0x123456u);
	printf("MWPU4: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - precision = 0, zero vs non-zero
	printf("MINUS + WIDTH + PREC - precision = 0 (zero vs non-zero, UPP)\n");
	org = printf("MWPU5: |%-8.0X| |%-8.0X| |%-8.0X|\n", 0u, 0x2au, 0u);
	bonus = ft_printf_bonus("MWPU5: |%-8.0X| |%-8.0X| |%-8.0X|\n", 0u, 0x2au, 0u);
	printf("MWPU5: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - width < len
	printf("MINUS + WIDTH + PREC - width < len (UPP)\n");
	org = printf("MWPU6: |%-4.2X| |%-4.4X| |%-4.6X|\n", 0x1234u, 0x1234u, 0x1234u);
	bonus = ft_printf_bonus("MWPU6: |%-4.2X| |%-4.4X| |%-4.6X|\n", 0x1234u, 0x1234u, 0x1234u);
	printf("MWPU6: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - mixed values incl. large
	printf("MINUS + WIDTH + PREC - mixed values (UPP)\n");
	org = printf("MWPU7: |%-10.8X| |%-10.8X| |%-10.8X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("MWPU7: |%-10.8X| |%-10.8X| |%-10.8X|\n",
		0u, 42u, 0xffffffffu);
	printf("MWPU7: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - boundary values
	printf("MINUS + WIDTH + PREC - boundary values (UPP)\n");
	org = printf("MWPU8: |%-6.2X| |%-6.2X| |%-6.2X| |%-6.3X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("MWPU8: |%-6.2X| |%-6.2X| |%-6.2X| |%-6.3X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("MWPU8: bonus:%d VS org %d\n\n", bonus, org);

	// - + WIDTH + PREC - very large precision
	printf("MINUS + WIDTH + PREC - very large precision (UPP)\n");
	org = printf("MWPU9: |%-5.20X| |%-5.20X| |%-5.20X|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("MWPU9: |%-5.20X| |%-5.20X| |%-5.20X|\n", 1u, 42u, 0xffffu);
	printf("MWPU9: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_hash_width_precision_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== HASH + WIDTH + PRECISION (%%#w.px) TESTS (lowercase) ===========\n\n");

	// HASH + WIDTH + PREC - width > precision > len
	printf("HASH + WIDTH + PREC - width > precision > len (LOW)\n");
	org = printf("HWP1: |%#8.4x| |%#8.4x| |%#8.4x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HWP1: |%#8.4x| |%#8.4x| |%#8.4x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HWP1: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - precision > width, precision > len
	printf("HASH + WIDTH + PREC - precision > width, precision > len (LOW)\n");
	org = printf("HWP2: |%#4.6x| |%#4.6x| |%#4.6x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HWP2: |%#4.6x| |%#4.6x| |%#4.6x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HWP2: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - precision > width, len >= precision
	printf("HASH + WIDTH + PREC - precision > width, len >= precision (LOW)\n");
	org = printf("HWP3: |%#4.6x| |%#4.6x| |%#4.6x|\n", 0x123456u, 0xffffffu, 0xabcdefu);
	bonus = ft_printf_bonus("HWP3: |%#4.6x| |%#4.6x| |%#4.6x|\n", 0x123456u, 0xffffffu, 0xabcdefu);
	printf("HWP3: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - width == precision
	printf("HASH + WIDTH + PREC - width == precision (LOW)\n");
	org = printf("HWP4: |%#6.6x| |%#6.6x| |%#6.6x|\n", 0x1u, 0x123u, 0x123456u);
	bonus = ft_printf_bonus("HWP4: |%#6.6x| |%#6.6x| |%#6.6x|\n", 0x1u, 0x123u, 0x123456u);
	printf("HWP4: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - precision = 0 (zero vs non-zero)
	printf("HASH + WIDTH + PREC - precision = 0 (zero vs non-zero, LOW)\n");
	org = printf("HWP5: |%#8.0x| |%#8.0x| |%#8.0x|\n", 0u, 0x2au, 0u);
	bonus = ft_printf_bonus("HWP5: |%#8.0x| |%#8.0x| |%#8.0x|\n", 0u, 0x2au, 0u);
	printf("HWP5: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - width < len, verschiedene precisions
	printf("HASH + WIDTH + PREC - width < len (LOW)\n");
	org = printf("HWP6: |%#4.2x| |%#4.4x| |%#4.6x|\n", 0x1234u, 0x1234u, 0x1234u);
	bonus = ft_printf_bonus("HWP6: |%#4.2x| |%#4.4x| |%#4.6x|\n", 0x1234u, 0x1234u, 0x1234u);
	printf("HWP6: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - mixed values incl. large
	printf("HASH + WIDTH + PREC - mixed values (LOW)\n");
	org = printf("HWP7: |%#10.8x| |%#10.8x| |%#10.8x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HWP7: |%#10.8x| |%#10.8x| |%#10.8x|\n",
		0u, 42u, 0xffffffffu);
	printf("HWP7: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - boundary values (0xF, 0x10, 0xFF, 0x100)
	printf("HASH + WIDTH + PREC - boundary values (LOW)\n");
	org = printf("HWP8: |%#6.2x| |%#6.2x| |%#6.2x| |%#6.3x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HWP8: |%#6.2x| |%#6.2x| |%#6.2x| |%#6.3x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HWP8: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - very large precision
	printf("HASH + WIDTH + PREC - very large precision (LOW)\n");
	org = printf("HWP9: |%#5.20x| |%#5.20x| |%#5.20x|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("HWP9: |%#5.20x| |%#5.20x| |%#5.20x|\n", 1u, 42u, 0xffffu);
	printf("HWP9: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_hash_width_precision_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== HASH + WIDTH + PRECISION (%%#w.pX) TESTS (UPPERCASE) ===========\n\n");

	// HASH + WIDTH + PREC - width > precision > len
	printf("HASH + WIDTH + PREC - width > precision > len (UPP)\n");
	org = printf("HWPU1: |%#8.4X| |%#8.4X| |%#8.4X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HWPU1: |%#8.4X| |%#8.4X| |%#8.4X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HWPU1: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - precision > width, precision > len
	printf("HASH + WIDTH + PREC - precision > width, precision > len (UPP)\n");
	org = printf("HWPU2: |%#4.6X| |%#4.6X| |%#4.6X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("HWPU2: |%#4.6X| |%#4.6X| |%#4.6X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("HWPU2: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - precision > width, len >= precision
	printf("HASH + WIDTH + PREC - precision > width, len >= precision (UPP)\n");
	org = printf("HWPU3: |%#4.6X| |%#4.6X| |%#4.6X|\n", 0x123456u, 0xffffffu, 0xabcdefu);
	bonus = ft_printf_bonus("HWPU3: |%#4.6X| |%#4.6X| |%#4.6X|\n", 0x123456u, 0xffffffu, 0xabcdefu);
	printf("HWPU3: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - width == precision
	printf("HASH + WIDTH + PREC - width == precision (UPP)\n");
	org = printf("HWPU4: |%#6.6X| |%#6.6X| |%#6.6X|\n", 0x1u, 0x123u, 0x123456u);
	bonus = ft_printf_bonus("HWPU4: |%#6.6X| |%#6.6X| |%#6.6X|\n", 0x1u, 0x123u, 0x123456u);
	printf("HWPU4: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - precision = 0 (zero vs non-zero)
	printf("HASH + WIDTH + PREC - precision = 0 (zero vs non-zero, UPP)\n");
	org = printf("HWPU5: |%#8.0X| |%#8.0X| |%#8.0X|\n", 0u, 0x2au, 0u);
	bonus = ft_printf_bonus("HWPU5: |%#8.0X| |%#8.0X| |%#8.0X|\n", 0u, 0x2au, 0u);
	printf("HWPU5: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - width < len
	printf("HASH + WIDTH + PREC - width < len (UPP)\n");
	org = printf("HWPU6: |%#4.2X| |%#4.4X| |%#4.6X|\n", 0x1234u, 0x1234u, 0x1234u);
	bonus = ft_printf_bonus("HWPU6: |%#4.2X| |%#4.4X| |%#4.6X|\n", 0x1234u, 0x1234u, 0x1234u);
	printf("HWPU6: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - mixed values incl. large
	printf("HASH + WIDTH + PREC - mixed values (UPP)\n");
	org = printf("HWPU7: |%#10.8X| |%#10.8X| |%#10.8X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("HWPU7: |%#10.8X| |%#10.8X| |%#10.8X|\n",
		0u, 42u, 0xffffffffu);
	printf("HWPU7: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - boundary values
	printf("HASH + WIDTH + PREC - boundary values (UPP)\n");
	org = printf("HWPU8: |%#6.2X| |%#6.2X| |%#6.2X| |%#6.3X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("HWPU8: |%#6.2X| |%#6.2X| |%#6.2X| |%#6.3X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("HWPU8: bonus:%d VS org %d\n\n", bonus, org);

	// HASH + WIDTH + PREC - very large precision
	printf("HASH + WIDTH + PREC - very large precision (UPP)\n");
	org = printf("HWPU9: |%#5.20X| |%#5.20X| |%#5.20X|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("HWPU9: |%#5.20X| |%#5.20X| |%#5.20X|\n", 1u, 42u, 0xffffu);
	printf("HWPU9: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_hash_width_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + HASH + WIDTH (%%-#wx) TESTS (lowercase) ===========\n\n");

	// - + # + WIDTH - width > len
	printf("MINUS + HASH + WIDTH - width > len (LOW)\n");
	org = printf("MHW1: |%-#8x| |%-#8x| |%-#8x|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("MHW1: |%-#8x| |%-#8x| |%-#8x|\n", 0x2au, 0x123u, 0x7ffu);
	printf("MHW1: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - verschiedene widths
	printf("MINUS + HASH + WIDTH - various widths (LOW)\n");
	org = printf("MHW2: |%-#4x| |%-#6x| |%-#10x|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("MHW2: |%-#4x| |%-#6x| |%-#10x|\n", 0x2au, 0x2au, 0x2au);
	printf("MHW2: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - width < len
	printf("MINUS + HASH + WIDTH - width < len (LOW)\n");
	org = printf("MHW3: |%-#4x| |%-#5x| |%-#6x|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("MHW3: |%-#4x| |%-#5x| |%-#6x|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("MHW3: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - value == 0 (kein 0x-Prefix)
	printf("MINUS + HASH + WIDTH - value == 0 (LOW)\n");
	org = printf("MHW4: |%-#1x| |%-#4x| |%-#8x|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("MHW4: |%-#1x| |%-#4x| |%-#8x|\n", 0u, 0u, 0u);
	printf("MHW4: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - mixed values inkl. very large
	printf("MINUS + HASH + WIDTH - mixed values (LOW)\n");
	org = printf("MHW5: |%-#10x| |%-#10x| |%-#10x|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("MHW5: |%-#10x| |%-#10x| |%-#10x|\n",
		0u, 42u, 0xffffffffu);
	printf("MHW5: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - boundary values
	printf("MINUS + HASH + WIDTH - boundary values (LOW)\n");
	org = printf("MHW6: |%-#6x| |%-#6x| |%-#6x| |%-#6x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("MHW6: |%-#6x| |%-#6x| |%-#6x| |%-#6x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("MHW6: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - big width
	printf("MINUS + HASH + WIDTH - big width (LOW)\n");
	org = printf("MHW7: |%-#20x| |%-#20x| |%-#20x|\n",
		1u, 0x1234u, 0xabcdefu);
	bonus = ft_printf_bonus("MHW7: |%-#20x| |%-#20x| |%-#20x|\n",
		1u, 0x1234u, 0xabcdefu);
	printf("MHW7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_hash_width_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + HASH + WIDTH (%%-#wX) TESTS (UPPERCASE) ===========\n\n");

	// - + # + WIDTH - width > len
	printf("MINUS + HASH + WIDTH - width > len (UPP)\n");
	org = printf("MHWU1: |%-#8X| |%-#8X| |%-#8X|\n", 0x2au, 0x123u, 0x7ffu);
	bonus = ft_printf_bonus("MHWU1: |%-#8X| |%-#8X| |%-#8X|\n", 0x2au, 0x123u, 0x7ffu);
	printf("MHWU1: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - various widths
	printf("MINUS + HASH + WIDTH - various widths (UPP)\n");
	org = printf("MHWU2: |%-#4X| |%-#6X| |%-#10X|\n", 0x2au, 0x2au, 0x2au);
	bonus = ft_printf_bonus("MHWU2: |%-#4X| |%-#6X| |%-#10X|\n", 0x2au, 0x2au, 0x2au);
	printf("MHWU2: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - width < len
	printf("MINUS + HASH + WIDTH - width < len (UPP)\n");
	org = printf("MHWU3: |%-#4X| |%-#5X| |%-#6X|\n", 0x1234u, 0x12345u, 0xfffffu);
	bonus = ft_printf_bonus("MHWU3: |%-#4X| |%-#5X| |%-#6X|\n", 0x1234u, 0x12345u, 0xfffffu);
	printf("MHWU3: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - value == 0
	printf("MINUS + HASH + WIDTH - value == 0 (UPP)\n");
	org = printf("MHWU4: |%-#1X| |%-#4X| |%-#8X|\n", 0u, 0u, 0u);
	bonus = ft_printf_bonus("MHWU4: |%-#1X| |%-#4X| |%-#8X|\n", 0u, 0u, 0u);
	printf("MHWU4: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - mixed values
	printf("MINUS + HASH + WIDTH - mixed values (UPP)\n");
	org = printf("MHWU5: |%-#10X| |%-#10X| |%-#10X|\n",
		0u, 42u, 0xffffffffu);
	bonus = ft_printf_bonus("MHWU5: |%-#10X| |%-#10X| |%-#10X|\n",
		0u, 42u, 0xffffffffu);
	printf("MHWU5: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - boundary values
	printf("MINUS + HASH + WIDTH - boundary values (UPP)\n");
	org = printf("MHWU6: |%-#6X| |%-#6X| |%-#6X| |%-#6X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	bonus = ft_printf_bonus("MHWU6: |%-#6X| |%-#6X| |%-#6X| |%-#6X|\n",
		0x0fu, 0x10u, 0xffu, 0x100u);
	printf("MHWU6: bonus:%d VS org %d\n\n", bonus, org);

	// - + # + WIDTH - big width
	printf("MINUS + HASH + WIDTH - big width (UPP)\n");
	org = printf("MHWU7: |%-#20X| |%-#20X| |%-#20X|\n",
		1u, 0x1234u, 0xABCDEFu);
	bonus = ft_printf_bonus("MHWU7: |%-#20X| |%-#20X| |%-#20X|\n",
		1u, 0x1234u, 0xABCDEFu);
	printf("MHWU7: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_hash_width_precision_lowercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + HASH + WIDTH + PRECISION (%%-#w.px) TESTS (lowercase) ===========\n\n");

	// - # w p: width > precision > len
	printf("MHWP1: width > precision > len (LOW)\n");
	org = printf("MHWP1: |%-#8.4x| |%-#8.4x| |%-#10.6x|\n", 0x2a, 0x123, 0x7ff);
	bonus = ft_printf_bonus("MHWP1: |%-#8.4x| |%-#8.4x| |%-#10.6x|\n", 0x2a, 0x123, 0x7ff);
	printf("MHWP1: bonus:%d VS org %d\n\n", bonus, org);

	// precision > width (precision dominates)
	printf("MHWP2: precision > width (LOW)\n");
	org = printf("MHWP2: |%-#4.8x| |%-#3.6x| |%-#2.5x|\n", 0x2a, 0x123, 0x7ff);
	bonus = ft_printf_bonus("MHWP2: |%-#4.8x| |%-#3.6x| |%-#2.5x|\n", 0x2a, 0x123, 0x7ff);
	printf("MHWP2: bonus:%d VS org %d\n\n", bonus, org);

	// len >= precision, width bigger
	printf("MHWP3: len >= precision (LOW)\n");
	org = printf("MHWP3: |%-#10.4x| |%-#10.4x| |%-#10.4x|\n", 0x1234, 0x12345, 0xfffff);
	bonus = ft_printf_bonus("MHWP3: |%-#10.4x| |%-#10.4x| |%-#10.4x|\n", 0x1234, 0x12345, 0xfffff);
	printf("MHWP3: bonus:%d VS org %d\n\n", bonus, org);

	// width == precision
	printf("MHWP4: width == precision (LOW)\n");
	org = printf("MHWP4: |%-#6.6x| |%-#6.6x| |%-#6.6x|\n", 1, 0x123, 0x123456);
	bonus = ft_printf_bonus("MHWP4: |%-#6.6x| |%-#6.6x| |%-#6.6x|\n", 1, 0x123, 0x123456);
	printf("MHWP4: bonus:%d VS org %d\n\n", bonus, org);

	// precision = 0 → value 0 prints NOTHING (except width), no prefix
	printf("MHWP5: precision = 0 (zero vs non-zero, LOW)\n");
	org = printf("MHWP5: |%-#8.0x| |%-#8.0x| |%-#8.0x|\n", 0, 0x2a, 0);
	bonus = ft_printf_bonus("MHWP5: |%-#8.0x| |%-#8.0x| |%-#8.0x|\n", 0, 0x2a, 0);
	printf("MHWP5: bonus:%d VS org %d\n\n", bonus, org);

	// width < len
	printf("MHWP6: width < len (LOW)\n");
	org = printf("MHWP6: |%-#4.2x| |%-#4.4x| |%-#4.6x|\n", 0x1234, 0x1234, 0x1234);
	bonus = ft_printf_bonus("MHWP6: |%-#4.2x| |%-#4.4x| |%-#4.6x|\n", 0x1234, 0x1234, 0x1234);
	printf("MHWP6: bonus:%d VS org %d\n\n", bonus, org);

	// mixed values including max unsigned
	printf("MHWP7: mixed values (LOW)\n");
	org = printf("MHWP7: |%-#10.8x| |%-#10.8x| |%-#10.8x|\n", 0, 42, 0xffffffff);
	bonus = ft_printf_bonus("MHWP7: |%-#10.8x| |%-#10.8x| |%-#10.8x|\n", 0, 42, 0xffffffff);
	printf("MHWP7: bonus:%d VS org %d\n\n", bonus, org);

	// boundary values (0xF, 0x10, 0xFF, 0x100…)
	printf("MHWP8: boundary values (LOW)\n");
	org = printf("MHWP8: |%-#6.2x| |%-#6.2x| |%-#6.2x| |%-#6.3x|\n",
		0x0f, 0x10, 0xff, 0x100);
	bonus = ft_printf_bonus("MHWP8: |%-#6.2x| |%-#6.2x| |%-#6.2x| |%-#6.3x|\n",
		0x0f, 0x10, 0xff, 0x100);
	printf("MHWP8: bonus:%d VS org %d\n\n", bonus, org);

	// very large precision test
	printf("MHWP9: very large precision (LOW)\n");
	org = printf("MHWP9: |%-#5.20x| |%-#5.20x| |%-#5.20x|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("MHWP9: |%-#5.20x| |%-#5.20x| |%-#5.20x|\n", 1u, 42u, 0xffffu);
	printf("MHWP9: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_minus_hash_width_precision_uppercase_hex(void)
{
	int	org;
	int	bonus;

	printf("=========== MINUS + HASH + WIDTH + PRECISION (%%-#w.pX) TESTS (UPPERCASE) ===========\n\n");

	// width > precision > len
	printf("MHWPX1: width > precision > len (UPP)\n");
	org = printf("MHWPX1: |%-#8.4X| |%-#8.4X| |%-#10.6X|\n", 0x2a, 0x123, 0x7ff);
	bonus = ft_printf_bonus("MHWPX1: |%-#8.4X| |%-#8.4X| |%-#10.6X|\n", 0x2a, 0x123, 0x7ff);
	printf("MHWPX1: bonus:%d VS org %d\n\n", bonus, org);

	// precision > width
	printf("MHWPX2: precision > width (UPP)\n");
	org = printf("MHWPX2: |%-#4.8X| |%-#3.6X| |%-#2.5X|\n", 0x2a, 0x123, 0x7ff);
	bonus = ft_printf_bonus("MHWPX2: |%-#4.8X| |%-#3.6X| |%-#2.5X|\n", 0x2a, 0x123, 0x7ff);
	printf("MHWPX2: bonus:%d VS org %d\n\n", bonus, org);

	// len >= precision
	printf("MHWPX3: len >= precision (UPP)\n");
	org = printf("MHWPX3: |%-#10.4X| |%-#10.4X| |%-#10.4X|\n", 0x1234, 0x12345, 0xfffff);
	bonus = ft_printf_bonus("MHWPX3: |%-#10.4X| |%-#10.4X| |%-#10.4X|\n", 0x1234, 0x12345, 0xfffff);
	printf("MHWPX3: bonus:%d VS org %d\n\n", bonus, org);

	// width == precision
	printf("MHWPX4: width == precision (UPP)\n");
	org = printf("MHWPX4: |%-#6.6X| |%-#6.6X| |%-#6.6X|\n", 1, 0x123, 0x123456);
	bonus = ft_printf_bonus("MHWPX4: |%-#6.6X| |%-#6.6X| |%-#6.6X|\n", 1, 0x123, 0x123456);
	printf("MHWPX4: bonus:%d VS org %d\n\n", bonus, org);

	// precision = 0
	printf("MHWPX5: precision = 0 (zero vs non-zero, UPP)\n");
	org = printf("MHWPX5: |%-#8.0X| |%-#8.0X| |%-#8.0X|\n", 0, 0x2a, 0);
	bonus = ft_printf_bonus("MHWPX5: |%-#8.0X| |%-#8.0X| |%-#8.0X|\n", 0, 0x2a, 0);
	printf("MHWPX5: bonus:%d VS org %d\n\n", bonus, org);

	// width < len
	printf("MHWPX6: width < len (UPP)\n");
	org = printf("MHWPX6: |%-#4.2X| |%-#4.4X| |%-#4.6X|\n", 0x1234, 0x1234, 0x1234);
	bonus = ft_printf_bonus("MHWPX6: |%-#4.2X| |%-#4.4X| |%-#4.6X|\n", 0x1234, 0x1234, 0x1234);
	printf("MHWPX6: bonus:%d VS org %d\n\n", bonus, org);

	// mixed
	printf("MHWPX7: mixed values (UPP)\n");
	org = printf("MHWPX7: |%-#10.8X| |%-#10.8X| |%-#10.8X|\n", 0, 42, 0xffffffff);
	bonus = ft_printf_bonus("MHWPX7: |%-#10.8X| |%-#10.8X| |%-#10.8X|\n", 0, 42, 0xffffffff);
	printf("MHWPX7: bonus:%d VS org %d\n\n", bonus, org);

	// boundary
	printf("MHWPX8: boundary (UPP)\n");
	org = printf("MHWPX8: |%-#6.2X| |%-#6.2X| |%-#6.2X| |%-#6.3X|\n",
		0x0f, 0x10, 0xff, 0x100);
	bonus = ft_printf_bonus("MHWPX8: |%-#6.2X| |%-#6.2X| |%-#6.2X| |%-#6.3X|\n",
		0x0f, 0x10, 0xff, 0x100);
	printf("MHWPX8: bonus:%d VS org %d\n\n", bonus, org);

	// large precision
	printf("MHWPX9: very large precision (UPP)\n");
	org = printf("MHWPX9: |%-#5.20X| |%-#5.20X| |%-#5.20X|\n", 1u, 42u, 0xffffu);
	bonus = ft_printf_bonus("MHWPX9: |%-#5.20X| |%-#5.20X| |%-#5.20X|\n", 1u, 42u, 0xffffu);
	printf("MHWPX9: bonus:%d VS org %d\n\n", bonus, org);
}

static void	test_hex_stress(void)
{
	int	org;
	int	bonus;

	printf("============================================================\n");
	printf("==============  HEX STRESS TEST (x / X)  ===================\n");
	printf("============================================================\n\n");

	/* 1) Plain no flags, no width, no precision */
	printf("ST1: plain %%x / %%X (no flags)\n");
	org = printf("ST1: |%x| |%x| |%x| |%X| |%X| |%X|\n",
		0u, 1u, 0x2au, 0u, 1u, 0x2au);
	bonus = ft_printf_bonus("ST1: |%x| |%x| |%x| |%X| |%X| |%X|\n",
		0u, 1u, 0x2au, 0u, 1u, 0x2au);
	printf("ST1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) Width only */
	printf("ST2: width only\n");
	org = printf("ST2: |%8x| |%4x| |%2x| |%8X| |%4X| |%2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST2: |%8x| |%4x| |%2x| |%8X| |%4X| |%2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Precision only */
	printf("ST3: precision only\n");
	org = printf("ST3: |%.0x| |%.1x| |%.5x| |%.0X| |%.1X| |%.5X|\n",
		0u, 0x2au, 0x2au, 0u, 0x2au, 0x2au);
	bonus = ft_printf_bonus("ST3: |%.0x| |%.1x| |%.5x| |%.0X| |%.1X| |%.5X|\n",
		0u, 0x2au, 0x2au, 0u, 0x2au, 0x2au);
	printf("ST3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Hash only */
	printf("ST4: hash only (%%#x / %%#X)\n");
	org = printf("ST4: |%#x| |%#x| |%#x| |%#X| |%#X| |%#X|\n",
		0u, 0x2au, 0xffffu, 0u, 0x2au, 0xffffu);
	bonus = ft_printf_bonus("ST4: |%#x| |%#x| |%#x| |%#X| |%#X| |%#X|\n",
		0u, 0x2au, 0xffffu, 0u, 0x2au, 0xffffu);
	printf("ST4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Zero only */
	printf("ST5: zero flag only (%%0wx / %%0wX)\n");
	org = printf("ST5: |%08x| |%04x| |%02x| |%08X| |%04X| |%02X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST5: |%08x| |%04x| |%02x| |%08X| |%04X| |%02X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Minus only */
	printf("ST6: minus only (%%-wx / %%-wX)\n");
	org = printf("ST6: |%-8x| |%-4x| |%-2x| |%-8X| |%-4X| |%-2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST6: |%-8x| |%-4x| |%-2x| |%-8X| |%-4X| |%-2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Hash + width */
	printf("ST7: hash + width\n");
	org = printf("ST7: |%#8x| |%#4x| |%#2x| |%#8X| |%#4X| |%#2X|\n",
		0x2au, 0x10u, 0xffu, 0x2au, 0x10u, 0xffu);
	bonus = ft_printf_bonus("ST7: |%#8x| |%#4x| |%#2x| |%#8X| |%#4X| |%#2X|\n",
		0x2au, 0x10u, 0xffu, 0x2au, 0x10u, 0xffu);
	printf("ST7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) Zero + width */
	printf("ST8: zero + width\n");
	org = printf("ST8: |%08x| |%010x| |%04x| |%08X| |%010X| |%04X|\n",
		0x2au, 0x1234u, 0xffffu, 0x2au, 0x1234u, 0xffffu);
	bonus = ft_printf_bonus("ST8: |%08x| |%010x| |%04x| |%08X| |%010X| |%04X|\n",
		0x2au, 0x1234u, 0xffffu, 0x2au, 0x1234u, 0xffffu);
	printf("ST8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) Minus + width */
	printf("ST9: minus + width\n");
	org = printf("ST9: |%-8x| |%-10x| |%-4x| |%-8X| |%-10X| |%-4X|\n",
		0x2au, 0x1234u, 0xffffu, 0x2au, 0x1234u, 0xffffu);
	bonus = ft_printf_bonus("ST9: |%-8x| |%-10x| |%-4x| |%-8X| |%-10X| |%-4X|\n",
		0x2au, 0x1234u, 0xffffu, 0x2au, 0x1234u, 0xffffu);
	printf("ST9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) Hash + precision */
	printf("ST10: hash + precision\n");
	org = printf("ST10: |%#.4x| |%#.1x| |%#.0x| |%#.4X| |%#.1X| |%#.0X|\n",
		0x2au, 0x2au, 0u, 0x2au, 0x2au, 0u);
	bonus = ft_printf_bonus("ST10: |%#.4x| |%#.1x| |%#.0x| |%#.4X| |%#.1X| |%#.0X|\n",
		0x2au, 0x2au, 0u, 0x2au, 0x2au, 0u);
	printf("ST10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) Zero + precision (0 MUST be ignored when precision present) */
	printf("ST11: zero + precision (0 ignored by precision)\n");
	org = printf("ST11: |%08.4x| |%010.6x| |%04.2x| |%08.4X| |%010.6X| |%04.2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST11: |%08.4x| |%010.6x| |%04.2x| |%08.4X| |%010.6X| |%04.2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) Minus + precision */
	printf("ST12: minus + precision\n");
	org = printf("ST12: |%-8.4x| |%-10.6x| |%-4.2x| |%-8.4X| |%-10.6X| |%-4.2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST12: |%-8.4x| |%-10.6x| |%-4.2x| |%-8.4X| |%-10.6X| |%-4.2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST12: bonus:%d VS org %d\n\n", bonus, org);

	/* 13) Hash + width + precision */
	printf("ST13: hash + width + precision\n");
	org = printf("ST13: |%#8.4x| |%#10.6x| |%#4.2x| |%#8.4X| |%#10.6X| |%#4.2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST13: |%#8.4x| |%#10.6x| |%#4.2x| |%#8.4X| |%#10.6X| |%#4.2X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST13: bonus:%d VS org %d\n\n", bonus, org);

	/* 14) Zero + hash + width (classics like %#08x) */
	printf("ST14: zero + hash + width (no precision)\n");
	org = printf("ST14: |%#08x| |%#010x| |%#06x| |%#08X| |%#010X| |%#06X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST14: |%#08x| |%#010x| |%#06x| |%#08X| |%#010X| |%#06X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST14: bonus:%d VS org %d\n\n", bonus, org);

	/* 15) Minus + hash + width */
	printf("ST15: minus + hash + width\n");
	org = printf("ST15: |%-#8x| |%-#10x| |%-#4x| |%-#8X| |%-#10X| |%-#4X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST15: |%-#8x| |%-#10x| |%-#4x| |%-#8X| |%-#10X| |%-#4X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST15: bonus:%d VS org %d\n\n", bonus, org);

	/* 16) Minus + hash + width + precision (King combo) */
	printf("ST16: minus + hash + width + precision\n");
	org = printf("ST16: |%-#8.4x| |%-#10.6x| |%-#6.0x| |%-#8.4X| |%-#10.6X| |%-#6.0X|\n",
		0x2au, 0x123u, 0u, 0x2au, 0x123u, 0u);
	bonus = ft_printf_bonus("ST16: |%-#8.4x| |%-#10.6x| |%-#6.0x| |%-#8.4X| |%-#10.6X| |%-#6.0X|\n",
		0x2au, 0x123u, 0u, 0x2au, 0x123u, 0u);
	printf("ST16: bonus:%d VS org %d\n\n", bonus, org);

	/* 17) Conflicting flags: - and 0 together (0 must be ignored) */
	printf("ST17: minus + zero + width (0 ignored)\n");
	org = printf("ST17: |%-08x| |%-010x| |%-04x| |%-08X| |%-010X| |%-04X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	bonus = ft_printf_bonus("ST17: |%-08x| |%-010x| |%-04x| |%-08X| |%-010X| |%-04X|\n",
		0x2au, 0x123u, 0xffffu, 0x2au, 0x123u, 0xffffu);
	printf("ST17: bonus:%d VS org %d\n\n", bonus, org);

	/* 18) Everything on: 0 + # + - + width + precision */
	printf("ST18: minus + zero + hash + width + precision (0 ignored by -/precision)\n");
	org = printf("ST18: |%-#08.4x| |%-#010.6x| |%-#06.0x| |%-#08.4X| |%-#010.6X| |%-#06.0X|\n",
		0x2au, 0x123u, 0u, 0x2au, 0x123u, 0u);
	bonus = ft_printf_bonus("ST18: |%-#08.4x| |%-#010.6x| |%-#06.0x| |%-#08.4X| |%-#010.6X| |%-#06.0X|\n",
		0x2au, 0x123u, 0u, 0x2au, 0x123u, 0u);
	printf("ST18: bonus:%d VS org %d\n\n", bonus, org);

	/* 19) Extreme values: boundaries + max uint */
	printf("ST19: extreme values and boundaries\n");
	org = printf("ST19: |%#10.8x| |%#10.8x| |%#10.8x| |%#10.8x| |%#10.8x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u, 0xffffffffu);
	bonus = ft_printf_bonus("ST19: |%#10.8x| |%#10.8x| |%#10.8x| |%#10.8x| |%#10.8x|\n",
		0x0fu, 0x10u, 0xffu, 0x100u, 0xffffffffu);
	printf("ST19: bonus:%d VS org %d\n\n", bonus, org);

	printf("==============  END OF HEX STRESS TEST  ====================\n\n");
}


static void	test_decimal_all_options(void)
{
	int	org;
	int	bonus;
	int	n0      = 0;
	int	n_pos   = 42;
	int	n_neg   = -42;
	int	n_big   = 123456;
	int	n_max   = INT_MAX;
	int	n_min   = INT_MIN;

	printf("============================================================\n");
	printf("===============        %%d STRESS TEST       ===============\n");
	printf("============================================================\n\n");

	/* 1) Plain %d – Basis */
	printf("D1: plain %%d\n");
	org = printf("D1: |%d| |%d| |%d|\n", n0, n_pos, n_neg);
	bonus = ft_printf_bonus("D1: |%d| |%d| |%d|\n", n0, n_pos, n_neg);
	printf("D1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) Nur width */
	printf("D2: width only\n");
	org = printf("D2: |%5d| |%10d| |%1d|\n", n_pos, n_pos, n_pos);
	bonus = ft_printf_bonus("D2: |%5d| |%10d| |%1d|\n", n_pos, n_pos, n_pos);
	printf("D2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D2-2: negatives: |%5d| |%10d|\n", n_neg, n_neg);
	bonus = ft_printf_bonus("D2-2: negatives: |%5d| |%10d|\n", n_neg, n_neg);
	printf("D2-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Nur precision: %.Nd */
	printf("D3: precision only\n");
	org = printf("D3: |%.0d| (0) |%.1d| |%.5d|\n", n0, n_pos, n_pos);
	bonus = ft_printf_bonus("D3: |%.0d| (0) |%.1d| |%.5d|\n", n0, n_pos, n_pos);
	printf("D3: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D3-2: negative: |%.5d| |%.1d|\n", n_neg, n_neg);
	bonus = ft_printf_bonus("D3-2: negative: |%.5d| |%.1d|\n", n_neg, n_neg);
	printf("D3-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Width + precision */
	printf("D4: width + precision\n");
	org = printf("D4: |%8.5d| |%8.3d| |%3.5d|\n", n_pos, n_pos, n_pos);
	bonus = ft_printf_bonus("D4: |%8.5d| |%8.3d| |%3.5d|\n", n_pos, n_pos, n_pos);
	printf("D4: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D4-2: negative: |%8.5d| |%8.3d| |%3.5d|\n", n_neg, n_neg, n_neg);
	bonus = ft_printf_bonus("D4-2: negative: |%8.5d| |%8.3d| |%3.5d|\n", n_neg, n_neg, n_neg);
	printf("D4-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Plus-Flag */
	printf("D5: plus flag (+)\n");
	org = printf("D5: |%+d| |%+d| |%+d|\n", n0, n_pos, n_neg);
	bonus = ft_printf_bonus("D5: |%+d| |%+d| |%+d|\n", n0, n_pos, n_neg);
	printf("D5: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D5-2: + mit width: |%+5d| |%+10d| |%+5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D5-2: + mit width: |%+5d| |%+10d| |%+5d|\n", n_pos, n_pos, n_neg);
	printf("D5-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Space-Flag */
	printf("D6: space flag ( )\n");
	org = printf("D6: |% d| |% d| |% d|\n", n0, n_pos, n_neg);
	bonus = ft_printf_bonus("D6: |% d| |% d| |% d|\n", n0, n_pos, n_neg);
	printf("D6: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D6-2: space + width: |% 5d| |% 10d| |% 5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D6-2: space + width: |% 5d| |% 10d| |% 5d|\n", n_pos, n_pos, n_neg);
	printf("D6-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Plus vs Space – plus gewinnt */
	printf("D7: plus vs space (+' gewinnt)\n");
	org = printf("D7: |%+ d| |% +d| |%+ 5d| |%  +10d|\n", n_pos, n_pos, n_pos, n_pos);
	bonus = ft_printf_bonus("D7: |%+ d| |% +d| |%+ 5d| |%  +10d|\n", n_pos, n_pos, n_pos, n_pos);
	printf("D7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) Zero + width (kein precision) */
	printf("D8: zero + width\n");
	org = printf("D8: |%05d| |%010d| |%08d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D8: |%05d| |%010d| |%08d|\n", n_pos, n_pos, n_neg);
	printf("D8: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D8-2: zero+width Edge (0, INT_MAX, INT_MIN): |%08d| |%08d| |%08d|\n",
		n0, n_max, n_min);
	bonus = ft_printf_bonus("D8-2: zero+width Edge (0, INT_MAX, INT_MIN): |%08d| |%08d| |%08d|\n",
		n0, n_max, n_min);
	printf("D8-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) Zero + width + precision -> precision gewinnt, zero wird ignoriert */
	printf("D9: zero + width + precision (precision overrides zero)\n");
	org = printf("D9: |%08.5d| |%010.3d| |%08.5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D9: |%08.5d| |%010.3d| |%08.5d|\n", n_pos, n_pos, n_neg);
	printf("D9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) Minus + width */
	printf("D10: minus + width\n");
	org = printf("D10: |%-5d| |%-10d| |%-5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D10: |%-5d| |%-10d| |%-5d|\n", n_pos, n_pos, n_neg);
	printf("D10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) Minus + zero + width -> zero wird ignoriert */
	printf("D11: minus + zero + width (zero ignored)\n");
	org = printf("D11: |%-05d| |%-010d| |%-08d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D11: |%-05d| |%-010d| |%-08d|\n", n_pos, n_pos, n_neg);
	printf("D11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) Plus + zero + width */
	printf("D12: plus + zero + width\n");
	org = printf("D12: |%+05d| |%+010d| |%+08d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D12: |%+05d| |%+010d| |%+08d|\n", n_pos, n_pos, n_neg);
	printf("D12: bonus:%d VS org %d\n\n", bonus, org);

	/* 13) Space + zero + width */
	printf("D13: space + zero + width\n");
	org = printf("D13: |% 05d| |% 010d| |% 08d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D13: |% 05d| |% 010d| |% 08d|\n", n_pos, n_pos, n_neg);
	printf("D13: bonus:%d VS org %d\n\n", bonus, org);

	/* 14) Plus + space + zero + width + precision */
	printf("D14: + space 0 width precision mix\n");
	org = printf("D14: |%+ 08.5d| |% +010.3d| |%+ 08.5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D14: |%+ 08.5d| |% +010.3d| |%+ 08.5d|\n", n_pos, n_pos, n_neg);
	printf("D14: bonus:%d VS org %d\n\n", bonus, org);

	/* 15) Minus + plus + width + precision */
	printf("D15: - + width precision mix\n");
	org = printf("D15: |%-+8.5d| |%-+10.3d| |%-+8.5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D15: |%-+8.5d| |%-+10.3d| |%-+8.5d|\n", n_pos, n_pos, n_neg);
	printf("D15: bonus:%d VS org %d\n\n", bonus, org);

	/* 16) Minus + space + width + precision */
	printf("D16: - space width precision mix\n");
	org = printf("D16: |%- 8.5d| |%- 10.3d| |%- 8.5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D16: |%- 8.5d| |%- 10.3d| |%- 8.5d|\n", n_pos, n_pos, n_neg);
	printf("D16: bonus:%d VS org %d\n\n", bonus, org);

	/* 17) „Hash“ für d – laut Spec ohne Effekt, aber wir testen, dass nichts crasht */
	printf("D17: # flag with %%d (should be ignored)\n");
	org = printf("D17: |%#d| |%#8d| |%#08.5d|\n", n_pos, n_pos, n_neg);
	bonus = ft_printf_bonus("D17: |%#d| |%#8d| |%#08.5d|\n", n_pos, n_pos, n_neg);
	printf("D17: bonus:%d VS org %d\n\n", bonus, org);

	/* 18) Precision mit 0: Spezialfall %.0d und 0 */
	printf("D18: precision with 0 (%%.0d and 0)\n");
	org = printf("D18: |%.0d| (0) |%.d| (0) |%5.0d| (0) |%5.0d| (42)\n",
		n0, n0, n0, n_pos);
	bonus = ft_printf_bonus("D18: |%.0d| (0) |%.d| (0) |%5.0d| (0) |%5.0d| (42)\n",
		n0, n0, n0, n_pos);
	printf("D18: bonus:%d VS org %d\n\n", bonus, org);

	/* 19) Große Werte: INT_MAX, INT_MIN mit Optionen */
	printf("D19: INT_MAX / INT_MIN with flags\n");
	org = printf("D19: |%d| |%+d| |% d| |%08d| |%+08d|\n",
		n_max, n_max, n_max, n_max, n_max);
	bonus = ft_printf_bonus("D19: |%d| |%+d| |% d| |%08d| |%+08d|\n",
		n_max, n_max, n_max, n_max, n_max);
	printf("D19: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("D19-2: INT_MIN: |%d| |%+d| |% d| |%08d| |%+08d|\n",
		n_min, n_min, n_min, n_min, n_min);
	bonus = ft_printf_bonus("D19-2: INT_MIN: |%d| |%+d| |% d| |%08d| |%+08d|\n",
		n_min, n_min, n_min, n_min, n_min);
	printf("D19-2: bonus:%d VS org %d\n\n", bonus, org);

	/* 20) Komplett crazy Kombos: - + space # 0 width precision */
	printf("D20: crazy flag combos\n");
	org = printf("D20: |%-+ 08.5d| |%-+ 010.3d| |%-+ #08.5d|\n",
		n_pos, n_neg, n_big);
	bonus = ft_printf_bonus("D20: |%-+ 08.5d| |%-+ 010.3d| |%-+ #08.5d|\n",
		n_pos, n_neg, n_big);
	printf("D20: bonus:%d VS org %d\n\n", bonus, org);

	printf("===============    END OF %%d STRESS TEST    ===============\n\n");
}


static void test_suite_for_hex(void)
{
	test_width_precision_lower_hex();
    test_width_precision_upper_hex();

	test_hash_width_lowercase_hex();
	test_hash_width_uppercase_hex();

	test_hash_precision_lowercase_hex();
	test_hash_precision_uppercase_hex();

	test_zero_hash_width_lowercase_hex();
	test_zero_hash_width_uppercase_hex();

	test_zero_width_lowercase_hex();
	test_zero_width_uppercase_hex();

	test_minus_width_lowercase_hex();
	test_minus_width_uppercase_hex();

	test_minus_width_precision_lowercase_hex();
	test_minus_width_precision_uppercase_hex();

	test_hash_width_precision_lowercase_hex();
	test_hash_width_precision_uppercase_hex();

	test_minus_hash_width_lowercase_hex();
	test_minus_hash_width_uppercase_hex();

	test_minus_hash_width_precision_lowercase_hex();
	test_minus_hash_width_precision_uppercase_hex();

	test_hex_stress();


}

static void	test_percent_literal_all_options(void)
{
	int	org;
	int	bonus;

	printf("============================================================\n");
	printf("==============  PERCENT LITERAL (%%) STRESS  ================\n");
	printf("============================================================\n\n");

	/* 1) Einfaches '%%' */
	printf("P1: plain %%\n");
	org = printf("P1: |%%|\n");
	bonus = ft_printf_bonus("P1: |%%|\n");
	printf("P1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) Mehrere %% in einer Zeile */
	printf("P2: multiple %% in one format\n");
	org = printf("P2: |%%%%| |%%test%%| |ABC%%%%DEF|\n");
	bonus = ft_printf_bonus("P2: |%%%%| |%%test%%| |ABC%%%%DEF|\n");
	printf("P2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Nur width */
	printf("P3: width only\n");
	org = printf("P3: |%5%| |%1%| |%10%|\n");
	bonus = ft_printf_bonus("P3: |%5%| |%1%| |%10%|\n");
	printf("P3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Minus + width */
	printf("P4: minus + width\n");
	org = printf("P4: |%-5%| |%-1%| |%-10%|\n");
	bonus = ft_printf_bonus("P4: |%-5%| |%-1%| |%-10%|\n");
	printf("P4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Zero + width */
	printf("P5: zero + width\n");
	org = printf("P5: |%05%| |%01%| |%010%|\n");
	bonus = ft_printf_bonus("P5: |%05%| |%01%| |%010%|\n");
	printf("P5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Minus + zero + width (0 muss von printf ignoriert werden) */
	printf("P6: minus + zero + width (0 ignored)\n");
	org = printf("P6: |%-05%| |%-010%| |%-02%|\n");
	bonus = ft_printf_bonus("P6: |%-05%| |%-010%| |%-02%|\n");
	printf("P6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Space / Plus / Hash – werden bei % ignoriert */
	printf("P7: #, +, space with % (should be ignored)\n");
	org = printf("P7: |%#%| |%+%| |% %|\n");
	bonus = ft_printf_bonus("P7: |%#%| |%+%| |% %|\n");
	printf("P7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) Kombination aus Flags: - + # 0 space + width */
	printf("P8: crazy flag combos\n");
	org = printf("P8: |%-#0 5%| |%+#05%| |%- 10%|\n");
	bonus = ft_printf_bonus("P8: |%-#0 5%| |%+#05%| |%- 10%|\n");
	printf("P8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) Width mit Text davor/dahinter */
	printf("P9: width with surrounding text\n");
	org = printf("P9: |XXX%5%YYY| |A%-5%B| |__%10%__|\n");
	bonus = ft_printf_bonus("P9: |XXX%5%YYY| |A%-5%B| |__%10%__|\n");
	printf("P9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) „Pseudo-Precision“ – printf akzeptiert oft %.x bei % und ignoriert es */
	printf("P10: precision with % (implementation-defined, but glibc ignores)\n");
	org = printf("P10: |%.0%| |%.1%| |%5.3%| |%-5.3%| |%05.3%|\n");
	bonus = ft_printf_bonus("P10: |%.0%| |%.1%| |%5.3%| |%-5.3%| |%05.3%|\n");
	printf("P10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) Kombos width + precision + Flags */
	printf("P11: flags + width + precision mix\n");
	org = printf("P11: |%-#08.3%| |%+05.2%| |%- 10.4%|\n");
	bonus = ft_printf_bonus("P11: |%-#08.3%| |%+05.2%| |%- 10.4%|\n");
	printf("P11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) Extreme width */
	printf("P12: big width\n");
	org = printf("P12: |%20%| |%-20%| |%020%|\n");
	bonus = ft_printf_bonus("P12: |%20%| |%-20%| |%020%|\n");
	printf("P12: bonus:%d VS org %d\n\n", bonus, org);

	printf("==============  END OF PERCENT STRESS TEST  =================\n\n");
}

static void	test_char_all_options(void)
{
	int		org;
	int		bonus;
	char	c1 = 'A';
	char	c2 = '0';
	char	c3 = 'Z';
	char	c_null = '\0';

	printf("============================================================\n");
	printf("===============      %%c STRESS TEST       =================\n");
	printf("============================================================\n\n");

	/* 1) Einfaches %c */
	printf("C1: plain %%c\n");
	org = printf("C1: |%c| |%c| |%c|\n", c1, c2, c3);
	bonus = ft_printf_bonus("C1: |%c| |%c| |%c|\n", c1, c2, c3);
	printf("C1: bonus:%d VS org %d\n\n", bonus, org);

	/* 2) Mehrere %c hintereinander / in einem String */
	printf("C2: multiple %%c in one format\n");
	org = printf("C2: |%c%c%c| |%c-%c-%c|\n", 'A', 'B', 'C', 'X', 'Y', 'Z');
	bonus = ft_printf_bonus("C2: |%c%c%c| |%c-%c-%c|\n", 'A', 'B', 'C', 'X', 'Y', 'Z');
	printf("C2: bonus:%d VS org %d\n\n", bonus, org);

	/* 3) Nur width */
	printf("C3: width only\n");
	org = printf("C3: |%5c| |%1c| |%10c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C3: |%5c| |%1c| |%10c|\n", c1, c1, c1);
	printf("C3: bonus:%d VS org %d\n\n", bonus, org);

	/* 4) Minus + width */
	printf("C4: minus + width\n");
	org = printf("C4: |%-5c| |%-1c| |%-10c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C4: |%-5c| |%-1c| |%-10c|\n", c1, c1, c1);
	printf("C4: bonus:%d VS org %d\n\n", bonus, org);

	/* 5) Zero + width  */
	printf("C5: zero + width (0 ignored for %%c -> space padding)\n");
	org = printf("C5: |%05c| |%01c| |%010c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C5: |%05c| |%01c| |%010c|\n", c1, c1, c1);
	printf("C5: bonus:%d VS org %d\n\n", bonus, org);

	/* 6) Minus + zero + width (0 muss von printf ignoriert werden) */
	printf("C6: minus + zero + width (0 ignored)\n");
	org = printf("C6: |%-05c| |%-010c| |%-02c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C6: |%-05c| |%-010c| |%-02c|\n", c1, c1, c1);
	printf("C6: bonus:%d VS org %d\n\n", bonus, org);

	/* 7) Space / Plus / Hash – werden bei %c ignoriert */
	printf("C7: #, +, space with %%c (should be ignored)\n");
	org = printf("C7: |%#c| |%+c| |% c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C7: |%#c| |%+c| |% c|\n", c1, c1, c1);
	printf("C7: bonus:%d VS org %d\n\n", bonus, org);

	/* 8) Kombination aus Flags: - + # 0 space + width */
	printf("C8: crazy flag combos\n");
	org = printf("C8: |%-#0 5c| |%+#05c| |%- 10c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C8: |%-#0 5c| |%+#05c| |%- 10c|\n", c1, c1, c1);
	printf("C8: bonus:%d VS org %d\n\n", bonus, org);

	/* 9) Width mit Text davor/dahinter */
	printf("C9: width with surrounding text\n");
	org = printf("C9: |XXX%5cYYY| |A%-5cB| |__%10c__|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C9: |XXX%5cYYY| |A%-5cB| |__%10c__|\n", c1, c1, c1);
	printf("C9: bonus:%d VS org %d\n\n", bonus, org);

	/* 10) Precision – für %%c eigentlich nicht definiert / meist ignoriert */
	printf("C10: precision with %%c (usually ignored by printf)\n");
	org = printf("C10: |%.c| |%.0c| |%.1c| |%5.3c| |%-5.3c| |%05.3c|\n",
		c1, c1, c1, c1, c1, c1);
	bonus = ft_printf_bonus("C10: |%.c| |%.0c| |%.1c| |%5.3c| |%-5.3c| |%05.3c|\n",
		c1, c1, c1, c1, c1, c1);
	printf("C10: bonus:%d VS org %d\n\n", bonus, org);

	/* 11) Kombos width + precision + Flags */
	printf("C11: flags + width + precision mix\n");
	org = printf("C11: |%-#08.3c| |%+05.2c| |%- 10.4c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C11: |%-#08.3c| |%+05.2c| |%- 10.4c|\n", c1, c1, c1);
	printf("C11: bonus:%d VS org %d\n\n", bonus, org);

	/* 12) Extreme width */
	printf("C12: big width\n");
	org = printf("C12: |%20c| |%-20c| |%020c|\n", c1, c1, c1);
	bonus = ft_printf_bonus("C12: |%20c| |%-20c| |%020c|\n", c1, c1, c1);
	printf("C12: bonus:%d VS org %d\n\n", bonus, org);

	/* 13) Tests mit NUL-Char (%c == '\0') */
	printf("C13: NUL character (\\0) with different options\n");

	org = printf("C13-1: before|%c|after\n", c_null);
	bonus = ft_printf_bonus("C13-1: before|%c|after\n", c_null);
	printf("C13-1: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("C13-2: width: |%5c|\n", c_null);
	bonus = ft_printf_bonus("C13-2: width: |%5c|\n", c_null);
	printf("C13-2: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("C13-3: minus+width: |%-5c|\n", c_null);
	bonus = ft_printf_bonus("C13-3: minus+width: |%-5c|\n", c_null);
	printf("C13-3: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("C13-4: zero+width: |%05c|\n", c_null);
	bonus = ft_printf_bonus("C13-4: zero+width: |%05c|\n", c_null);
	printf("C13-4: bonus:%d VS org %d\n\n", bonus, org);

	org = printf("C13-5: crazy flags: |%-#0 5c|\n", c_null);
	bonus = ft_printf_bonus("C13-5: crazy flags: |%-#0 5c|\n", c_null);
	printf("C13-5: bonus:%d VS org %d\n\n", bonus, org);

	printf("===============   END OF %%c STRESS TEST   =================\n\n");
}

static void test_pointer_all_options(void)
{
    int org, bonus;

    int a = 123;
    char b = 'B';
    long c = 0xABCDEF;
    void *p1 = &a;
    void *p2 = &b;
    void *p3 = &c;
    void *p_null = NULL;

    printf("============================================================\n");
    printf("====================      %%p STRESS TEST      ==============\n");
    printf("============================================================\n\n");

    /* 1) Plain %p */
    printf("P1: plain %%p\n");
    org = printf("P1: |%p| |%p| |%p|\n", p1, p2, p3);
    bonus = ft_printf_bonus("P1: |%p| |%p| |%p|\n", p1, p2, p3);
    printf("P1: bonus:%d VS org %d\n\n", bonus, org);

    /* 2) NULL pointer */
    printf("P2: NULL pointer\n");
    org = printf("P2: |%p| |%p|\n", p_null, NULL);
    bonus = ft_printf_bonus("P2: |%p| |%p|\n", p_null, NULL);
    printf("P2: bonus:%d VS org %d\n\n", bonus, org);

    /* 3) Width only */
    printf("P3: width only\n");
    org = printf("P3: |%20p| |%5p| |%1p|\n", p1, p1, p1);
    bonus = ft_printf_bonus("P3: |%20p| |%5p| |%1p|\n", p1, p1, p1);
    printf("P3: bonus:%d VS org %d\n\n", bonus, org);

    /* 4) Minus + width */
    printf("P4: minus + width\n");
    org = printf("P4: |%-20p| |%-10p| |%-5p|\n", p1, p2, p3);
    bonus = ft_printf_bonus("P4: |%-20p| |%-10p| |%-5p|\n", p1, p2, p3);
    printf("P4: bonus:%d VS org %d\n\n", bonus, org);

    /* 5) Zero + width (implementation dependent!) */
    printf("P5: zero + width (glibc pads with zeros!)\n");
    org = printf("P5: |%020p| |%010p| |%05p|\n", p1, p2, p3);
    bonus = ft_printf_bonus("P5: |%020p| |%010p| |%05p|\n", p1, p2, p3);
    printf("P5: bonus:%d VS org %d\n\n", bonus, org);

    /* 6) Precision – unspecified for %p (glibc ignores) */
    printf("P6: precision (usually ignored by printf)\n");
    org = printf("P6: |%.p| |%.0p| |%.5p| |%10.5p|\n", p1, p2, p3, p1);
    bonus = ft_printf_bonus("P6: |%.p| |%.0p| |%.5p| |%10.5p|\n", p1, p2, p3, p1);
    printf("P6: bonus:%d VS org %d\n\n", bonus, org);

    /* 7) Width + precision (precision ignored) */
    printf("P7: width + precision (precision ignored)\n");
    org = printf("P7: |%20.5p| |%5.3p| |%3.10p|\n", p1, p2, p3);
    bonus = ft_printf_bonus("P7: |%20.5p| |%5.3p| |%3.10p|\n", p1, p2, p3);
    printf("P7: bonus:%d VS org %d\n\n", bonus, org);

    /* 8) Plus / space / hash – ignored */
    printf("P8: +, space, # flags (ignored for %%p)\n");
    org = printf("P8: |%+p| |% p| |%#p|\n", p1, p1, p1);
    bonus = ft_printf_bonus("P8: |%+p| |% p| |%#p|\n", p1, p1, p1);
    printf("P8: bonus:%d VS org %d\n\n", bonus, org);

    /* 9) Minus + zero + width */
    printf("P9: minus + zero + width (zero ignored)\n");
    org = printf("P9: |%-020p| |%-010p|\n", p1, p2);
    bonus = ft_printf_bonus("P9: |%-020p| |%-010p|\n", p1, p2);
    printf("P9: bonus:%d VS org %d\n\n", bonus, org);

    /* 10) Crazy flag combos */
    printf("P10: crazy flag combos\n");
    org = printf("P10: |%-+#0 20p| |% +#015p| |%- 020p|\n", p1, p2, p3);
    bonus = ft_printf_bonus("P10: |%-+#0 20p| |% +#015p| |%- 020p|\n", p1, p2, p3);
    printf("P10: bonus:%d VS org %d\n\n", bonus, org);

    /* 11) NULL pointer mit allen Optionen */
    printf("P11: NULL pointer with width/flags\n");
    org = printf("P11: |%20p| |%-20p| |%020p| |%.5p| |%5.3p|\n", p_null, p_null, p_null, p_null, p_null);
    bonus = ft_printf_bonus("P11: |%20p| |%-20p| |%020p| |%.5p| |%5.3p|\n", p_null, p_null, p_null, p_null, p_null);
    printf("P11: bonus:%d VS org %d\n\n", bonus, org);

    /* 12) Big width */
    printf("P12: big width\n");
    org = printf("P12: |%50p| |%-50p| |%050p|\n", p1, p1, p1);
    bonus = ft_printf_bonus("P12: |%50p| |%-50p| |%050p|\n", p1, p1, p1);
    printf("P12: bonus:%d VS org %d\n\n", bonus, org);

    /* 13) Multiple %p in one line */
    printf("P13: multiple pointers\n");
    org = printf("P13: |%p| %p | %p |\n", p1, p2, p3);
    bonus = ft_printf_bonus("P13: |%p| %p | %p |\n", p1, p2, p3);
    printf("P13: bonus:%d VS org %d\n\n", bonus, org);

    printf("=================== END OF %%p STRESS TEST ==================\n\n");
}



int main(void)
{
	test_suite_for_hex();
	test_percent_literal_all_options();
	test_char_all_options();
	test_decimal_all_options();
	test_pointer_all_options();
	return (0);
}
