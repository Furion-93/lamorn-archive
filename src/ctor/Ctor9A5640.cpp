// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 DestroyHashedCStr(u64) __asm__("Fn_710041D920");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9A5640 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009A5640(Obj9A5640* self, u64 a1) __asm__("Fn_71009A5640");

// 0x71009A5640
u64 Fn_71009A5640(Obj9A5640* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m26;
    if (v0 >= (u64)a1) {
        m26 = (u64)self;
    } else {
        u64 t0 = (u64)a1 << 5;
        u64 m2;
        u64 m0;
        if (t0 == 0) {
            m2 = 0;
            m0 = t0;
        } else {
            u64 r0 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
            m2 = r0;
            m0 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m21;
        if ((u32)v2 != 0) {
            u64 t1 = v1 + (v2 << 5);
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                At<u64>(l1, 0) = At<u64>(l0, 0);
                u64 v4 = At<u64>(l0, 0x8);
                At<u64>(l1, 0x8) = v4;
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                if (v4 != 0) {
                    ADD_REF_COUNT(v4);
                }
                At<u32>(l1, 0x18) = At<u32>(l0, 0x18);
                if ((u64)((u64)l0 + 0x20) == t1) {
                    break;
                }
                l0 = (u64)l0 + 0x20;
                l1 = (u64)l1 + 0x20;
            }
            u64 v7 = self->mUnk08;
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 m18;
            if ((u32)v8 == 0) {
                m18 = v7;
            } else {
                u64 t6 = v8 << 5;
                u64 l2 = m0;
                u8 (*l3)[0x20] = (u8 (*)[0x20])(v7);
                u8 (*e3)[0x20] = l3 + v8;
                for (; l3 != e3; ++l3) {
                    u64 r1 = DestroyHashedCStr(((u64)l3));
                    l2 = r1;
                }
                m18 = self->mUnk08;
            }
            m21 = m18;
        } else {
            m21 = v1;
        }
        u64 r2 = Free(m21);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m26 = r2;
    }
    return m26;
}
