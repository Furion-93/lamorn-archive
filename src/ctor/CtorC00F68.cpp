// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100315280(u64) __asm__("Fn_7100315280");

struct ObjC00F68 {
    u8 mPad00[0x1E0];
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
        u32 t0 = v0 - 1;
        u8* v1 = (u8*)self->mUnk390;
        u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u;
        u64 t2 = (u64)(v1) + t1;
        m0 = At<u64>(t2, 0);
    } else {
        m0 = 0;
    }
    u64 r0 = Fn_7100315280(m0);
    u32 m21;
    u64 m22;
    if (r0 == 0) {
        m21 = 0;
        m22 = 0;
    } else {
        u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x10))(r0);
        u32 m11;
        u64 m12;
        if ((u32)r1 != 0x81FAF6E0u) {
            m11 = 0;
            m12 = 0;
        } else {
            u64 v5 = At<u64>(r0, 0x8);
            u32 v6 = At<u32>(r0, 0xD0);
            u32 v7 = At<u32>(v5, 0xE8);
            u64 m6;
            if ((((v6 >> 31) & 1) != 0) || ((s32)v7 <= (s32)v6)) {
                u64 t4 = At<u64>(v5, 0xF0) + (u64)(s64)(s32)(v7 - 1) * (u64)(s64)(s32)0x70u;
                m6 = t4;
            } else {
                u64 t7 = At<u64>(v5, 0xF0) + (u64)(u32)v6 * (u64)(u32)0x70u;
                m6 = t7;
            }
            f32 v11 = At<f32>(m6, 0x48);
            u32 v12 = At<u32>(m6, 0x4C);
            u32 m8;
            if ((!(v11 > 0.0f)) ? (s32)v12 > 0 : 1) {
                m8 = 1;
            } else {
                m8 = At<u8>(m6, 0x66) != 0;
            }
            m11 = 1;
            m12 = (u64)m8;
        }
        m21 = m11;
        m22 = m12;
    }
    return m21 & (u32)m22;
}
