// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj7E2B68 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71007E2B68(Obj7E2B68* self, u64 a1) __asm__("Fn_71007E2B68");

// 0x71007E2B68
void Fn_71007E2B68(Obj7E2B68* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m6;
        if (t0 == 0) {
            m6 = 0x0;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m17;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 l0 = v1;
            u64 l1 = m6;
            for (;;) {
                u32 v3 = (u32)At<u8>((void*)l0, 0x0);
                At<u8>((void*)l1, 0x0) = (u8)v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v4;
                At<u8>((void*)l0, 0x0) = 0x0;
                if ((u8*)((u8*)l0 + 0x10) != (u8*)t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v6 == 0) {
                m15 = v5;
            } else {
                u64 t2 = (u64)(v6 << 4);
                u64 l4 = t2;
                u64 l5 = (u64)(u64)(u8*)v5 + 0x8;
                for (;;) {
                    u32 v7 = (u32)At<u8>((void*)l5, -0x8);
                    if (!(v7 == 0)) {
                        u64 v8 = At<u64>((void*)l5, 0x0);
                        if (!(v8 == 0)) {
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x8);
                            Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                            u64 y1 = p1.y;
                        }
                    }
                    u64 t3 = (u64)(l4 - 0x10ull);
                    if (l4 != 0x10ull) {
                        u64 nl4 = t3;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v11 = self->mUnk08;
                m15 = v11;
            }
            m17 = m15;
        } else {
            m17 = v1;
        }
        Fn_Free(m17);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
    }
}
