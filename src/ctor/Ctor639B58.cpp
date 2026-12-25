// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100881670(u64) __asm__("Fn_7100881670");
u64 Fn_SmallArrayPair90BB78_C1ERS_(u64, u64) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj639B58 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100639B58(Obj639B58* self, u64 a1) __asm__("Fn_7100639B58");

// 0x7100639B58
void Fn_7100639B58(Obj639B58* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 5));
        u64 t1 = (u64)(t0 << 3);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m15;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 5));
            u64 t3 = (u64)(t2 << 3);
            u8 (*l1)[0x108] = (u8 (*)[0x108])(v1);
            u64 l2 = m2;
            u8 (*e1)[0x108] = (u8 (*)[0x108])((u8*)l1 + (t3));
            for (; l1 != e1; ++l1) {
                Fn_SmallArrayPair90BB78_C1ERS_(l2, ((u64)l1));
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x108;
                l2 = nl2;
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m11;
            if ((u32)v4 == 0) {
                m11 = v3;
            } else {
                u64 t5 = (u64)(v4 + (v4 << 5));
                u64 t6 = (u64)(t5 << 3);
                u8 (*l5)[0x108] = (u8 (*)[0x108])(v3);
                u8 (*e5)[0x108] = (u8 (*)[0x108])((u8*)l5 + (t6));
                for (; l5 != e5; ++l5) {
                    Fn_7100881670(((u64)l5));
                }
                u64 v5 = self->mUnk08;
                m11 = v5;
            }
            m15 = m11;
        } else {
            m15 = v1;
        }
        if (m15 != 0) {
            HeapFree((void*)m15);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
