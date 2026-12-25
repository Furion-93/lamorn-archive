// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj12785B0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init12785B0(Obj12785B0* self, u64 a1);

// 0x71012785B0
void Init12785B0(Obj12785B0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 v1 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u64)a1 << 5);
        u64 m8;
        if (v1 == 0) {
            u64 v2 = self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                m5 = r0;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t1 = (u64)(v3 - v4);
                u64 m2;
                if (t1 < t0) {
                    u64 r1 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                    m2 = r1;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t2 = (u64)(v5 + v4);
                    u64 t3 = (u64)(t2 + 0x3ull);
                    u64 t4 = (u64)(v4 - t2);
                    u64 t5 = (u64)(t3 & 0xFFFFFFFFFFFFFFFCull);
                    u64 t6 = (u64)(t4 + t0);
                    u64 t7 = (u64)(t6 + t5);
                    At<u64>((void*)v2, 0x18) = t7;
                    At<u64>(self, 0x8) = t5;
                    m2 = t5;
                }
                m5 = m2;
            }
            m8 = m5;
        } else {
            u64 r2 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m8 = r2;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m14;
        if ((u32)v7 == 0) {
            m14 = v6;
        } else {
            u64 t8 = (u64)(v7 << 5);
            u64 l0 = v6;
            u64 l1 = t8;
            u64 l2 = m8;
            for (;;) {  // warm
                u64 v8 = At<u64>((void*)l0, 0x0);  // warm 10
                u64 v9 = At<u64>((void*)l0, 0x8);  // warm 10
                u64 t9 = (u64)(l1 - 0x20ull);  // warm 10
                u64 v10 = At<u64>((void*)l0, 0x10);  // warm 10
                u64 v11 = At<u64>((void*)l0, 0x18);  // warm 10
                At<u64>((void*)l2, 0x10) = v10;  // warm 10
                At<u64>((void*)l2, 0x18) = v11;  // warm 10
                At<u64>((void*)l2, 0x0) = v8;  // warm 10
                At<u64>((void*)l2, 0x8) = v9;  // warm 10
                if (l1 != 0x20ull) {  // warm 10
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;  // warm 10
                    u64 nl1 = t9;  // warm 10
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    l2 = nl2;  // warm 10
                    continue;  // warm 10
                } else {
                    break;  // warm 10
                }
            }
            u64 v12 = self->mUnk18;
            m14 = v12;
        }
        u64 v13 = At<u64>(self, 0x8);
        if (v13 != m14) {
            if (!(m14 == 0)) {
                HeapFree((void*)m14);
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
