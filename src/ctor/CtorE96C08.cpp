// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710046DAF4(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_710056D5A0(void*, void*, f32, f32, f32) __asm__("Fn_710056D5A0");
Floats3f Fn_VecHolderEA49D0_Get(void*) __asm__("_ZNK15VecHolderEA49D03GetEv");
f32 Fn_ViewWidthEA47F0(u64, void*, f32) __asm__("_Z15ViewWidthEA47F0PK15ViewOwnerEA47F0PKff");

struct ObjE96C08 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
};

void Fn_7100E96C08(ObjE96C08* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100E96C08");

// 0x7100E96C08
void Fn_7100E96C08(ObjE96C08* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    f32 v0 = At<f32>(a2, 0x48);
    f32 v1 = At<f32>(a2, 0x58);
    f32 v2 = At<f32>(a2, 0x68);
    At<f32>(loc8, 0x0) = v0;
    f32 v3 = At<f32>(a2, 0x50);
    f32 v4 = At<f32>(a2, 0x60);
    f32 v5 = At<f32>(a2, 0x70);
    Floats3f r0 = Fn_VecHolderEA49D0_Get(a2);
    f32 v6 = At<f32>(a3, 0x0);
    f32 v7 = At<f32>(a3, 0x4);
    f32 t0 = v7 - r0.f1;
    f32 t1 = v6 - r0.f0;
    f32 v8 = At<f32>(a3, 0x8);
    f32 t2 = v8 - r0.f2;
    f32 t3 = v4 * t0;
    f32 t4 = __builtin_elementwise_fma(t1, v3, t3);
    f32 t5 = __builtin_elementwise_fma(t2, v5, t4);
    f32 r1 = Fn_ViewWidthEA47F0(a1, (u8*)a2 + 0x78, t5);
    f32 v9 = At<f32>(loc8, 0x0);
    f32 t6 = -(v1 * t0);
    u64 v10 = self->mUnk10;
    At<u32>(locC, 0x0) = 0x0;
    f32 t7 = __builtin_elementwise_fma(-(t1), v9, t6);
    f32 t8 = __builtin_elementwise_fma(-(t2), v2, t7);
    f32 t9 = t8 / r1;
    f32 t10 = t9 + 0.5f;
    u64 r2 = Fn_710056D5A0((u8*)v10 + 0x8, (locC + 0x0), t10, 0.5f, v9);
    u64 m16;
    if ((((u32)r2 >> 0) & 1) == 0) {
        u64 v11 = self->mUnk10;
        f32 v12 = At<f32>((void*)v11, 0x28);
        u64 m10;
        if (!(t10 < v12)) {
            f32 v13 = At<f32>((void*)v11, 0x2C);
            u64 m4;
            if (!(v13 < t10)) {
                m4 = (u64)(u64)(u8*)v11 + 0x8;
            } else {
                f32 r3 = Fn_710046DAF4((u8*)v11 + 0x8);
                self->mUnk18 = r3;
                m4 = 0x0;
            }
            m10 = m4;
        } else {
            f32 r4 = Fn_710046DB10((u8*)v11 + 0x8);
            self->mUnk18 = r4;
            m10 = 0x0;
        }
        m16 = m10;
    } else {
        f32 v14 = At<f32>(locC, 0x0);
        self->mUnk18 = v14;
        m16 = r2;
    }
}
