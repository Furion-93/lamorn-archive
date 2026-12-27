// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjEAC3AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_EAC3AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100EAC3AC(ObjEAC3AC* self, Arg1_EAC3AC* a1) __asm__("Fn_7100EAC3AC");

// 0x7100EAC3AC
[[gnu::cold]] void Fn_7100EAC3AC(ObjEAC3AC* self, Arg1_EAC3AC* a1) {
    u32 v0 = a1->mUnk00;
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)a1->mUnk04;
    self->mUnk08 = 0;
    self->mUnk04 = (u32)v1;
    u32 v2 = a1->mUnk00;
    u32 v3 = a1->mUnk04;
    asm("" : "+r"(v2), "+r"(v3));
    u32 t0 = (u32)(v2 | v3);
    if (t0 == 0) {
    } else {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0;
            m6 = v0;
        } else {
            u64 r0 = AllocArrayTagged(v1 << 4, kAllocTag, 0);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        if (m6 == 0) {
        } else {
            u64 v5 = a1->mUnk08;
            u64 t2 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t2;
            u64 l2 = v5;
            bool more = true;  // warm 10
            while (more) {  // warm 10
                u64 v6 = At<u64>((void*)l2, 0);  // warm 10
                u64 v7 = At<u64>((void*)l2, 0x8);  // warm 10
                u64 t3 = l1 - 1;  // warm 10
                At<u64>((void*)l0, 0) = v6;  // warm 10
                At<u64>((void*)l0, 0x8) = v7;  // warm 10
                more = !(l1 == 1);  // warm 10
                u64 nl0 = (u64)(u8*)l0 + 0x10;  // warm 10
                u64 nl1 = t3;  // warm 10
                u64 nl2 = (u64)(u8*)l2 + 0x10;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
            }
        }
    }
}
