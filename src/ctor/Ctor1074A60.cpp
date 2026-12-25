// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"


struct Obj1074A60 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    u8 mPadC[0x10];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x34];
    u32 mUnk54;  // 0x54
};

u32 Get1074A60(Obj1074A60* self, f32 f0, f32 f1);

// 0x7101074A60
u32 Get1074A60(Obj1074A60* self, f32 f0, f32 f1) {
    f32 v0 = self->mUnk08;
    f32 t0 = __builtin_fabsf(f0);
    f32 t1 = __builtin_fabsf(f1);
    f32 v1 = self->mUnk1C;
    u32 v2 = self->mUnk54;
    u32 t2 = (u32)((t0 < v0) ? 1 : 0);
    u32 t3 = (u32)((t1 < v1) ? 1 : 0);
    u32 m2;
    u32 m3;
    if (v2 > 0x3u) {
        m2 = 0x0;
        m3 = 0x0;
    } else {
        u32 m0;  // cold
        u32 m1;  // cold
        switch (v2) {  // cold
        case 1:
            {
                u32 t4 = (u32)((t1 < v1) ? 1 : 0);
                u32 t5 = (u32)((!(t0 < v0)) ? 0x0u : t4);
                m0 = t2;
                m1 = t5;
            }
            break;
        case 2:
            {
                u32 t6 = (u32)((t0 < v0) ? 1 : 0);
                u32 t7 = (u32)((!(t1 < v1)) ? 0x0u : t6);
                m0 = t7;
                m1 = t3;
            }
            break;
        case 3:
            {
                u32 t8 = (u32)((t0 < v0) ? 1 : 0);
                u32 t9 = (u32)((!(t1 < v1)) ? 0x0u : t8);
                m0 = t9;
                m1 = t9;
            }
            break;
        case 0:
            {
                m0 = t2;
                m1 = t3;
            }
            break;
        }
        m2 = m0;  // cold
        m3 = m1;  // cold
    }
    u32 t10 = (u32)(m2 | (m3 << 8));
    return t10;
}
