// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u32 Fn_710041C540(void*, u64) __asm__("Fn_710041C540");
Floats4f Fn_7100603AF0(u64, u64, f32) __asm__("Fn_7100603AF0");
u32 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");

struct Obj1E3990 {
    u8 mPad0[0x100];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x14];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x48];
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x34];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
};

u32 Init1E3990(Obj1E3990* self, u8* a1, f32 f0);

// 0x71001E3990
u32 Init1E3990(Obj1E3990* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnk1A0;
    if (!(v0 == 0)) {
        u32 t0 = (u32)(v0 - 0x1u);
        if (v0 == 0x1u) {
            u64 v1 = self->mUnk1A8;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v1, 0x8);
            At<u64>(a1, 0x0) = v2;
            At<u64>(a1, 0x8) = v3;
        } else {
            f32 t1 = __builtin_fabsf(f0);
            f32 v4 = G_71013BEEAC;
            if (!(t1 < v4)) {
                f32 v5 = self->mUnk168;
                f32 t2 = __builtin_fabsf(f0 - v5);
                if (!(t2 < v4)) {
                    u32 r0 = Fn_KeyIndex492D58((u8*)self + 0xC0, f0);
                    u32 v6 = self->mUnk100;
                    u32 t3 = (u32)((u32)r0 + 0x1u);
                    u32 t4 = (u32)(v6 - 0x1u);
                    u32 t5 = (u32)((t3 >= t4) ? t4 : (u32)r0 + 1);
                    u32 r1 = Fn_710041C540((u8*)self + 0xC0, (u64)(u32)r0);
                    u64 v7 = self->mUnk118;
                    u64 t6 = (u64)((u8*)v7) + ((u64)(u32)r1 << 2);
                    f32 v8 = At<f32>((void*)t6, 0x0);
                    u32 r2 = Fn_710041C540((u8*)self + 0xC0, (u64)t5);
                    if ((u32)r0 != t5) {
                        u64 v9 = self->mUnk118;
                        u64 t7 = (u64)((u8*)v9) + ((u64)(u32)r2 << 2);
                        f32 v10 = At<f32>((void*)t7, 0x0);
                        f32 t8 = v10 - v8;
                        f32 m0;
                        if (!(t8 > 0.0f)) {
                            m0 = 0.0f;
                        } else {
                            f32 t9 = f0 - v8;
                            f32 t10 = t9 / t8;
                            m0 = t10;
                        }
                        u64 v11 = self->mUnk1A8;
                        u64 t11 = (u64)(v11 + ((u64)(u32)(u32)r0 << 4));
                        u64 t12 = (u64)(v11 + ((u64)(u32)t5 << 4));
                        Floats4f r3 = Fn_7100603AF0(t11, t12, m0);
                        At<f32>(a1, 0x0) = r3.f0;
                        At<f32>(a1, 0x4) = r3.f1;
                        At<f32>(a1, 0x8) = r3.f2;
                        At<f32>(a1, 0xC) = r3.f3;
                    } else {
                        u64 v12 = self->mUnk1A8;
                        u64 t13 = (u64)(v12 + ((u64)(u32)(u32)r0 << 4));
                        u64 v13 = At<u64>((void*)t13, 0x0);
                        u64 v14 = At<u64>((void*)t13, 0x8);
                        At<u64>(a1, 0x0) = v13;
                        At<u64>(a1, 0x8) = v14;
                    }
                } else {
                    u64 v15 = self->mUnk1A8;
                    u64 t14 = (u64)(v15 + ((u64)(s32)t0 << 4));
                    u64 v16 = At<u64>((void*)t14, 0x0);
                    u64 v17 = At<u64>((void*)t14, 0x8);
                    At<u64>(a1, 0x0) = v16;
                    At<u64>(a1, 0x8) = v17;
                }
            } else {
                u64 v18 = self->mUnk1A8;
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v18, 0x8);
                At<u64>(a1, 0x0) = v19;
                At<u64>(a1, 0x8) = v20;
            }
        }
    }
    u32 t15 = (u32)((v0 != 0x0u) ? 1 : 0);
    return t15;
}
