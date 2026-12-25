// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"


struct ObjDACFA0 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
};

u32 Fn_7100DACFA0(ObjDACFA0* self) __asm__("Fn_7100DACFA0");

// 0x7100DACFA0
u32 Fn_7100DACFA0(ObjDACFA0* self) {
    u32 v0 = (u32)self->mUnk01;
    u32 v1 = (u32)self->mUnk00;
    u32 t0 = (u32)((v0 != 0xFFu) ? 1 : 0);
    u32 t1 = (u32)((v1 != 0xFFu) ? 1 : 0);
    u32 t2 = (u32)((v1 == 0xFFu) ? t0 : 0x0u + 1);
    u32 t3 = (u32)((v1 != 0xFFu) ? v1 : v0);
    u32 t4 = (u32)((v0 != 0xFFu) ? t3 : v1);
    u32 t5 = (u32)((v1 != v0) ? 0x1u + 1 : 0x1u);
    u32 t6 = (u32)(((u32)(t0 & t1) != 0) ? t5 : t2);
    u32 v2 = (u32)self->mUnk02;
    if (v2 != 0xFFu) {
        u32 m3;
        if (t6 == 0) {
            m3 = 0x1;
        } else {
            u32 m2;
            if (t6 == 0x1u) {
                u32 t7 = (u32)((t4 != v2) ? t6 + 1 : t6);
                m2 = t7;
            } else {
                u32 m1;
                if (t6 != 0x2u) {
                    m1 = t6;
                } else {
                    u32 m0;
                    if (t4 == v2) {
                        m0 = t6;
                    } else {
                        u32 t8 = (u32)((v0 != v2) ? t6 + 1 : t6);
                        m0 = t8;
                    }
                    m1 = m0;
                }
                m2 = m1;
            }
            m3 = m2;
        }
        u32 t9 = (u32)(m3 - 0x1u);
        return t9;
    } else {
        if (t6 == 0) {
            return 0x0;
        } else {
            u32 t10 = (u32)(t6 - 0x1u);
            return t10;
        }
    }
}
