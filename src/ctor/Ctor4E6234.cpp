// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4E6234 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71004E6234(Obj4E6234* self, u64 a1, u8* a2) __asm__("Fn_71004E6234");

// 0x71004E6234
u64 Fn_71004E6234(Obj4E6234* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 v2 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u64 m36;
    u64 m38;
    u64 m39;
    if ((u64)((u64)v1 + 0x1) > v2) {
        At<u64>(frame, 0x8) = (u64)(u64)a2;
        At<u64>(frame, 0x10) = t3;
        u32 t4 = (u32)((u32)v2 << 1);
        u32 t5 = (u32)(((u32)v2 == 0x0u) ? 0x4u : t4);
        u64 t6 = (u64)(s32)t5;
        At<u64>(frame, 0x0) = a1;
        At<void*>(frame, 0x38) = self;
        u64 l0 = t6;
        for (;;) {
            u64 t7 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v1 + 0x1)) {
                l0 = t7;
                continue;
            } else {
                break;
            }
        }
        u64 t8 = (u64)(l0 + (l0 << 2));
        u64 t9 = (u64)(t8 << 2);
        u64 m5;
        u64 m4;
        if (t9 == 0) {
            u64 v3 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x18) = 0x0;
            m5 = t0;
            m4 = v3;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
            u64 v4 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x18) = r0;
            u64 v5 = At<u64>((void*)v4, 0x8);
            u64 v6 = At<u64>(frame, 0x0);
            u64 t10 = (u64)(v6 - v5);
            u64 t11 = (u64)(((__int128)(s64)t10 * (__int128)(s64)0x6666666666666667ull) >> 64);
            u64 t12 = (u64)((s64)t11 >> 3);
            u64 t13 = (u64)(t12 + (t11 >> 63));
            m5 = t10;
            m4 = t13;
        }
        u64 m12;
        if ((s64)m5 < (s64)0x1ull) {
            m12 = 0x0;
        } else {
            u64 v7 = At<u64>(frame, 0x38);
            u64 v8 = At<u64>(frame, 0x18);
            u64 t14 = (u64)(((s64)m4 > (s64)0x1ull) ? m4 : 0x0ull + 1);
            u64 l1 = 0x0;
            u64 l2 = t14;
            for (;;) {
                u64 v9 = At<u64>((void*)v7, 0x8);
                u64 t15 = (u64)(v8 + l1);
                u64 t16 = (u64)(l2 - 0x1ull);
                u64 t17 = (u64)(v9 + l1);
                u64 v10 = At<u64>((void*)t17, 0x0);
                u64 v11 = At<u64>((void*)t17, 0x8);
                u32 v12 = At<u32>((void*)t17, 0x10);
                At<u32>((void*)t15, 0x10) = v12;
                At<u64>((void*)t15, 0x0) = v10;
                At<u64>((void*)t15, 0x8) = v11;
                if (l2 != 0x1ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    u64 nl2 = t16;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            m12 = t14;
        }
        u64 v13 = At<u64>(frame, 0x18);
        u64 t18 = (u64)(v13 + m12 * 0x14ull);
        u64 v14 = At<u64>(frame, 0x8);
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v14, 0x8);
        u32 v17 = At<u32>((void*)v14, 0x10);
        At<u32>((void*)t18, 0x10) = v17;
        At<u64>((void*)t18, 0x0) = v15;
        At<u64>((void*)t18, 0x8) = v16;
        u64 v18 = At<u64>(frame, 0x38);
        u64 v19 = (u64)(s32)At<u32>((void*)v18, 0x0);
        if (m4 < v19) {
            u64 v20 = At<u64>(frame, 0x18);
            u64 t19 = (u64)(m4 + (m4 << 2));
            u64 t20 = (u64)(t19 << 2);
            u64 t21 = (u64)(v20 + m12 * 0x14ull);
            u64 t22 = (u64)(t21 + 0x14ull);
            u64 l3 = t20;
            u64 l4 = m4;
            u64 l5 = t22;
            for (;;) {
                u64 v21 = At<u64>(frame, 0x38);
                u64 v22 = At<u64>((void*)v21, 0x8);
                u64 t23 = (u64)(v22 + l3);
                u64 v23 = At<u64>((void*)t23, 0x0);
                u64 v24 = At<u64>((void*)t23, 0x8);
                u32 v25 = At<u32>((void*)t23, 0x10);
                At<u32>((void*)l5, 0x10) = v25;
                At<u64>((void*)l5, 0x0) = v23;
                At<u64>((void*)l5, 0x8) = v24;
                u64 v26 = (u64)(s32)At<u32>((void*)v21, 0x0);
                if ((u64)((u64)l4 + 0x1) >= v26) {
                    break;
                } else {
                    u64 nl3 = (u64)((u64)l3 + 0x14);
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    u64 nl5 = (u64)((u64)l5 + 0x14);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
        }
        u64 v27 = At<u64>(frame, 0x38);
        u64 v28 = At<u64>((void*)v27, 0x8);
        if (v28 != 0) {
            HeapFree((void*)v28);
        }
        u64 v35 = At<u64>(frame, 0x38);
        At<u32>((void*)v35, 0x4) = (u32)l0;
        u64 v36 = At<u64>(frame, 0x18);
        u64 v37 = At<u64>(frame, 0x10);
        At<u64>((void*)v35, 0x8) = v36;
        m36 = v35;
        m38 = v37;
        m39 = v36;
    } else {
        u64 t29 = (u64)(~t3);
        if (!((s64)(u64)(t29 + v1) < 0)) {
            u64 t30 = (u64)(v1 + (v1 << 2));
            u64 t31 = (u64)(t3 - v1);
            u64 t32 = (u64)(t30 << 2);
            u64 l6 = t32;
            u64 l7 = t31;
            for (;;) {
                u64 v38 = self->mUnk08;
                u64 t33 = (u64)(v0 + l6);
                u64 t34 = (u64)(l7 + 0x1ull);
                u64 t35 = (u64)(v38 + l6);
                u64 v39 = At<u64>((void*)t35, -0x14);
                u64 v40 = At<u64>((void*)t35, -0xC);
                u32 v41 = At<u32>((void*)t35, -0x4);
                At<u32>((void*)t33, 0x10) = v41;
                At<u64>((void*)t33, 0x0) = v39;
                At<u64>((void*)t33, 0x8) = v40;
                if (!((u64)(l7 + 0x1ull) < l7)) {
                    u64 nl6 = (u64)((u64)l6 - 0x14);
                    u64 nl7 = t34;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v42 = At<u32>(a2, 0x10);
        u64 t36 = (u64)(v0 + t3 * 0x14ull);
        u64 v43 = At<u64>(a2, 0x0);
        u64 v44 = At<u64>(a2, 0x8);
        At<u32>((void*)t36, 0x10) = v42;
        At<u64>((void*)t36, 0x0) = v43;
        At<u64>((void*)t36, 0x8) = v44;
        u64 v45 = self->mUnk08;
        m36 = (u64)(u64)self;
        m38 = t3;
        m39 = v45;
    }
    u32 v46 = At<u32>((void*)m36, 0x0);
    u32 t37 = (u32)(v46 + 0x1u);
    At<u32>((void*)m36, 0x0) = t37;
    u64 t38 = (u64)(m39 + m38 * 0x14ull);
    return t38;
}
