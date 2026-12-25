// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100315280(u64) __asm__("Fn_7100315280");

struct ObjC00F68 {
    u8 mPad0[0x1E0];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100C00F68(ObjC00F68* self) __asm__("Fn_7100C00F68");

// 0x7100C00F68
u32 Fn_7100C00F68(ObjC00F68* self) {
    u32 v0 = self->mUnk1E0;
    u64 m0;
    if (v0 != 0) {
        u32 t0 = (u32)(v0 - 0x1u);
        u64 v1 = self->mUnk390;
        u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u);
        u64 t2 = (u64)((u8*)v1) + t1;
        u64 v2 = At<u64>((void*)t2, 0x0);
        m0 = v2;
    } else {
        m0 = 0x0;
    }
    u64 r0 = Fn_7100315280(m0);
    u32 m21;
    u64 m22;
    if (r0 == 0) {
        m21 = 0x0;
        m22 = 0x0;
    } else {
        u64 v3 = At<u64>((void*)r0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r1 = ((u64 (*)(u64))v4)(r0);
        u32 m11;
        u64 m12;
        if ((u32)r1 != 0x81FAF6E0u) {
            m11 = 0x0;
            m12 = 0x0;
        } else {
            u64 v5 = At<u64>((void*)r0, 0x8);
            u32 v6 = At<u32>((void*)r0, 0xD0);
            u32 v7 = At<u32>((void*)v5, 0xE8);
            u64 m6;
            u64 m4;
            if ((((v6 >> 31) & 1) != 0) || ((s32)v7 <= (s32)v6)) {
                u64 v8 = At<u64>((void*)v5, 0xF0);
                u32 t3 = (u32)(v7 - 0x1u);
                u64 t4 = (u64)(v8 + (u64)(s64)(s32)t3 * (u64)(s64)(s32)0x70u);
                m6 = t4;
            } else {
                u64 v10 = At<u64>((void*)v5, 0xF0);
                u64 t7 = (u64)(v10 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x70u);
                m4 = t7;
                m6 = m4;
            }
            f32 v11 = At<f32>((void*)m6, 0x48);
            u32 v12 = At<u32>((void*)m6, 0x4C);
            u32 m8;
            if ((!(v11 > 0.0f)) ? (s32)v12 > (s32)0x0u : 1) {
                m8 = 0x1;
            } else {
                u32 v13 = (u32)At<u8>((void*)m6, 0x66);
                u32 t8 = (u32)((v13 != 0x0u) ? 1 : 0);
                m8 = t8;
            }
            m11 = 0x1;
            m12 = (u64)m8;
        }
        m21 = m11;
        m22 = m12;
    }
    u32 t9 = (u32)(m21 & (u32)m22);
    return t9;
}
