// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018F0BCC[] __asm__("g_71018F0BCC");
extern u8 G_71018F0BD0[] __asm__("g_71018F0BD0") __attribute__((aligned(8)));
u64 Fn_HandleOwner4760C0_ResolveLink(void*, u64) __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3") NOCAPTURE;
bool Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf") NOCAPTURE;
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj4B9A70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3C0];
    u64 mUnk3E8;  // 0x3E8
};

u64 Fn_71004B9A70(Obj4B9A70* self, u64 a1) __asm__("Fn_71004B9A70");

// 0x71004B9A70
u64 Fn_71004B9A70(Obj4B9A70* self, u64 a1) {
    alignas(4) u8 loc4[0x8];
    alignas(4) u8 locC[0x14];
    u64 v0 = self->mUnk3E8;
    if (v0 != 0) {
        u64 r0 = Fn_HandleOwner4760C0_ResolveLink(self, a1);
        u64 m42;
        if (r0 == 0) {
            m42 = r0;
        } else {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x38);
            u64 v3 = At<u64>((void*)r0, 0x20);
            u64 v4 = At<u64>((void*)v3, 0x38);
            f32 v5 = At<f32>((void*)v2, 0x3C);
            f32 v6 = At<f32>((void*)v2, 0x44);
            f32 v7 = At<f32>((void*)v4, 0x3C);
            f32 t0 = v7 - v5;
            f32 v8 = At<f32>((void*)v4, 0x44);
            u8 t1 = __atomic_load_n((u8*)(G_71018F0BD0), __ATOMIC_ACQUIRE);
            f32 t2 = v8 - v6;
            f32 m6;
            f32 m7;
            if ((((u32)t1 >> 0) & 1) == 0) {
                At<f32>(loc4, 0x0) = t2;
                At<f32>(loc4, 0x4) = t0;
                u64 r1 = Fn___cxa_guard_acquire(G_71018F0BD0);
                f32 v9 = At<f32>(loc4, 0x0);
                f32 v10 = At<f32>(loc4, 0x4);
                f32 m0;
                f32 m1;
                if ((u32)r1 == 0) {
                    m0 = v10;
                    m1 = v9;
                } else {
                    At<u32>(G_71018F0BCC, 0) = 0x3E32B8C2;
                    Fn___cxa_guard_release(G_71018F0BD0);
                    f32 v11 = At<f32>(loc4, 0x0);
                    f32 v12 = At<f32>(loc4, 0x4);
                    m0 = v12;
                    m1 = v11;
                }
                m6 = m0;
                m7 = m1;
            } else {
                m6 = t0;
                m7 = t2;
            }
            u64 v13 = self->mUnk20;
            At<f32>(locC, 0x0) = m6;
            At<f32>(locC, 0x4) = m7;
            u64 v14 = At<u64>((void*)v13, 0x38);
            f32 v15 = At<f32>((void*)v14, 0x8);
            f32 v16 = At<f32>((void*)v14, 0x28);
            At<f32>(locC, 0xC) = v15;
            At<f32>(locC, 0x10) = v16;
            bool r3 = Fn_WithinAngle2D((locC + 0x0), (locC + 0xC), G_71018F0BCC);
            u32 m33;
            if (!r3) {
                goto tail0;
            }
            {
                u64 v17 = self->mUnk3E8;
                u32 v18 = At<u32>((void*)v17, 0x0);
                u32 m23;
                if (v18 != 0x3u) {
                    u32 m16;
                    if (v18 != 0x4u) {
                        if (v18 == 0x2u) {
                            goto tail1;
                        } else {
                            goto tail0;
                        }
                    } else {
                        goto tail1;
                    }
                    tail1:;
                    {
                        f32 v19 = At<f32>((void*)v2, 0x3C);
                        At<u32>(locC, 0x4) = 0x0;
                        f32 v20 = At<f32>((void*)v4, 0x3C);
                        f32 t3 = v19 - v20;
                        f32 v21 = At<f32>((void*)v2, 0x44);
                        f32 v22 = At<f32>((void*)v4, 0x44);
                        At<f32>(locC, 0x0) = t3;
                        f32 t4 = v21 - v22;
                        At<f32>(locC, 0x8) = t4;
                        f32 r4 = Fn_SafeNormalize73A394((locC + 0x0));
                        f32 v23 = At<f32>((void*)v17, 0x4);
                        f32 t5 = v23 + 0.5f;
                        u32 t6 = (u32)((r4 < t5) ? 1 : 0);
                        m16 = t6;
                    }
                    m23 = m16;
                } else {
                    u64 v24 = At<u64>((void*)r0, 0x20);
                    f32 v25 = At<f32>((void*)v17, 0x4);
                    u64 v26 = At<u64>((void*)v24, 0x38);
                    f32 v27 = At<f32>((void*)v26, 0x8);
                    f32 v28 = At<f32>((void*)v26, 0x18);
                    f32 v29 = At<f32>((void*)v26, 0x28);
                    f32 t7 = v27 * v25;
                    f32 t8 = v28 * v25;
                    f32 t9 = v29 * v25;
                    f32 v30 = At<f32>((void*)v4, 0x3C);
                    f32 v31 = At<f32>((void*)v4, 0x40);
                    f32 t10 = v30 + t7;
                    f32 v32 = At<f32>((void*)v4, 0x44);
                    f32 t11 = t8 + v31;
                    f32 t12 = t9 + v32;
                    f32 v33 = At<f32>((void*)v2, 0x3C);
                    f32 v34 = At<f32>((void*)v2, 0x40);
                    f32 t13 = t11 - v34;
                    f32 t14 = t10 - v33;
                    f32 v35 = At<f32>((void*)v2, 0x44);
                    f32 t15 = t13 * t13;
                    f32 t16 = t12 - v35;
                    f32 t17 = __builtin_elementwise_fma(t14, t14, t15);
                    f32 t18 = __builtin_elementwise_fma(t16, t16, t17);
                    u32 t19 = (u32)((t18 <= 0.25f) ? 1 : 0);
                    m23 = t19;
                }
                m33 = m23;
                goto tail3;
            }
            tail0:;
            {
                m33 = 0x0;
            }
            tail3:;
            m42 = (u64)m33;
        }
        return m42;
    } else {
        return 0x0;
    }
}
