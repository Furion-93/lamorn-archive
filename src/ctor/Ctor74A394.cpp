// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_ReserveCallbacks6F8104(u64, u64) __asm__("_Z22ReserveCallbacks6F8104P13CallbackArraym");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj74A394 {
    u8 mPad0[0x1E30];
    u32 mUnk1E30;  // 0x1E30
    u32 mUnk1E34;  // 0x1E34
    u64 mUnk1E38;  // 0x1E38
};

void Init74A394(Obj74A394* self, u8* a1);

// 0x710074A394
void Init74A394(Obj74A394* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk1E34;
    u64 t0 = (u64)((u64)(u64)self + 0x1E30ull);
    u32 v1 = self->mUnk1E30;
    u64 t1 = (u64)(s32)v1;
    u64 t2 = (u64)(t1 + 0x1ull);
    u32 m18;
    u64 m17;
    if (t2 <= v0) {
        m18 = v1;
        m17 = v0;
    } else {
        u32 t3 = (u32)((u32)v0 << 1);
        u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
        u64 t5 = (u64)(s32)t4;
        u64 l0 = t5;
        for (;;) {
            u64 t6 = (u64)(l0 << 1);
            if (l0 < t2) {
                l0 = t6;
                continue;
            } else {
                break;
            }
        }
        u64 t7 = (u64)(l0 << 5);
        u32 m4;
        u64 m5;
        u64 m3;
        if (t7 == 0) {
            m4 = v1;
            m5 = t1;
            m3 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
            u32 v2 = At<u32>((void*)t0, 0x0);
            u64 t8 = (u64)(s32)v2;
            m4 = v2;
            m5 = t8;
            m3 = r0;
        }
        u64 v3 = self->mUnk1E38;
        u64 m8;
        if (m4 != 0) {
            u64 t9 = (u64)(v3 + (m5 << 5));
            u64 l1 = v3;
            u64 l2 = m3;
            for (;;) {
                At<u64>((void*)l2, 0x10) = 0x0;
                At<u64>((void*)l2, 0x18) = 0x0;
                At<u64>((void*)l2, 0x0) = 0x0;
                At<u64>((void*)l2, 0x8) = 0x0;
                u64 v4 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l2, 0x0) = v4;
                u64 v5 = At<u64>((void*)l1, 0x8);
                u64 v6 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l2, 0x8) = v5;
                At<u64>((void*)l2, 0x10) = v6;
                u64 v7 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)l2, 0x18) = v7;
                if (v7 != 0) {
                    At<u64>((void*)l2, 0x0) = l2;
                }
                if ((u64)(u64)((u8*)l1 + 0x20) != t9) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk1E38;
            m8 = v8;
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u32 v15 = self->mUnk1E30;
        self->mUnk1E38 = m3;
        self->mUnk1E34 = (u32)l0;
        m18 = v15;
        m17 = l0;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t15 = (u32)((u32)m17 << 1);
        u32 t16 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t15);
        u64 t17 = (u64)(s32)t16;
        Fn_ReserveCallbacks6F8104(t0, t17);
        u32 v16 = At<u32>((void*)t0, 0x0);
        m21 = v16;
    } else {
        m21 = m18;
    }
    u64 v17 = self->mUnk1E38;
    u32 t18 = (u32)(m21 + 0x1u);
    u64 t19 = (u64)(s32)m21;
    self->mUnk1E30 = t18;
    u64 t20 = (u64)(v17 + (t19 << 5));
    At<u64>((void*)t20, 0x10) = 0x0;
    At<u64>((void*)t20, 0x18) = 0x0;
    At<u64>((void*)t20, 0x0) = 0x0;
    At<u64>((void*)t20, 0x8) = 0x0;
    u64 v18 = At<u64>(a1, 0x0);
    At<u64>((void*)t20, 0x0) = v18;
    u64 v19 = At<u64>(a1, 0x8);
    u64 v20 = At<u64>(a1, 0x10);
    At<u64>((void*)t20, 0x8) = v19;
    At<u64>((void*)t20, 0x10) = v20;
    u64 v21 = At<u64>(a1, 0x18);
    At<u64>((void*)t20, 0x18) = v21;
    if (v21 != 0) {
        At<u64>((void*)t20, 0x0) = t20;
    }
}
