// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj572630 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init572630(Obj572630* self, u64 a1);

// 0x7100572630
void Init572630(Obj572630* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0x0;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 5);
        u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 v2 = self->mUnk08;
        u64 m5;
        if ((u32)v1 != 0) {
            u64 t1 = (u64)(v1 << 5);  // cold
            u64 l0 = v2;  // cold
            u64 l1 = t1;  // cold
            u64 l2 = r0;  // cold
            for (;;) {  // cold
                u64 v3 = At<u64>((void*)l0, 0x0);  // cold
                u64 v4 = At<u64>((void*)l0, 0x8);  // cold
                u64 t2 = (u64)(l1 - 0x20ull);  // cold
                u64 v5 = At<u64>((void*)l0, 0x10);  // cold
                u64 v6 = At<u64>((void*)l0, 0x18);  // cold
                At<u64>((void*)l2, 0x10) = v5;  // cold
                At<u64>((void*)l2, 0x18) = v6;  // cold
                At<u64>((void*)l2, 0x0) = v3;  // cold
                At<u64>((void*)l2, 0x8) = v4;  // cold
                if (l1 != 0x20ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x20);  // cold
                    u64 nl1 = t2;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x20);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk08;  // warm 1
            m5 = v7;  // warm 1
        } else {
            m5 = v2;
        }
        if (m5 != 0) {
            HeapFree((void*)m5);  // warm 1
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
