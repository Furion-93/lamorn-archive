// Maps a single-bit flag (1..0x20) to a level 6..1; anything else gives 8. Names are guesses.
#include "types.h"

s32 FlagLevel(u8 flag) __asm__("_Z15FlagLevelF01F00h");  // 0x7100F01F00

// M: the return-3 and return-4 blocks are swapped
// 0x7100F01F00
[[gnu::cold]] s32 FlagLevel(u8 flag) {
    switch (flag) {
    case 1:
        return 6;
    case 2:
        return 5;
    case 4:
        return 4;
    case 8:
        return 3;
    case 0x10:
        return 2;
    case 0x20:
        return 1;
    default:
        return 8;
    }
}
