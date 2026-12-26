// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 DestroyDtor3E27C8(u64) __asm__("_ZN2b510Dtor3E27C8D1Ev");

struct Obj3E29D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init3E29D8(Obj3E29D8* self, u64 a1);

// 0x71003E29D8
u64 Init3E29D8(Obj3E29D8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m8;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 r0 = AllocArrayTagged(t0 << 4, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m6;
        if ((u32)v2 != 0) {
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
            u64 l0 = r0;
            u64 l1 = v1;
            for (;;) {
                u64 v3 = At<u64>(l1, 0);
                At<u64>(l0, 0) = v3;
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                At<u64>(l0, 0x10) = At<u64>(l1, 0x10);
                At<void*>(l1, 0) = Vtable_71013BF994;
                At<u64>(l1, 0x8) = 0;
                At<u64>(l1, 0x10) = 0;
                At<u64>(l0, 0x18) = At<u64>(l1, 0x18);
                u64 v7 = At<u64>(l1, 0x20);
                At<u64>(l0, 0x20) = v7;
                At<u64>(l0, 0x28) = At<u64>(l1, 0x28);
                At<void*>(l1, 0x18) = Vtable_71013BF994;
                At<u64>(l1, 0x20) = 0;
                At<u64>(l1, 0x28) = 0;
                if ((u64)((u8*)l1 + 0x30) != t2) {
                    l0 = (u64)l0 + 0x30;
                    l1 = (u64)l1 + 0x30;
                    continue;
                }
                break;
            }
            u64 v9 = self->mUnk08;
            u64 v10 = (u64)(s32)self->mUnk00;
            u64 m3;
            if ((u32)v10 == 0) {
                m3 = v9;
            } else {
                u64 l2 = v1;
                u8 (*l3)[0x30] = (u8 (*)[0x30])(v9);
                u8 (*e3)[0x30] = (u8 (*)[0x30])((u8*)l3 + ((v10 + (v10 << 1)) << 4));
                for (; l3 != e3; ++l3) {
                    u64 r1 = DestroyDtor3E27C8(((u64)l3));
                    l2 = r1;
                }
                u64 v11 = self->mUnk08;
                m3 = v11;
            }
            m6 = m3;
        } else {
            m6 = v1;
        }
        u64 r2 = Free(m6);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m8 = r2;
    } else {
        m8 = (u64)self;
    }
    return m8;
}
