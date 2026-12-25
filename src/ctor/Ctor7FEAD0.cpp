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

struct Obj7FEAD0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init7FEAD0(Obj7FEAD0* self, u64 a1);

// 0x71007FEAD0
void Init7FEAD0(Obj7FEAD0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u32 t0 = (u32)((u32)v0 << 1);
        u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)a1) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 2);
        u64 m3;
        if (t4 == 0) {
            m3 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m3 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m6;
        if ((u32)v2 != 0) {
            u64 t5 = (u64)(v2 << 2);
            u64 l1 = v1;
            u64 l2 = t5;
            u64 l3 = m3;
            for (;;) {  // warm 10
                u32 v3 = At<u32>((void*)l1, 0x0);  // warm 10
                u64 t6 = (u64)(l2 - 0x4ull);  // warm 10
                At<u32>((void*)l3, 0x0) = v3;  // warm 10
                if (l2 != 0x4ull) {  // warm 10
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // cold
                    u64 nl2 = t6;  // cold
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;  // cold
                } else {
                    break;  // warm 10
                }
            }
            u64 v4 = self->mUnk08;
            m6 = v4;
        } else {
            m6 = v1;
        }
        if (m6 != 0) {
            HeapFree((void*)m6);
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
    }
}
