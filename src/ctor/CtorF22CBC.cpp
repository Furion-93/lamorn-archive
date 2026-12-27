// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjF22CBC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100F22CBC(ObjF22CBC* self, u64 a1) __asm__("Fn_7100F22CBC");

// 0x7100F22CBC
[[gnu::cold]] void Fn_7100F22CBC(ObjF22CBC* self, u64 a1) {  // hot
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        Pair2 p0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        if ((u32)v2 == 0) {
            m12 = v1;
        } else {
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u;
            u64 l0 = r0;
            u64 l1 = v1;
            for (;;) {  // count 100000
                At<u64>(l0, 0) = At<u64>(l1, 0);  // count 100000
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);  // count 100000
                At<u64>(l1, 0) = 0;  // count 100000
                At<void*>(l1, 0x8) = kEmptyOwner;  // count 100000
                ADD_REF_COUNT(kEmptyOwner);  // count 100000
                At<u8>(l0, 0x10) = (u8)At<u8>(l1, 0x10);  // count 100000
                if ((u64)l1 + 0x18 != t2) {  // count 100000
                    l0 = (u64)l0 + 0x18;  // count 100000
                    l1 = (u64)l1 + 0x18;  // count 100000
                    continue;  // count 100000
                }  // count 100000
                break;  // count 100000
            }  // count 100000
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v7 == 0) {
                m10 = v6;
            } else {
                u64 t7 = v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x18u;
                u64 l3 = v6;
                do {  // count 100000
                    ReleaseRefAtWarm1((u8*)l3 + 0x8);  // count 100000
                    l3 = (u64)l3 + 0x18;  // count 100000
                } while (l3 != t7);  // count 100000
                m10 = self->mUnk08;
            }
            m12 = m10;
        }
        Free(m12);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
