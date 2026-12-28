// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6448C4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_6448C4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006448C4(Obj6448C4* self, Arg1_6448C4* a1) __asm__("Fn_71006448C4");

// 0x71006448C4
[[gnu::cold]] void Fn_71006448C4(Obj6448C4* self, Arg1_6448C4* a1) {
    u32 v0 = a1->mUnk00;
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)a1->mUnk04;
    self->mUnk08 = 0;
    self->mUnk04 = (u32)v1;
    u32 v2 = a1->mUnk00;
    u32 v3 = a1->mUnk04;
    asm("" : "+r"(v2));
    u32 t0 = (u32)(v2 | v3);
    if (t0 != 0) {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0;
            m6 = v0;
        } else {
            u64 t1 = (u64)(v1 + (v1 << 2));
            u64 r0 = AllocArrayTagged(t1 << 2, kAllocTag, 0);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        if (m6 != 0) {
            u64 v5 = a1->mUnk08;
            asm("" : "+r"(v5));
            u64 t3 = (u64)(s32)m6;
            asm("" : "+r"(t3));
            u64 l0 = m4;
            u64 l1 = t3;
            u64 l2 = v5;
            for (;;) {  // warm
                u64 v6 = At<u64>((void*)l2, 0);  // warm 10
                u64 v7 = At<u64>((void*)l2, 0x8);  // warm 10
                u32 v8 = At<u32>((void*)l2, 0x10);  // warm 10
                At<u32>((void*)l0, 0x10) = v8;  // warm 10
                At<u64>((void*)l0, 0) = v6;  // warm 10
                At<u64>((void*)l0, 0x8) = v7;  // warm 10
                l0 = l0 + 0x14;  // warm 10
                l1 = l1 - 0x1;  // warm 10
                l2 = l2 + 0x14;  // warm 10
                if (l1 == 0) {  // warm 10
                    break;  // warm 10
                }  // warm 10
            }
        }
    }
}
