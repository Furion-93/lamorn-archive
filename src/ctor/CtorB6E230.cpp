// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710005FD88(u64, void*, void*, void*, void*, void*, void*) __asm__("Fn_710005FD88");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_InitB6E474(u64, void*, void*, void*, void*, void*, void*, u64) __asm__("_Z10InitB6E474P9ObjB6E474PhS1_S1_mmmm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjB6E230 {
    u8 mPad0[0x24];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100B6E230(ObjB6E230* self, u8* a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_7100B6E230");

// 0x7100B6E230
u64 Fn_7100B6E230(ObjB6E230* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x24];
    u32 v0 = self->mUnk24;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    u32 m31;
    if (v1 != (u64)v0) {
        if (!(v1 >= (u64)v0)) {
            u64 v2 = (u64)(s32)At<u32>(a1, 0x4);
            u64 m11;
            u64 m12;
            if (v2 < (u64)v0) {
                u64 t0 = (u64)((u64)v0 << 2);
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                u64 v3 = (u64)(s32)At<u32>(a1, 0x0);
                At<u64>(loc0, 0x0) = r0;
                u64 v4 = At<u64>(a1, 0x8);
                u64 m2;
                if ((u32)v3 == 0) {
                    m2 = v4;
                } else {
                    u64 t1 = (u64)(v3 << 2);
                    u64 l0 = v4;
                    u64 l1 = r0;
                    u64 l2 = t1;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l0, 0x0);
                        u64 t2 = (u64)(l2 - 0x4ull);
                        At<u32>((void*)l1, 0x0) = v5;
                        if (l2 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            u64 nl2 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v6 = At<u64>(a1, 0x8);
                    m2 = v6;
                }
                Fn_Free(m2);
                u64 v7 = At<u64>(loc0, 0x0);
                At<u32>(a1, 0x4) = v0;
                At<u64>(a1, 0x8) = v7;
                u64 v8 = (u64)(s32)At<u32>(a1, 0x0);
                m11 = v8;
                m12 = v7;
            } else {
                u64 v9 = At<u64>(a1, 0x8);
                m11 = v1;
                m12 = v9;
            }
            u64 t3 = (u64)((u64)v0 - m11);
            if (!((s64)(u64)v0 <= (s64)m11)) {
                u64 t4 = (u64)(m12 + (m11 << 2));
                u64 t5 = (u64)(t3 << 2);
                Fn_memset(t4, 0x0, t5);
            }
        }
        At<u32>(a1, 0x0) = v0;
        u32 v10 = self->mUnk24;
        m31 = v10;
    } else {
        m31 = v0;
    }
    u64 v11 = (u64)(s32)At<u32>(a2, 0x0);
    if ((u64)m31 != v11) {
        if (!((u64)m31 <= v11)) {
            u64 v12 = (u64)(s32)At<u32>(a2, 0x4);
            u64 m43;
            u64 m44;
            if ((u64)m31 > v12) {
                u64 t6 = (u64)((u64)m31 << 2);
                u64 r3 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                u64 v13 = (u64)(s32)At<u32>(a2, 0x0);
                At<u64>(loc0, 0x0) = r3;
                u64 v14 = At<u64>(a2, 0x8);
                u64 m34;
                if ((u32)v13 == 0) {
                    m34 = v14;
                } else {
                    u64 t7 = (u64)(v13 << 2);
                    u64 l3 = v14;
                    u64 l4 = r3;
                    u64 l5 = t7;
                    for (;;) {
                        u32 v15 = At<u32>((void*)l3, 0x0);
                        u64 t8 = (u64)(l5 - 0x4ull);
                        At<u32>((void*)l4, 0x0) = v15;
                        if (l5 != 0x4ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            u64 nl5 = t8;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v16 = At<u64>(a2, 0x8);
                    m34 = v16;
                }
                Fn_Free(m34);
                u64 v17 = At<u64>(loc0, 0x0);
                At<u32>(a2, 0x4) = m31;
                At<u64>(a2, 0x8) = v17;
                u64 v18 = (u64)(s32)At<u32>(a2, 0x0);
                m43 = v18;
                m44 = v17;
            } else {
                u64 v19 = At<u64>(a2, 0x8);
                m43 = v11;
                m44 = v19;
            }
            u64 t9 = (u64)((u64)m31 - m43);
            if (!((s64)(u64)m31 <= (s64)m43)) {
                u64 t10 = (u64)(m44 + (m43 << 2));
                u64 t11 = (u64)(t9 << 2);
                Fn_memset(t10, 0x0, t11);
            }
        }
        At<u32>(a2, 0x0) = m31;
    }
    u32 v20 = At<u32>(a3, 0x0);
    if (!(v20 == 0)) {
        u32 v21 = (u32)At<u8>(a3, 0xC8);
        u64 l6 = (u64)(u64)(u8*)a3 + 0xC;
        u64 l7 = (u64)(u64)(locC + 0x2);
        u64 l8 = 0x0;
        for (;;) {
            u32 t12 = (u32)(v21 >> ((u32)l8 & 31));
            if (!(((t12 >> 0) & 1) == 0)) {
                f32 v22 = At<f32>((void*)l6, -0x8);
                f32 v23 = At<f32>((void*)l6, -0x4);
                f32 v24 = At<f32>((void*)l6, 0x0);
                u32 t13 = (u32)((v22 >= 0.0f) ? 0x0u : 0x3u);
                u32 t14 = (u32)((v22 >= 0.0f) ? 0x3u : 0x0u);
                At<u8>((void*)l7, -0x2) = (u8)t13;
                At<u8>((void*)l7, 0x1) = (u8)t14;
                u32 t15 = (u32)((!(v23 >= 0.0f)) ? 0x4u : 0x0u + 1);
                u32 t16 = (u32)((v23 >= 0.0f) ? 0x4u : 0x0u + 1);
                At<u8>((void*)l7, -0x1) = (u8)t15;
                At<u8>((void*)l7, 0x2) = (u8)t16;
                u32 t17 = (u32)((v24 >= 0.0f) ? 0x2u : 0x5u);
                At<u8>((void*)l7, 0x0) = (u8)t17;
                u32 t18 = (u32)((v24 >= 0.0f) ? 0x5u : 0x2u);
                At<u8>((void*)l7, 0x3) = (u8)t18;
            }
            if ((u64)v20 != (u64)(u64)((u8*)l8 + 0x1)) {
                u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                u64 nl7 = (u64)(u64)(u8*)l7 + 0x6;
                u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v25 = self->mUnk40;
    u64 v26 = self->mUnk50;
    u32 v27 = At<u32>((void*)v25, 0x0);
    u64 t19 = (u64)(v26 + (u64)v27);
    u64 m69;
    if ((u64)a4 != 0) {
        u64 r6 = Fn_InitB6E474(t19, a1, a2, self, (u8*)self + 0xC, a3, (locC + 0x0), a4);
        m69 = r6;
    } else {
        u64 r7 = Fn_710005FD88(t19, a1, a2, self, (u8*)self + 0xC, a3, (locC + 0x0));
        m69 = r7;
    }
    return m69;
}
