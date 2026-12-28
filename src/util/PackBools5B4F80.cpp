// Packs eight bools into the bits of a byte. Names are guesses.
#include "types.h"

u8 PackBools(const bool* b) __asm__("_Z15PackBools5B4F80PKb");  // 0x71005B4F80

// 0x71005B4F80
u8 PackBools(const bool* b) {
    bool b0 = b[0], b1 = b[1], b2 = b[2], b3 = b[3], b4 = b[4], b5 = b[5], b6 = b[6], b7 = b[7];
    u32 r = b0;
    if (b1)
        r |= 2;
    if (b2)
        r |= 4;
    if (b3)
        r |= 8;
    if (b4)
        r |= 0x10;
    if (b5)
        r |= 0x20;
    if (b6)
        r |= 0x40;
    if (b7)
        r |= 0x80;
    return r;
}
