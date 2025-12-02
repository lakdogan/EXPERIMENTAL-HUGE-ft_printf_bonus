

#include "mandatory/includes/ft_printf.h"

int main(void)
{
    ft_printf(
        "INVALID FORMAT TEST (mixed invalid + valid specifiers)\n\n"
    
        "1) Invalid sequences:\n"
        "|%q| |%qqq| |%12q| |%-+0q| |%.q|\n"
        "|%----| |%++| |%00-++asd| |%1.2.3.4d|\n"
        "|%r| |%y| |%k| |%w| |%Q|\n"
        "|%hello| |%world| |%abc123|\n"
        "|%#hello| |%0foobar| |%.999xyz|\n"
        "|%%invalid| |% %|\n"
    
        "\n2) Valid ones mixed in:\n"
        "Decimals: |%d| |%d| |%d|\n"
        "Hex: |%x| |%X|\n"
        "Unsigned: |%u|\n"
        "Pointer: |%p|\n"
        "String: |%s|\n"
        "Char: |%c|\n"
        "Percent: |%%|\n"
    
        "\n3) Crazy mixes:\n"
        "|%------d| |%++++x| |%00000u| |%   s|\n"
        "|%qwe%dqwe| |abc%XYZdef| |%r0x0%p%lol%d|\n"
        "|%%%d%%%x%%%s|\n"
        "|%r%r%r%r%r%d|\n",
    
        // valid arguments for the valid specifiers
        42, -123, 999999,
        0xabc, 0xDEAD,
        123456u,
        (void*)0x1234,
        "Hello World!",
        'A',
        777,   // for %d in %qwe%dqwe
        (void*)0,  // for %p in %r0x0%p%lol%d
        -111   // last %d
    );
    // printf(
    //     "INVALID FORMAT TEST (mixed invalid + valid specifiers)\n\n"
    
    //     "1) Invalid sequences:\n"
    //     "|%q| |%qqq| |%12q| |%-+0q| |%.q|\n"
    //     "|%----| |%++| |%00-++asd| |%1.2.3.4d|\n"
    //     "|%r| |%y| |%k| |%w| |%Q|\n"
    //     "|%hello| |%world| |%abc123|\n"
    //     "|%#hello| |%0foobar| |%.999xyz|\n"
    //     "|%%invalid| |% %|\n"
    
    //     "\n2) Valid ones mixed in:\n"
    //     "Decimals: |%d| |%d| |%d|\n"
    //     "Hex: |%x| |%X|\n"
    //     "Unsigned: |%u|\n"
    //     "Pointer: |%p|\n"
    //     "String: |%s|\n"
    //     "Char: |%c|\n"
    //     "Percent: |%%|\n"
    
    //     "\n3) Crazy mixes:\n"
    //     "|%------d| |%++++x| |%00000u| |%   s|\n"
    //     "|%qwe%dqwe| |abc%XYZdef| |%r0x0%p%lol%d|\n"
    //     "|%%%d%%%x%%%s|\n"
    //     "|%r%r%r%r%r%d|\n",
    
    //     // valid arguments for the valid specifiers
    //     42, -123, 999999,
    //     0xabc, 0xDEAD,
    //     123456u,
    //     (void*)0x1234,
    //     "Hello World!",
    //     'A',
    //     777,   // for %d in %qwe%dqwe
    //     (void*)0,  // for %p in %r0x0%p%lol%d
    //     -111   // last %d
    // );
    
    

    return (0);
}