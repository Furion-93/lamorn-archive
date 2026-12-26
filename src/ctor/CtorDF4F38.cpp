// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100DFAE4C(u64, u64, void*, void*) __asm__("Fn_7100DFAE4C");

struct ObjDF4F38 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x3];
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u64 mUnk40;  // 0x40
};

u32 InitDF4F38(ObjDF4F38* self, u8* a1, u64 a2, u8* a3);

// 0x7100DF4F38
u32 InitDF4F38(ObjDF4F38* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk18;
    u32 v1 = At<u32>(a1, 0x64);
    At<u32>(frame, 0x2C) = 0;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v0, 0x28))(v0, a1, (u64)v1, frame + 0x2C);
    u8* v4 = At<u8*>(a1, 0x20);
    u32 m17;
    if (v4 == 0) {
        At<u32>(a3, 0) = 0;
        m17 = 1;
    } else {
        u64 v5 = At<u64>(v4, 0x20);
        u32 m14;
        if (v5 == 0) {
            At<u32>(a3, 0) = 0;
            m14 = 1;
        } else {
            u64 r1 = Fn_7100DFAE4C(v5, (u64)self->mUnk20, frame + 0x28, frame + 0xC);
            u32 m12;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m12 = 0;
            } else {
                u32 v7 = At<u8>(frame, 0xC);
                f32 m0;
                f32 m1;
                if (v7 == 0) {
                    f32 v8 = At<f32>(frame, 0x28);
                    f32 v9 = At<f32>(frame, 0x2C);
                    m0 = v8;
                    m1 = v9;
                } else {
                    f32 v10 = At<f32>(frame, 0x28);
                    m0 = -At<f32>(frame, 0x2C);
                    m1 = v10;
                }
                f32 t1 = m0 - m1;
                f32 v12 = self->mUnk28;
                f32 v13 = self->mUnk2C;
                u32 v14 = self->mUnk24;
                u32 t2 = v14 - 1;
                f32 t3 = t1 - v12;
                f32 t4 = t3 * v13;
                u32 t5 = t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4;
                u32 t6 = (u32)(((s32)t2 < (s32)t5) ? t2 : t5);
                u32 t7 = (u32)(((s32)t5 < 0) ? 0 : t6);
                f32 m7;
                if (((t7 >> 31) & 1) != 0) {
                    u8* t8 = (u8*)((u64)((u8*)self->mUnk40) + ((u64)(s32)t7 << 2));
                    m7 = At<f32>(t8, 0);
                } else {
                    f32 m2;
                    if ((s32)t2 <= (s32)t7) {
                        u8* t9 = (u8*)((u64)((u8*)self->mUnk40) + ((u64)(s32)t7 << 2));
                        m2 = At<f32>(t9, 0);
                    } else {
                        f32 t10 = (f32)(s32)t7;
                        u8* v20 = (u8*)self->mUnk40;
                        f32 t12 = v13 * __builtin_elementwise_fma(-t10, self->mUnk30, t3);
                        f32 t13 = 0.0f - t12;
                        u8* t14 = (u8*)((u64)(v20) + ((u64)(u32)t7 << 2));
                        f32 v21 = At<f32>(t14, 0);
                        u8* t16 = (u8*)((u64)(v20) + ((u64)(u32)(t7 + 1) << 2));
                        f32 v22 = At<f32>(t16, 0);
                        f32 t17 = (t13 >= 0.0f) ? 0.0f : t12;
                        f32 t19 = ((t17 + -1.0f) >= 0.0f) ? 1.0f : t17;
                        m2 = __builtin_elementwise_fma(v21, 1.0f - t19, v22 * t19);
                    }
                    m7 = m2;
                }
                At<f32>(a3, 0) = m7;
                m12 = 1;
            }
            m14 = m12;
        }
        m17 = m14;
    }
    return m17;
}
