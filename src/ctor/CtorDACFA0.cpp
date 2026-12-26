// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjDACFA0 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
};

u32 Fn_7100DACFA0(ObjDACFA0* self) __asm__("Fn_7100DACFA0");

// 0x7100DACFA0
u32 Fn_7100DACFA0(ObjDACFA0* self) {
    u32 v0 = self->mUnk01;
    u32 v1 = self->mUnk00;
    u32 t0 = v0 != 0xFFu;
    u32 t1 = v1 != 0xFFu;
    u32 t2 = (v1 == 0xFFu) ? t0 : 0 + 1;
    u32 t3 = (v1 != 0xFFu) ? v1 : v0;
    u32 t4 = (v0 != 0xFFu) ? t3 : v1;
    u32 t5 = (v1 != v0) ? 1 + 1 : 1;
    u32 t6 = (u32)(((u32)(t0 & t1) != 0) ? t5 : t2);
    u32 v2 = self->mUnk02;
    if (v2 != 0xFFu) {
        u32 m3;
        if (t6 == 0) {
            m3 = 1;
        } else {
            u32 m2;
            if (t6 == 1) {
                u32 t7 = (t4 != v2) ? t6 + 1 : t6;
                m2 = t7;
            } else {
                u32 m1;
                if (t6 != 2) {
                    m1 = t6;
                } else {
                    u32 m0;
                    if (t4 == v2) {
                        m0 = t6;
                    } else {
                        m0 = (v0 != v2) ? t6 + 1 : t6;
                    }
                    m1 = m0;
                }
                m2 = m1;
            }
            m3 = m2;
        }
        u32 t9 = m3 - 1;
        return t9;
    }
    if (t6 == 0) {
        return 0;
    }
    u32 t10 = t6 - 1;
    return t10;
}
