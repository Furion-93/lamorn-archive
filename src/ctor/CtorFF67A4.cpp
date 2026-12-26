// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFF67A4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x8B];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
};

struct Arg2_FF67A4 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100FF67A4(ObjFF67A4* self, u64 a1, Arg2_FF67A4* a2) __asm__("Fn_7100FF67A4");

// 0x7100FF67A4
u32 Fn_7100FF67A4(ObjFF67A4* self, u64 a1, Arg2_FF67A4* a2) {
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return 0;
    }
    u8* v1 = (u8*)a2->mUnk00;
    if (v1 == 0) {
        return 0;
    }
    u32 v2 = At<u32>(v1, 0x8);
    if (v2 != 0x36A3FDAFu) {
        if (v2 != 0x34AE4F34u) {
            return 0;
        }
        u64 v3 = self->mUnkB0;
        u64 v4 = (u64)(s32)self->mUnkA8;
        u8* t1 = (u8*)((u64)&((f32*)(v3))[v4]);
        u32 v5 = At<u32>(v1, 0xC);
        u64 m6;
        if ((s32)(u32)v4 < (s32)1) {
            m6 = v3;
        } else {
            u64 m0;
            u64 l0 = v3;
            u64 l1 = v4 & 0x3FFFFFFFFFFFFFFFull;
            for (;;) {
                u64 t3 = l1 >> 1;
                u64 t5 = l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u8* t6 = (u8*)((u64)&((f32*)(l0))[t3]);
                u32 v6 = At<u32>(t6, 0);
                u64 t7 = (v6 < v5) ? t5 : t3;
                u64 t8 = (v6 < v5) ? (u64)(t6 + 0x4) : l0;
                if ((s64)t7 > (s64)0) {
                    l0 = t8;
                    l1 = t7;
                    continue;
                }
                m0 = t8;
                break;
            }
            m6 = m0;
        }
        if (t1 == (u8*)m6) {
            return 0;
        }
        if (At<u32>(m6, 0) > v5) {
            return 0;
        }
        u8* v8 = (u8*)self->mUnkC0;
        if (v8 == 0) {
            return 0;
        }
        f32 v9 = At<f32>(v1, 0x10);
        u8* t11 = (u8*)((u64)(v8) + ((m6 - v3) << 1));
        return At<f32>(t11, 0) <= v9;
    }
    u64 v11 = self->mUnkB0;
    u64 v12 = (u64)(s32)self->mUnkA8;
    u8* t13 = (u8*)((u64)&((f32*)(v11))[v12]);
    u32 v13 = At<u32>(v1, 0xC);
    u64 m13;
    if ((s32)(u32)v12 < (s32)1) {
        m13 = v11;
    } else {
        u64 m7;
        u64 l2 = v11;
        u64 l3 = v12 & 0x3FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t15 = l3 >> 1;
            u64 t17 = l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
            u8* t18 = (u8*)((u64)&((f32*)(l2))[t15]);
            u32 v14 = At<u32>(t18, 0);
            u64 t19 = (v14 < v13) ? t17 : t15;
            u64 t20 = (v14 < v13) ? (u64)(t18 + 0x4) : l2;
            if ((s64)t19 > (s64)0) {
                l2 = t20;
                l3 = t19;
                continue;
            }
            m7 = t20;
            break;
        }
        m13 = m7;
    }
    if (t13 == (u8*)m13) {
        return 0;
    }
    if (At<u32>(m13, 0) <= v13) {
        u8* v16 = (u8*)self->mUnkC0;
        if (v16 == 0) {
            return 0;
        }
        f32 v17 = At<f32>(v1, 0x20);
        u8* t23 = (u8*)((u64)(v16) + ((m13 - v11) << 1));
        return At<f32>(t23, 0) <= v17;
    }
    return 0;
}
