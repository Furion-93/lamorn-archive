// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB60598 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100B60598(ObjB60598* self, u64 a1) __asm__("Fn_7100B60598");

// 0x7100B60598
u64 Fn_7100B60598(ObjB60598* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)self;
    } else {
        u64 t0 = (u64)a1 << 5;
        u64 m2;
        if (t0 == 0) {
            m2 = 0;  // cold
        } else {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m8;
        u8* e1 = (u8*)((u64)((u8*)v1 + (v2 << 5)));
        if ((u8*)v1 != e1) {
            u8* l0 = (u8*)(v1);  // warm 1
            u64 l2 = m2;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>(l0, 0);  // warm 1
                u64 v4 = At<u64>(l0, 0x8);  // warm 1
                u64 v5 = At<u64>(l0, 0x10);  // warm 1
                u64 v6 = At<u64>(l0, 0x18);  // warm 1
                At<u64>(l2, 0x10) = v5;  // warm 1
                At<u64>(l2, 0x18) = v6;  // warm 1
                At<u64>(l2, 0) = v3;  // warm 1
                At<u64>(l2, 0x8) = v4;  // warm 1
                u8* nl0 = l0 + 0x20;
                if (nl0 == e1) {  // warm 1
                    break;
                }
                l0 = nl0;  // warm 1
                l2 = (u64)l2 + 0x20;  // warm 1
            }
            m8 = self->mUnk08;  // warm 1
        } else {
            m8 = v1;
        }
        u64 r1 = Free(m8);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m14 = r1;
    }
    return m14;
}
