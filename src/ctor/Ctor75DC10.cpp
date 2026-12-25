// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710075DD40(u64) __asm__("Fn_710075DD40");
u64 Fn_710075DDD0(u64, u64) __asm__("Fn_710075DDD0");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj75DC10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710075DC10(Obj75DC10* self, u64 a1) __asm__("Fn_710075DC10");

// 0x710075DC10
void Fn_710075DC10(Obj75DC10* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 3));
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
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 3));
            u64 t3 = (u64)(t2 << 3);
            u8 (*l1)[0x48] = (u8 (*)[0x48])(m2);
            u64 l2 = v1;
            u8 (*e1)[0x48] = (u8 (*)[0x48])((u8*)l1 + (t3));
            for (; l1 != e1; ++l1) {
                Fn_710075DDD0(((u64)l1), l2);
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x48;
                l2 = nl2;
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v4 == 0) {
                m10 = v3;
            } else {
                u64 t5 = (u64)(v4 + (v4 << 3));
                u64 t6 = (u64)(t5 << 3);
                u8 (*l5)[0x48] = (u8 (*)[0x48])(v3);
                u8 (*e5)[0x48] = (u8 (*)[0x48])((u8*)l5 + (t6));
                for (; l5 != e5; ++l5) {
                    Fn_710075DD40(((u64)l5));
                }
                u64 v5 = self->mUnk08;
                m10 = v5;
            }
            m14 = m10;
        } else {
            m14 = v1;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
