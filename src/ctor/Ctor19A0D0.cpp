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
Pair2 Fn_710019A9C4(void*, u64) __asm__("Fn_710019A9C4");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj19A0D0 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Init19A0D0(Obj19A0D0* self, u64 a1);

// 0x710019A0D0
void Init19A0D0(Obj19A0D0* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk04;
    if ((v0 == 0x0u) ? (u64)a1 >= 0x11ull : 0) {
        self->mUnk04 = 0x1;
        u64 v1 = (u64)(s32)self->mUnk94;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)((u64)a1 << 3);
            u64 m2;
            if (t0 == 0) {
                m2 = 0x0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                m2 = r0;
            }
            u64 v2 = self->mUnk98;
            u64 v3 = (u64)(s32)self->mUnk90;
            u64 m5;
            if ((u32)v3 == 0) {
                m5 = v2;
            } else {
                u64 t1 = (u64)(v3 << 3);
                u64 l0 = v2;
                u64 l1 = t1;
                u64 l2 = m2;
                for (;;) {
                    u64 v4 = At<u64>((void*)l0, 0x0);
                    u64 t2 = (u64)(l1 - 0x8ull);
                    At<u64>((void*)l2, 0x0) = v4;
                    if (l1 != 0x8ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                        u64 nl1 = t2;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk98;
                m5 = v5;
            }
            if (m5 != 0) {
                HeapFree((void*)m5);
            }
            self->mUnk98 = m2;
            self->mUnk94 = (u32)a1;
        }
        u64 v12 = (u64)(s32)self->mUnk08;
        if (!((u32)v12 == 0)) {
            u64 t8 = (u64)(v12 << 3);
            u64 l5 = (u64)(u64)(u8*)self + 0x10;
            u64 l6 = t8;
            for (;;) {
                u32 v13 = self->mUnk90;
                u32 v14 = self->mUnk94;
                u32 m16;
                u64 m15;
                if ((s32)v13 >= (s32)v14) {
                    u32 t9 = (u32)(v14 << 1);
                    At<u64>(frame, 0x18) = l6;
                    u32 t10 = (u32)((v14 == 0x0u) ? 0x4u : t9);
                    u64 t11 = (u64)(s32)t10;
                    Pair2 p2 = Fn_710019A9C4((u8*)self + 0x90, t11);
                    u64 y2 = p2.y;
                    u64 v15 = At<u64>(frame, 0x18);
                    u32 v16 = self->mUnk90;
                    m16 = v16;
                    m15 = v15;
                } else {
                    m16 = v13;
                    m15 = l6;
                }
                u32 t12 = (u32)(m16 + 0x1u);
                u64 v17 = self->mUnk98;
                u64 t13 = (u64)(m15 - 0x8ull);
                self->mUnk90 = t12;
                u64 v18 = At<u64>((void*)l5, 0x0);
                u64 t14 = (u64)((u8*)v17) + ((u64)(s32)m16 << 3);
                At<u64>((void*)t14, 0x0) = v18;
                if (m15 != 0x8ull) {
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                    u64 nl6 = t13;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v19 = self->mUnk98;
        self->mUnkA0 = v19;
    }
}
