// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7101030710(void*, u64, u64, void*) __asm__("Fn_7101030710");

struct ObjFF3A18 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

u64 InitFF3A18(ObjFF3A18* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x7100FF3A18
u64 InitFF3A18(ObjFF3A18* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0);
    u64 m11;
    if (v0 == 0) {
        m11 = (u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x8);
        u32 t0 = (u32)(((u32)a3 != 0) ? 1 : 0);
        u64 m7;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        for (;;) {
            f32 t1 = At<f32>(l2, 0x4) - f0;
            At<f32>(l2, 0x4) = t1;
            u64 m6;
            u64 m5;
            u64 m4;
            if (t1 <= 0.0f) {
                u32 v3 = At<u8>(l2, 0xC);
                u32 v4 = At<u8>(l2, 0xD);
                u64 t2 = (u64)v3 << 24;
                u32 t3 = __builtin_bit_cast(u32, t1);
                u32 v5 = At<u8>(l2, 0xF);
                u32 v6 = At<u8>(l2, 0xE);
                u64 t4 = (u64)(t2 | ((u64)v4 << 16));
                u32 t5 = t3 ^ 0x80000000u;
                u32 v7 = self->mUnk18;
                u64 t6 = (u64)((u64)t0 | ((u64)v6 << 8));
                u64 t8 = (u64)((t4 | (u64)v5) | ((u64)t5 << 32));
                u64 t9 = (u64)((t8 & ~((u64)0xFF << 8)) | (((u64)v6 & 0xFF) << 8));
                At<u64>(frame, 0) = t6;
                At<u64>(frame, 0x8) = t9;
                u64 r0 = Fn_7101030710((u8*)self + 0x3D0, a1, (u64)v7, frame);
                u64 v8 = At<u64>(a2, 0x8);
                u64 v9 = (u64)(s32)At<u32>(a2, 0);
                u8* t10 = (u8*)(v8 + (v9 << 4));
                u64 m2;
                if ((u8*)l2 == t10) {
                    m2 = v9;
                } else {
                    u64 m0;
                    if ((u8*)((u8*)l2 + 0x10) == t10) {
                        m0 = v9;
                    } else {
                        u64 t12 = (u64)(v8 + ((u64)(s32)((u32)v9 - 1) << 4));
                        u64 v10 = At<u64>(t12, 0);
                        u64 v11 = At<u64>(t12, 0x8);
                        At<u64>(l2, 0) = v10;
                        At<u64>(l2, 0x8) = v11;
                        m0 = (u64)At<u32>(a2, 0);
                    }
                    u32 t13 = (u32)m0 - 1;
                    At<u32>(a2, 0) = t13;
                    m2 = (u64)t13;
                }
                m6 = m2;
                m5 = l2;
                m4 = r0;
            } else {
                m6 = (u64)At<u32>(a2, 0);
                m5 = (u64)l2 + 0x10;
                m4 = l1;
            }
            u8* t14 = (u8*)((u64)(At<u64>(a2, 0x8) + ((u64)(s32)(u32)m6 << 4)));
            if ((u8*)m5 != t14) {
                l1 = m4;
                l2 = m5;
                continue;
            }
            m7 = m4;
            break;
        }
        m11 = m7;
    }
    return m11;
}
