// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj649B98 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init649B98(Obj649B98* self, u64 a1, u64 a2, u64 a3);

// 0x7100649B98
u64 Init649B98(Obj649B98* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 v2 = self->mUnk08;
    u64 m85;
    u64 m94;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        At<void*>(frame, 0x28) = self;
        u32 t2 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t1);
        At<u64>(frame, 0x18) = a2;
        u64 t3 = (u64)(s32)t2;
        At<u64>(frame, 0x0) = a3;
        At<u64>(frame, 0x8) = a1;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = (u64)(l0 + (l0 << 2));
        At<u64>(frame, 0x10) = l0;
        u64 t6 = (u64)(t5 << 2);
        u64 m19;
        if (t6 == 0) {
            At<u64>(frame, 0x20) = 0x0;
            m19 = v2;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u64 v3 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x20) = r0;
            u64 v4 = At<u64>((void*)v3, 0x8);
            m19 = v4;
        }
        u64 v5 = At<u64>(frame, 0x8);
        u64 t7 = (u64)(v5 - m19);
        u64 t8 = (u64)(((__int128)(s64)t7 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t9 = (u64)((s64)t8 >> 3);
        u64 t10 = (u64)(t9 + (t8 >> 63));
        u64 m34;
        if ((s64)t7 < (s64)0x1ull) {
            m34 = 0x0;
        } else {
            u64 v6 = At<u64>(frame, 0x20);
            u64 v7 = At<u64>(frame, 0x28);
            u64 t11 = (u64)(((s64)t10 > (s64)0x1ull) ? t10 : 0x0ull + 1);
            u64 l1 = 0x0;
            u64 l2 = t11;
            for (;;) {
                u64 v8 = At<u64>((void*)v7, 0x8);
                u64 t12 = (u64)(v6 + l1);
                u64 t13 = (u64)(l2 - 0x1ull);
                u64 t14 = (u64)(v8 + l1);
                u64 v9 = At<u64>((void*)t14, 0x0);
                u64 v10 = At<u64>((void*)t14, 0x8);
                u32 v11 = At<u32>((void*)t14, 0x10);
                At<u32>((void*)t12, 0x10) = v11;
                At<u64>((void*)t12, 0x0) = v9;
                At<u64>((void*)t12, 0x8) = v10;
                if (l2 != 0x1ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                    u64 nl2 = t13;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            m34 = t11;
        }
        u64 v12 = At<u64>(frame, 0x18);
        u64 m45;
        if (v12 == 0) {
            m45 = m34;
        } else {
            u64 v13 = At<u64>(frame, 0x18);
            u64 t15 = (u64)(m34 + v13);
            u64 v14 = At<u64>(frame, 0x20);
            u64 t16 = (u64)(v14 + m34 * 0x14ull);
            u64 v15 = At<u64>(frame, 0x0);
            u64 l3 = v13;
            u64 l4 = v15;
            u64 l5 = t16;
            for (;;) {
                u64 v16 = At<u64>((void*)l4, 0x0);
                u64 v17 = At<u64>((void*)l4, 0x8);
                u64 t17 = (u64)(l3 - 0x1ull);
                u32 v18 = At<u32>((void*)l4, 0x10);
                At<u32>((void*)l5, 0x10) = v18;
                At<u64>((void*)l5, 0x0) = v16;
                At<u64>((void*)l5, 0x8) = v17;
                if (l3 != 0x1ull) {
                    u64 nl3 = t17;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            m45 = t15;
        }
        u64 v19 = At<u64>(frame, 0x28);
        u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x0);
        if (!(t10 >= v20)) {
            u64 v21 = At<u64>(frame, 0x20);
            u64 t18 = (u64)(t10 + (t10 << 2));
            u64 t19 = (u64)(t18 << 2);
            u64 t20 = (u64)(v21 + m45 * 0x14ull);
            u64 l6 = t19;
            u64 l7 = t10;
            u64 l8 = t20;
            for (;;) {
                u64 v22 = At<u64>((void*)v19, 0x8);
                u64 t21 = (u64)(v22 + l6);
                u64 v23 = At<u64>((void*)t21, 0x0);
                u64 v24 = At<u64>((void*)t21, 0x8);
                u32 v25 = At<u32>((void*)t21, 0x10);
                At<u32>((void*)l8, 0x10) = v25;
                At<u64>((void*)l8, 0x0) = v23;
                At<u64>((void*)l8, 0x8) = v24;
                u64 v26 = (u64)(s32)At<u32>((void*)v19, 0x0);
                if ((u64)(u64)((u8*)l7 + 0x1) < v26) {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x14;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v27 = At<u64>((void*)v19, 0x8);
        Fn_Free(v27);
        u64 v28 = At<u64>(frame, 0x20);
        u64 v29 = At<u64>(frame, 0x28);
        At<u64>((void*)v29, 0x8) = v28;
        u64 v30 = At<u64>(frame, 0x10);
        u64 v31 = At<u64>(frame, 0x18);
        At<u32>((void*)v29, 0x4) = (u32)v30;
        m85 = v29;
        m94 = v31;
    } else {
        u64 t22 = (u64)((u64)a1 - v2);
        u64 t23 = (u64)((s64)t22 >> 2);
        u64 t24 = (u64)(t23 * 0xCCCCCCCCCCCCCCCDull);
        u64 t25 = (u64)(~t24);
        if ((s64)(u64)(t25 + v0) >= 0) {
            u64 t26 = (u64)(t24 - v0);
            u64 t27 = (u64)(v0 + (v0 << 2));
            u64 t28 = (u64)(v2 + (u64)a2 * 0x14ull);
            u64 t29 = (u64)(t27 << 2);
            u64 t30 = (u64)(t28 - 0x14ull);
            u64 l9 = t26;
            u64 l10 = t29;
            for (;;) {
                u64 v32 = self->mUnk08;
                u64 t31 = (u64)(t30 + l10);
                u64 t32 = (u64)(l9 + 0x1ull);
                u64 t33 = (u64)(v32 + l10);
                u64 v33 = At<u64>((void*)t33, -0x14);
                u64 v34 = At<u64>((void*)t33, -0xC);
                u32 v35 = At<u32>((void*)t33, -0x4);
                At<u32>((void*)t31, 0x10) = v35;
                At<u64>((void*)t31, 0x0) = v33;
                At<u64>((void*)t31, 0x8) = v34;
                if (((u64)(l9 + 0x1ull) < l9)) {
                    break;
                } else {
                    u64 nl9 = t32;
                    u64 nl10 = (u64)(u64)(u8*)l10 - 0x14;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 t34 = (u64)(v2 + t24 * 0x14ull);
            u64 l11 = a3;
            u64 l12 = t34;
            u64 l13 = a2;
            for (;;) {
                u64 v36 = At<u64>((void*)l11, 0x0);
                u64 v37 = At<u64>((void*)l11, 0x8);
                u64 t35 = (u64)(l13 - 0x1ull);
                u32 v38 = At<u32>((void*)l11, 0x10);
                At<u32>((void*)l12, 0x10) = v38;
                At<u64>((void*)l12, 0x0) = v36;
                At<u64>((void*)l12, 0x8) = v37;
                if (l13 != 0x1ull) {
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x14;
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x14;
                    u64 nl13 = t35;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
        }
        m85 = (u64)(u64)self;
        m94 = a2;
    }
    u32 v39 = At<u32>((void*)m85, 0x0);
    u32 t36 = (u32)(v39 + (u32)m94);
    At<u32>((void*)m85, 0x0) = t36;
    return m85;
}
