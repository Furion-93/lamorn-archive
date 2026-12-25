// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj42B0E8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init42B0E8(Obj42B0E8* self, u64 a1);

// 0x710042B0E8
void Init42B0E8(Obj42B0E8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 v1 = At<u64>(self, 0x8);
        u64 m8;
        if (v1 != 0) {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
            m8 = r0;  // cold
        } else {
            u64 v2 = self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
                m5 = r1;  // cold
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t2 = (u64)(v3 - v4);
                u64 m2;
                if (t2 < t1) {
                    u64 r2 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
                    m2 = r2;  // cold
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t3 = (u64)(v5 + v4);
                    u64 t4 = (u64)(t3 + 0x3ull);
                    u64 t5 = (u64)(v4 - t3);
                    u64 t6 = (u64)(t4 & 0xFFFFFFFFFFFFFFFCull);
                    u64 t7 = (u64)(t5 + t1);
                    u64 t8 = (u64)(t7 + t6);
                    At<u64>((void*)v2, 0x18) = t8;
                    At<u64>(self, 0x8) = t6;
                    m2 = t6;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m13;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v7 + (v7 << 1));  // cold
            u64 t10 = (u64)(t9 << 3);  // cold
            u8* l0 = (u8*)(v6);  // cold
            u64 l2 = m8;  // cold
            u8* e1 = (u8*)((u64)(l0 + (t10)));
            for (;;) {  // cold
                u64 v8 = At<u64>(l0, 0x0);  // cold
                u64 v9 = At<u64>(l0, 0x8);  // cold
                u64 v10 = At<u64>(l0, 0x10);  // cold
                At<u64>((void*)l2, 0x8) = v9;  // cold
                At<u64>((void*)l2, 0x10) = v10;  // cold
                At<u64>((void*)l2, 0x0) = v8;  // cold
                u8* nl0 = l0 + 0x18;
                if (nl0 != e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x18);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk18;  // cold
            m13 = v11;  // cold
        } else {
            m13 = v6;
        }
        u64 v12 = At<u64>(self, 0x8);
        if (v12 != m13) {
            if (!(m13 == 0)) {
                HeapFree((void*)m13);  // cold
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
