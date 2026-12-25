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
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj4721CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init4721CC(Obj4721CC* self, u64 a1);

// 0x71004721CC
void Init4721CC(Obj4721CC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m7;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;  // cold
            for (;;) {  // cold
                u32 v3 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)l1, 0x0) = v3;
                u32 v4 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l1, 0x8) = v4;
                u32 v5 = At<u32>((void*)l0, 0xC);
                At<u32>((void*)l1, 0xC) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                if ((u8*)((u8*)l0 + 0x18) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk08;  // cold
            u64 v8 = (u64)(s32)self->mUnk00;  // cold
            u64 m5;  // cold
            if ((u32)v8 == 0) {  // cold
                m5 = v7;
            } else {  // cold
                u64 t3 = (u64)(v8 + (v8 << 1));
                u64 t4 = (u64)(t3 << 3);
                u64 l2 = t4;
                u64 l3 = (u64)(u64)(u8*)v7 + 0x10;
                for (;;) {
                    u64 v9 = At<u64>((void*)l3, 0x0);
                    Fn_Free(v9);
                    u64 t5 = (u64)(l2 - 0x18ull);
                    if (l2 != 0x18ull) {
                        u64 nl2 = t5;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x18;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk08;
                m5 = v10;
            }
            m7 = m5;  // cold
        } else {
            m7 = v1;
        }
        if (m7 != 0) {
            HeapFree((void*)m7);  // warm 1
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
