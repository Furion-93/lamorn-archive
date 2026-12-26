// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj326828 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_326828 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_7100326828(Obj326828* self, Arg1_326828* a1) __asm__("Fn_7100326828");

// 0x7100326828
void Fn_7100326828(Obj326828* self, Arg1_326828* a1) {
    u32 v0 = self->mUnk00;
    if (v0 != 0) {
        if (v0 != 1) {  // cold
            self->mUnk00 = 1;  // cold
        }
    } else {
        if (self->mUnk04 != 0) {
            u64 v2 = self->mUnk08;  // cold
            u64 t0 = (u64)(v2 + (u64)(s64)0 * (u64)(s64)(s32)0x18u);  // cold
            u8* l1 = (u8*)(t0);  // cold
            u8* e0 = (u8*)((u64)(l1 + (1) * 0x18));
            for (;;) {  // cold
                u64 v3 = a1->mUnk00;  // cold
                u64 v4 = a1->mUnk08;  // cold
                u64 v5 = a1->mUnk10;  // cold
                At<u64>(l1, 0x8) = v4;  // cold
                At<u64>(l1, 0x10) = v5;  // cold
                At<u64>(l1, 0) = v3;  // cold
                u8* nl1 = l1 + 0x18;
                if (nl1 == e0) {  // cold
                    break;
                }
                l1 = nl1;  // cold
            }
        } else {
            u64 r0 = AllocArrayTagged(0x18, kAllocTag, 0);
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 v7 = self->mUnk08;
            u64 m9;
            if ((u32)v6 != 0) {
                u64 t2 = (u64)(v6 + (v6 << 1));  // cold
                u8* l2 = (u8*)(v7);  // cold
                u64 l4 = r0;  // cold
                u8* e3 = (u8*)((u64)(l2 + (t2 << 3)));
                for (;;) {  // cold
                    u64 v8 = At<u64>(l2, 0);  // cold
                    u64 v9 = At<u64>(l2, 0x8);  // cold
                    u64 v10 = At<u64>(l2, 0x10);  // cold
                    At<u64>((void*)l4, 0x8) = v9;  // cold
                    At<u64>((void*)l4, 0x10) = v10;  // cold
                    At<u64>((void*)l4, 0) = v8;  // cold
                    u8* nl2 = l2 + 0x18;
                    if (nl2 == e3) {  // cold
                        break;
                    }
                    l2 = nl2;  // cold
                    l4 = (u64)((u64)l4 + 0x18);  // cold
                }
                m9 = self->mUnk08;  // cold
            } else {
                m9 = v7;
            }
            if (m9 != 0) {
                HeapFree((void*)m9);  // cold
            }
            u64 v18 = (u64)(s32)self->mUnk00;
            self->mUnk08 = r0;
            self->mUnk04 = 1;
            if (!((s32)(u32)v18 > 0)) {
                u64 t11 = (u64)(r0 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x18u);
                u64 l5 = 1 - v18;
                u64 l6 = t11;
                for (;;) {
                    u64 v19 = a1->mUnk00;
                    u64 v20 = a1->mUnk08;
                    u64 t12 = l5 - 1;
                    u64 v21 = a1->mUnk10;
                    At<u64>((void*)l6, 0x8) = v20;
                    At<u64>((void*)l6, 0x10) = v21;
                    At<u64>((void*)l6, 0) = v19;
                    if (l5 == 1) {
                        break;
                    }
                    l5 = t12;
                    l6 = (u64)((u64)l6 + 0x18);
                }
            }
        }
        self->mUnk00 = 1;
    }
}
