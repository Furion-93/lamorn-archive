// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003C0878(u64) __asm__("Fn_71003C0878");
u64 Fn_7100406D48(u64) __asm__("Fn_7100406D48");
Floats4f Fn_QuatSlerp(u64, u64, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");

struct Obj406C14 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Init406C14(Obj406C14* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100406C14
u32 Init406C14(Obj406C14* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    if (!(f0 == 1.0f)) {
        u64 v0 = self->mUnk48;
        u32 v1 = At<u32>((void*)v0, 0x1C);
        if (!((s32)v1 < (s32)0x1u)) {
            u64 m4;
            u64 m2;
            u64 m3;
            f32 l0 = 1.0f;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            u64 l4 = (u64)(u64)self;
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            u64 l7 = v0;
            for (;;) {
                u64 v2 = self->mUnk50;
                u64 t0 = (u64)(v2 + l5);
                u32 v3 = (u32)At<u8>((void*)t0, 0x61);
                u64 m1;
                u64 m0;
                if (v3 != 0) {
                    u64 r0 = Fn_7100406D48(t0);
                    u64 v4 = self->mUnk48;
                    m1 = v4;
                    m0 = r0;
                } else {
                    m1 = l7;
                    m0 = t0;
                }
                u64 v5 = (u64)(s32)At<u32>((void*)m1, 0x1C);
                if ((s64)(u64)(u64)((u8*)l6 + 0x1) < (s64)v5) {
                    u64 nl4 = m0;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x68;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    u64 nl7 = m1;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m4 = v5;
                    m2 = m0;
                    m3 = m1;
                    break;
                }
            }
            if (!((s32)(u32)m4 < (s32)0x1u)) {
                u64 l8 = m2;
                u64 l9 = 0x0;
                u64 l10 = 0x0;
                u64 l11 = m3;
                for (;;) {
                    u64 v6 = self->mUnk50;
                    u64 t1 = (u64)(v6 + l9);
                    u32 v7 = (u32)At<u8>((void*)t1, 0x60);
                    u64 m6;
                    u64 m5;
                    if (v7 != 0) {
                        u64 v8 = self->mUnk40;
                        u64 t2 = (u64)(t1 + 0x38ull);
                        u32 v9 = (u32)At<u16>((void*)v8, 0x16);
                        u64 t3 = (u64)(v8 + (u64)v9);
                        u64 v10 = At<u64>((void*)t1, 0x0);
                        u32 v11 = At<u32>((void*)v10, 0x14);
                        u64 t4 = (u64)(((u64)v11 >> 21) & 0x7);
                        u64 t5 = (u64)&((u64*)(t3))[t4];
                        u64 t6 = (u64)((u64)v11 & 0x3Full);
                        u64 t7 = (u64)(((u64)v11 >> 6) & 0x3FF);
                        u64 v12 = At<u64>((void*)t5, 0x30);
                        u64 t8 = (u64)&((u64*)(v12))[t6];
                        u64 v13 = At<u64>((void*)t8, 0x0);
                        u64 t9 = (u64)&((u64*)(v13))[t7];
                        u64 t10 = (u64)(t9 + 0x4ull);
                        Floats4f r1 = Fn_QuatSlerp(t10, t2, f0);
                        At<f32>((void*)t1, 0x38) = r1.f0;
                        At<f32>((void*)t1, 0x3C) = r1.f1;
                        At<f32>((void*)t1, 0x40) = r1.f2;
                        At<f32>((void*)t1, 0x44) = r1.f3;
                        At<u8>((void*)t1, 0x60) = 0x1;
                        u64 r2 = Fn_71003C0878(t1);
                        u64 v14 = self->mUnk48;
                        m6 = v14;
                        m5 = r2;
                    } else {
                        m6 = l11;
                        m5 = l8;
                    }
                    u64 v15 = (u64)(s32)At<u32>((void*)m6, 0x1C);
                    if ((s64)(u64)(u64)((u8*)l10 + 0x1) < (s64)v15) {
                        u64 nl8 = m5;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x68;
                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                        u64 nl11 = m6;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return 0x1;
}
