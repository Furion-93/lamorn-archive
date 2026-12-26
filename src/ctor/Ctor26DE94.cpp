// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj26DE94 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710026DE94(Obj26DE94* self, u64 a1) __asm__("Fn_710026DE94");

// 0x710026DE94
u64 Fn_710026DE94(Obj26DE94* self, u64 a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)a1 + (u64)(s32)v0;
    u64 m18;
    if (t1 > t0) {
        u64 t2 = t1 << 2;
        u32 m7;
        u64 m8;
        u64 m6;
        if (t2 == 0) {
            u64 t3 = (u64)(s32)v0;
            m7 = v0;
            m8 = t3;
            m6 = 0;
        } else {
            u64 r0 = AllocTagged(t2, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v2 = self->mUnk00;
            u64 t4 = (u64)(s32)v2;
            m7 = v2;
            m8 = t4;
            m6 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m11;
        if (m7 != 0) {
            u64 t5 = m8 << 2;
            u64 l0 = v3;
            u64 l1 = t5;
            u64 l2 = m6;
            for (;;) {
                u32 v4 = At<u32>(l0, 0);
                u64 t6 = l1 - 4;
                At<u32>(l2, 0) = v4;
                if (l1 == 4) {
                    break;
                }
                u64 nl0 = (u64)l0 + 0x4;
                u64 nl1 = t6;
                u64 nl2 = (u64)l2 + 0x4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
            }
            u64 v5 = self->mUnk08;
            m11 = v5;
        } else {
            m11 = v3;
        }
        u64 r1 = Free(m11);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)t1;
        m18 = r1;
    } else {
        m18 = (u64)self;
    }
    return m18;
}
