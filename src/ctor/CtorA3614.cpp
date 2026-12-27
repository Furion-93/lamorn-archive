// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjA3614;

u32 GetA3614(ObjA3614* self, u64 a1);

// 0x71000A3614
[[gnu::cold]] u32 GetA3614(ObjA3614* self, u64 a1) {
    u32 m0;
    if ((u32)(u64)self == 0) {
        m0 = 1;  // cold
    } else {
        u32 t0 = 0xFFFFu - (u32)(u64)self;
        u32 t2 = (t0 >> 27) & 0x10u;
        u32 t3 = (u32)(u64)self >> (t2 & 31);
        u32 t5 = 0xFFu - (u32)(u16)t3;
        u32 t7 = (t5 >> 28) & 8;
        asm("" : "+r"(t7));
        u32 t8 = (t3 & 0xFFFFu) >> (t7 & 31);
        u32 t10 = 0xFu - (u32)(u8)t8;
        u32 t12 = (t10 >> 29) & 4;
        u32 t13 = (t8 & 0xFFu) >> (t12 & 31);
        u32 t18 = ((3 - (t13 & 0xFu)) >> 30) & 2;
        u32 t21 = (u32)((t2 & ~(u32)1) | (((t13 >> (t18 & 31)) >> 1) & 1));
        m0 = (t21 | ((t7 | t12) | t18)) + 1;
    }
    u32 m1;
    if ((u32)a1 == 0) {
        m1 = 1;  // cold
    } else {
        u32 t26 = ((0xFFFFu - (u32)a1) >> 27) & 0x10u;
        u32 t27 = (u32)a1 >> (t26 & 31);
        u32 t29 = 0xFFu - (u32)(u16)t27;
        u32 t31 = (t29 >> 28) & 8;
        asm("" : "+r"(t31));
        u32 t32 = (t27 & 0xFFFFu) >> (t31 & 31);
        u32 t34 = 0xFu - (u32)(u8)t32;
        u32 t36 = (t34 >> 29) & 4;
        u32 t37 = (t32 & 0xFFu) >> (t36 & 31);
        u32 t42 = ((3 - (t37 & 0xFu)) >> 30) & 2;
        u32 t45 = (u32)((t26 & ~(u32)1) | (((t37 >> (t42 & 31)) >> 1) & 1));
        m1 = (t45 | ((t31 | t36) | t42)) + 1;
    }
    asm("" : "+r"(m1));
    u32 t48 = m1 & 0xFFu;
    asm("" : "+r"(m0));
    u32 t50 = (u32)((t48 > (u32)(u8)m0) ? t48 : (m0 & 0xFFu));
    return t50;
}
