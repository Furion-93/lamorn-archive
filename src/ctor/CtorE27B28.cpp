// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjE27B28 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

u64 Fn_7100E27B28(ObjE27B28* self) __asm__("Fn_7100E27B28");

// 0x7100E27B28
u64 Fn_7100E27B28(ObjE27B28* self) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 t0 = (u64)(((u64)v0 >> 23) & 0xFF);
    u32 v2 = self->mUnk08;
    u64 m2;
    if ((u32)t0 == 0xFFu) {
        m2 = 0x7C00;  // cold
    } else {
        u64 m0;
        if ((u32)t0 < 0x71u) {
            m0 = 0;  // cold
        } else {
            u32 t4 = (u32)((u64)v0 >> 23) << 10;
            u64 t5 = (u64)(((((u64)v0 >> 16) & 0x8000ull) & ~(u64)0x3FF) | (((u64)v0 >> 13) & 0x3FF));
            u64 t7 = (u64)(t4 + (4 << 12)) & 0x7C00ull;
            m0 = t5 | t7;
        }
        m2 = m0;
    }
    u32 v3 = self->mUnk0C;
    u64 t9 = (u64)(((u64)v1 >> 23) & 0xFF);
    u64 m6;
    if ((u32)t9 == 0xFFu) {
        m6 = 0x7C000000;  // cold
    } else {
        u64 m4;
        if ((u32)t9 < 0x71u) {
            m4 = 0;  // cold
        } else {
            u32 t13 = (u32)((u64)v1 >> 23) << 10;
            u64 t14 = (u64)(((((u64)v1 >> 16) & 0x8000ull) & ~(u64)0x3FF) | (((u64)v1 >> 13) & 0x3FF));
            u64 t16 = (u64)(t13 + (4 << 12)) & 0x7C00ull;
            m4 = (t16 | t14) << 16;
        }
        m6 = m4;
    }
    u64 t19 = (u64)(((u64)v2 >> 23) & 0xFF);
    u64 m10;
    if ((u32)t19 == 0xFFu) {
        m10 = 0x7C0000000000;  // cold
    } else {
        u64 m8;
        if ((u32)t19 < 0x71u) {
            m8 = 0;  // cold
        } else {
            u64 t21 = (u64)(((u64)v2 >> 16) & 0xFFFF);
            u32 t23 = (u32)((u64)v2 >> 23) << 10;
            u32 t24 = (u32)((((u32)t21 & 0x8000u) & ~(u32)0x3FF) | ((v2 >> 13) & 0x3FF));
            u64 t28 = (u64)(t24 | ((t23 + (4 << 12)) & 0x7C00u)) << 32;
            m8 = t28;
        }
        m10 = m8;
    }
    u64 t29 = (u64)(((u64)v3 >> 23) & 0xFF);
    u64 m15;
    if ((u32)t29 == 0xFFu) {
        m15 = 0x7C00000000000000;  // cold
    } else {
        u64 m13;
        if ((u32)t29 < 0x71u) {
            m13 = 0;  // cold
        } else {
            u64 t31 = (u64)(((u64)v3 >> 16) & 0xFFFF);
            u32 t33 = (u32)((u64)v3 >> 23) << 10;
            u32 t34 = (u32)((((u32)t31 & 0x8000u) & ~(u32)0x3FF) | ((v3 >> 13) & 0x3FF));
            u64 t38 = (u64)(t34 | ((t33 + (4 << 12)) & 0x7C00u)) << 48;
            m13 = t38;
        }
        m15 = m13;
    }
    return (m6 | m2) | (m10 | m15);
}
