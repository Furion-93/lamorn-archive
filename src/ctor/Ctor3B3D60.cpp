// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj3B3D60 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_71003B3D60(Obj3B3D60* self, u64 a1) __asm__("Fn_71003B3D60");

// 0x71003B3D60
u64 Fn_71003B3D60(Obj3B3D60* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x97EE0FEAu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m10 = m4;
    }
    u32 v6 = At<u32>((void*)m10, 0x0);
    u64 m39;
    if ((u32)(v6 + 0x1u) == 0) {
        m39 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m33;
        if (v7 == 0) {
            m33 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m27;
            if (v8 != v6) {
                m27 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m21;
                if (t11 != 0x2u) {
                    m21 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v0, 0x38);
                    u64 v11 = At<u64>((void*)v7, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u64 r0 = ((u64 (*)(u64))v12)(v7);
                    if (!((u32)r0 != 0x97EE0FEAu)) {
                        u64 v13 = self->mUnk30;
                        f32 v14 = At<f32>((void*)v10, 0x4);
                        f32 v15 = At<f32>((void*)v10, 0xC);
                        f32 v16 = At<f32>((void*)v10, 0x14);
                        f32 v17 = At<f32>((void*)v10, 0x24);
                        f32 v18 = At<f32>((void*)v10, 0x1C);
                        f32 v19 = At<f32>((void*)v10, 0x2C);
                        f32 v20 = At<f32>((void*)v13, 0xDA8);
                        f32 t12 = v20 * 0.0f;
                        f32 t13 = v20 * v14;
                        f32 t14 = v20 * v16;
                        f32 t15 = v20 * v17;
                        f32 t16 = v18 + v20;
                        f32 t17 = v15 + t12;
                        f32 t18 = v15 + t13;
                        f32 v21 = At<f32>((void*)v7, 0x6B8);
                        f32 t19 = v19 + t12;
                        f32 t20 = v18 + t14;
                        f32 t21 = v19 + t15;
                        f32 v22 = At<f32>((void*)v7, 0x6BC);
                        f32 t22 = t17 - t18;
                        f32 t23 = t16 - t20;
                        f32 t24 = t19 - t21;
                        f32 t25 = t22 + v21;
                        f32 t26 = t23 + v22;
                        At<f32>((void*)v7, 0x6B8) = t25;
                        f32 v23 = At<f32>((void*)v7, 0x6C0);
                        At<f32>((void*)v7, 0x6BC) = t26;
                        f32 t27 = t24 + v23;
                        At<f32>((void*)v7, 0x6C0) = t27;
                    }
                    m21 = r0;
                }
                m27 = m21;
            }
            m33 = m27;
        }
        m39 = m33;
    }
    return m39;
}
