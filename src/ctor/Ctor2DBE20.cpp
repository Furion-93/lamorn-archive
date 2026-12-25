// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71002DBFFC(u64, u64) __asm__("Fn_71002DBFFC");
u64 Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2DBE20 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init2DBE20(Obj2DBE20* self, u64 a1, u8* a2);

// 0x71002DBE20
u64 Init2DBE20(Obj2DBE20* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x4);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x0);
    u32 v3 = At<u32>((void*)v0, 0x14);
    u32 t0 = (u32)((v1 != 0x0u) ? v3 : 0x0u + 1);
    if ((u64)(u64)((u8*)v2 + 0x1) > (u64)(s32)t0) {
        u32 t1 = (u32)(t0 << 1);
        u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v2 + 0x1)) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        Fn_71002DBFFC(v0, l0);
        u32 v4 = (u32)At<u8>((void*)v0, 0x4);
        if (!(v4 == 0)) {
            u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x14);
            u64 m14;
            if (l0 > v5) {
                u64 t5 = (u64)(l0 << 2);
                u64 m3;
                if (t5 == 0) {
                    m3 = 0x0;
                } else {
                    u64 r1 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                    m3 = r1;
                }
                u64 v6 = At<u64>((void*)v0, 0x18);
                u64 v7 = (u64)(s32)At<u32>((void*)v0, 0x10);
                u64 m6;
                if ((u32)v7 == 0) {
                    m6 = v6;
                } else {
                    u64 t6 = (u64)(v7 << 2);
                    u64 l1 = v6;
                    u64 l2 = t6;
                    u64 l3 = m3;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l1, 0x0);
                        u64 t7 = (u64)(l2 - 0x4ull);
                        At<u32>((void*)l3, 0x0) = v8;
                        if (l2 != 0x4ull) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            u64 nl2 = t7;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = At<u64>((void*)v0, 0x18);
                    m6 = v9;
                }
                if (m6 != 0) {
                    HeapFree((void*)m6);
                }
                At<u64>((void*)v0, 0x18) = m3;
                At<u32>((void*)v0, 0x14) = (u32)l0;
                m14 = m3;
            } else {
                u64 v16 = At<u64>((void*)v0, 0x18);
                m14 = v16;
            }
            At<u64>((void*)v0, 0x20) = m14;
        }
    }
    u64 v17 = self->mUnk08;
    u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x0);
    u64 r3 = Fn_71002DBFFC(v17, (u64)(u64)(u8*)v18 + 0x1);
    u32 v19 = (u32)At<u8>((void*)v17, 0x4);
    u64 m22;
    if (v19 == 0) {
        u32 v20 = At<u32>(a2, 0x18);
        u64 v21 = (u64)(s32)At<u32>((void*)v17, 0x8);
        u64 t13 = (u64)((u64)(u64)((u8*)v17 + 0x8) + (v21 << 2));
        At<u32>((void*)t13, 0x4) = v20;
        u32 v22 = At<u32>((void*)v17, 0x8);
        u32 t14 = (u32)(v22 + 0x1u);
        At<u32>((void*)v17, 0x8) = t14;
        m22 = r3;
    } else {
        u32 v23 = At<u32>((void*)v17, 0x10);
        u32 v24 = At<u32>((void*)v17, 0x14);
        u32 m21;
        u64 m19;
        if ((s32)v23 >= (s32)v24) {
            u32 t15 = (u32)(v24 << 1);
            u32 t16 = (u32)((v24 == 0x0u) ? 0x4u : t15);
            u64 t17 = (u64)(s32)t16;
            u64 r4 = Fn_7100611E00((u8*)v17 + 0x10, t17);
            u32 v25 = At<u32>((void*)v17, 0x10);
            m21 = v25;
            m19 = r4;
        } else {
            m21 = v23;
            m19 = r3;
        }
        u32 t18 = (u32)(m21 + 0x1u);
        u64 v26 = At<u64>((void*)v17, 0x18);
        At<u32>((void*)v17, 0x10) = t18;
        u32 v27 = At<u32>(a2, 0x18);
        u64 t19 = (u64)((u8*)v26) + ((u64)(s32)m21 << 2);
        At<u32>((void*)t19, 0x0) = v27;
        u64 v28 = At<u64>((void*)v17, 0x18);
        At<u64>((void*)v17, 0x20) = v28;
        m22 = m19;
    }
    u32 v29 = At<u32>((void*)v17, 0x0);
    u32 t20 = (u32)(v29 + 0x1u);
    At<u32>((void*)v17, 0x0) = t20;
    return m22;
}
