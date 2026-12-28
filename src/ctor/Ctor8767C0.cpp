// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8767C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_8767C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71008767C0(Obj8767C0* self, Arg1_8767C0* a1) __asm__("_Z10Init8767C0P9Obj8767C0Ph");

// 0x71008767C0
[[gnu::cold]] void Fn_71008767C0(Obj8767C0* self, Arg1_8767C0* a1) {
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
        u64 m4;  // cold
        u32 m6;  // cold
        if ((u32)v1 == 0) {  // cold
            m4 = 0;  // cold
            m6 = v0;  // cold
        } else {  // cold
            u64 t1 = (u64)(v1 + (v1 << 2));  // cold
            u64 r0 = AllocArrayTagged(t1 << 2, kAllocTag, 0);  // cold
            u32 v4 = self->mUnk00;  // cold
            m4 = r0;  // cold
            m6 = v4;  // cold
        }
        self->mUnk08 = m4;  // cold
        if (m6 != 0) {  // cold
            u64 v5 = a1->mUnk08;  // cold
            asm("" : "+r"(v5));  // cold
            u64 t3 = (u64)(s32)m6;  // cold
            asm("" : "+r"(t3));  // cold
            u64 l0 = m4;  // cold
            u64 l1 = t3;  // cold
            u64 l2 = v5;  // cold
            for (;;) {  // cold
                u64 v6 = At<u64>((void*)l2, 0);  // cold
                u64 v7 = At<u64>((void*)l2, 0x8);  // cold
                u32 v8 = At<u32>((void*)l2, 0x10);  // cold
                At<u32>((void*)l0, 0x10) = v8;  // cold
                At<u64>((void*)l0, 0) = v6;  // cold
                At<u64>((void*)l0, 0x8) = v7;  // cold
                l0 = l0 + 0x14;  // cold
                l1 = l1 - 0x1;  // cold
                l2 = l2 + 0x14;  // cold
                if (l1 == 0) {  // cold
                    break;  // cold
                }  // cold
            }
        }
    }
}
