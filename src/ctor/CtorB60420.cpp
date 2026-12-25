// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_7100B60598(void*, u64) __asm__("Fn_7100B60598");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB60420 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void Fn_7100B60420(ObjB60420* self, u64 a1) __asm__("Fn_7100B60420");

// 0x7100B60420
void Fn_7100B60420(ObjB60420* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk04;
    if ((v0 == 0x0u) ? (u64)a1 >= 0x11ull : 0) {
        self->mUnk04 = 0x1;
        u64 v1 = (u64)(s32)self->mUnk214;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)((u64)a1 << 5);
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            u64 v2 = self->mUnk218;
            u64 v3 = (u64)(s32)self->mUnk210;
            u64 m5;
            if ((u32)v3 != 0) {
                u64 t1 = (u64)(v3 << 5);
                u64 l0 = v2;
                u64 l1 = t1;
                u64 l2 = r0;
                for (;;) {
                    u64 v4 = At<u64>((void*)l0, 0x0);
                    u64 v5 = At<u64>((void*)l0, 0x8);
                    u64 t2 = (u64)(l1 - 0x20ull);
                    u64 v6 = At<u64>((void*)l0, 0x10);
                    u64 v7 = At<u64>((void*)l0, 0x18);
                    At<u64>((void*)l2, 0x10) = v6;
                    At<u64>((void*)l2, 0x18) = v7;
                    At<u64>((void*)l2, 0x0) = v4;
                    At<u64>((void*)l2, 0x8) = v5;
                    if (l1 != 0x20ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                        u64 nl1 = t2;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk218;
                m5 = v8;
            } else {
                m5 = v2;
            }
            if (m5 != 0) {
                HeapFree((void*)m5);
            }
            self->mUnk218 = r0;
            self->mUnk214 = (u32)a1;
        }
        u64 v15 = (u64)(s32)self->mUnk08;
        if (!((u32)v15 == 0)) {
            u64 t8 = (u64)(v15 << 5);
            u64 l5 = (u64)(u64)(u8*)self + 0xC;
            u64 l6 = t8;
            for (;;) {
                u32 v16 = self->mUnk210;
                u32 v17 = self->mUnk214;
                u32 m28;
                u64 m27;
                if ((s32)v16 >= (s32)v17) {
                    u32 t9 = (u32)(v17 << 1);
                    At<u64>(frame, 0x18) = l6;
                    u32 t10 = (u32)((v17 == 0x0u) ? 0x4u : t9);
                    u64 t11 = (u64)(s32)t10;
                    Pair2 p2 = Fn_7100B60598((u8*)self + 0x210, t11);
                    u64 y2 = p2.y;
                    u64 v18 = At<u64>(frame, 0x18);
                    u32 v19 = self->mUnk210;
                    m28 = v19;
                    m27 = v18;
                } else {
                    m28 = v16;
                    m27 = l6;
                }
                u64 v20 = self->mUnk218;
                u32 t12 = (u32)(m28 + 0x1u);
                u64 t13 = (u64)(s32)m28;
                self->mUnk210 = t12;
                u64 t14 = (u64)(m27 - 0x20ull);
                u64 t15 = (u64)(v20 + (t13 << 5));
                u64 v21 = At<u64>((void*)l5, 0x0);
                u64 v22 = At<u64>((void*)l5, 0x8);
                u64 v23 = At<u64>((void*)l5, 0x10);
                u64 v24 = At<u64>((void*)l5, 0x18);
                At<u64>((void*)t15, 0x10) = v23;
                At<u64>((void*)t15, 0x18) = v24;
                At<u64>((void*)t15, 0x0) = v21;
                At<u64>((void*)t15, 0x8) = v22;
                if (m27 != 0x20ull) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x20;
                    u64 nl6 = t14;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v25 = self->mUnk218;
        self->mUnk220 = v25;
    }
}
