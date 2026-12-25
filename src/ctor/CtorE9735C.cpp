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
u64 Fn_710056D5A0(void*, void*, f32) __asm__("Fn_710056D5A0");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats3f Fn_VecHolderEA49D0_Get(void*) __asm__("_ZNK15VecHolderEA49D03GetEv");
f32 Fn_ViewHeightEA47B0(void*, f32) __asm__("_Z16ViewHeightEA47B0PKff");

struct ObjE9735C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

void Fn_7100E9735C(ObjE9735C* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100E9735C");

// 0x7100E9735C
void Fn_7100E9735C(ObjE9735C* self, u64 a1, u8* a2, u64 a3) {
    alignas(4) u8 loc58[0x4];
    alignas(4) u8 loc5C[0x4];
    u64 t0 = (u64)((u64)a3 & 0xFFFFFFFFull);
    u64 r0 = Fn_FindKind7AA90231(a1, t0);
    u64 m22;
    if (r0 == 0) {
        m22 = r0;
    } else {
        u64 v0 = At<u64>((void*)r0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0xC8);
        u64 r1 = ((u64 (*)(u64))v1)(r0);
        u32 v2 = (u32)At<u8>((void*)r1, 0x78);
        self->mUnk20 = (u8)v2;
        u64 v3 = self->mUnk10;
        u32 v4 = (u32)At<u8>((void*)v3, 0x40);
        u64 rt0 = r1 + 0x4;
        u64 t1 = (u64)((v4 == 0x0u) ? rt0 : (u64)(u64)((u8*)r1 + 0x70));
        f32 v5 = At<f32>((void*)t1, 0x0);
        self->mUnk1C = v5;
        f32 v6 = At<f32>(a2, 0x4C);
        f32 v7 = At<f32>(a2, 0x50);
        At<f32>(loc58, 0x0) = v6;
        f32 v8 = At<f32>(a2, 0x5C);
        f32 v9 = At<f32>(a2, 0x60);
        f32 v10 = At<f32>(a2, 0x6C);
        f32 v11 = At<f32>(a2, 0x70);
        Floats3f r2 = Fn_VecHolderEA49D0_Get(a2);
        f32 v12 = At<f32>((void*)r1, 0x0);
        f32 v13 = At<f32>((void*)r1, 0x4);
        f32 v14 = At<f32>((void*)r1, 0x18);
        f32 v15 = At<f32>((void*)r1, 0x1C);
        f32 t2 = v13 - v15;
        f32 v16 = At<f32>((void*)r1, 0x20);
        f32 t3 = v12 - v14;
        f32 v17 = At<f32>((void*)r1, 0x8);
        f32 t4 = v17 - v16;
        f32 v18 = At<f32>((void*)r1, 0x70);
        f32 t5 = r2.f0 - t3;
        f32 t6 = v18 - t2;
        f32 t7 = r2.f2 - t4;
        f32 t8 = (t6 >= 0.0f) ? t2 : v18;
        f32 t9 = r2.f1 - t8;
        f32 t10 = v9 * t9;
        f32 t11 = __builtin_elementwise_fma(t5, v7, t10);
        f32 t12 = __builtin_elementwise_fma(t7, v11, t11);
        f32 r3 = Fn_ViewHeightEA47B0((u8*)a2 + 0x78, t12);
        f32 v19 = At<f32>(loc58, 0x0);
        f32 t13 = v8 * t9;
        u64 v20 = self->mUnk10;
        At<u32>(loc5C, 0x0) = 0x0;
        f32 t14 = __builtin_elementwise_fma(t5, v19, t13);
        f32 t15 = __builtin_elementwise_fma(t7, v10, t14);
        f32 t16 = t15 / r3;
        f32 t17 = t16 + 0.5f;
        u64 r4 = Fn_710056D5A0((u8*)v20 + 0x8, (loc5C + 0x0), t17);
        u64 m16;
        if ((((u32)r4 >> 0) & 1) == 0) {
            u64 v21 = self->mUnk10;
            f32 v22 = At<f32>((void*)v21, 0x28);
            u64 m10;
            if (!(t17 < v22)) {
                f32 v23 = At<f32>((void*)v21, 0x2C);
                u64 m4;
                if (!(v23 < t17)) {
                    m4 = (u64)(u64)(u8*)v21 + 0x8;
                } else {
                    f32 r5 = Fn_710046DAF4((u8*)v21 + 0x8);
                    self->mUnk18 = r5;
                    m4 = 0x0;
                }
                m10 = m4;
            } else {
                f32 r6 = Fn_710046DB10((u8*)v21 + 0x8);
                self->mUnk18 = r6;
                m10 = 0x0;
            }
            m16 = m10;
        } else {
            f32 v24 = At<f32>(loc5C, 0x0);
            self->mUnk18 = v24;
            m16 = r4;
        }
        m22 = m16;
    }
}
