// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_ReserveCallbacks5C5C40(void*, u64) __asm__("_Z22ReserveCallbacks5C5C40P13CallbackArraym");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj78CDA4 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Init78CDA4(Obj78CDA4* self, u8* a1);

// 0x710078CDA4
void Init78CDA4(Obj78CDA4* self, u8* a1) {
    u32 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk44;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = (u64)(t0 + 0x1ull);
    u32 m18;
    u64 m17;
    if (t1 <= v1) {
        m18 = v0;
        m17 = v1;
    } else {
        u32 t2 = (u32)((u32)v1 << 1);
        u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = (u64)(l0 << 5);
        u32 m4;
        u64 m5;
        u64 m3;
        if (t6 == 0) {
            m4 = v0;
            m5 = t0;
            m3 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u32 v2 = self->mUnk40;
            u64 t7 = (u64)(s32)v2;
            m4 = v2;
            m5 = t7;
            m3 = r0;
        }
        u64 v3 = self->mUnk48;
        u64 m8;
        if (m4 != 0) {
            u64 t8 = (u64)(v3 + (m5 << 5));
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
                if ((u64)(u64)((u8*)l1 + 0x20) != t8) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk48;
            m8 = v8;
        } else {
            m8 = v3;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u32 v15 = self->mUnk40;
        self->mUnk48 = m3;
        self->mUnk44 = (u32)l0;
        m18 = v15;
        m17 = l0;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t14 = (u32)((u32)m17 << 1);
        u32 t15 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t14);
        u64 t16 = (u64)(s32)t15;
        Fn_ReserveCallbacks5C5C40((u8*)self + 0x40, t16);
        u32 v16 = self->mUnk40;
        m21 = v16;
    } else {
        m21 = m18;
    }
    u64 v17 = self->mUnk48;
    u32 t17 = (u32)(m21 + 0x1u);
    u64 t18 = (u64)(s32)m21;
    self->mUnk40 = t17;
    u64 t19 = (u64)(v17 + (t18 << 5));
    At<u64>((void*)t19, 0x10) = 0x0;
    At<u64>((void*)t19, 0x18) = 0x0;
    At<u64>((void*)t19, 0x0) = 0x0;
    At<u64>((void*)t19, 0x8) = 0x0;
    u64 v18 = At<u64>(a1, 0x0);
    At<u64>((void*)t19, 0x0) = v18;
    u64 v19 = At<u64>(a1, 0x8);
    u64 v20 = At<u64>(a1, 0x10);
    At<u64>((void*)t19, 0x8) = v19;
    At<u64>((void*)t19, 0x10) = v20;
    u64 v21 = At<u64>(a1, 0x18);
    At<u64>((void*)t19, 0x18) = v21;
    if (v21 != 0) {
        At<u64>((void*)t19, 0x0) = t19;
    }
}
