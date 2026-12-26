// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 DestroySoundBufferPairs(u64) __asm__("_Z23DestroySoundBufferPairsP20SoundBufferPairArray");
u64 Free(u64) __asm__("_Z4FreePv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj8E39F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71008E39F4(Obj8E39F4* self, u64 a1) __asm__("Fn_71008E39F4");

// 0x71008E39F4
u64 Fn_71008E39F4(Obj8E39F4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m16;
    if (v0 >= (u64)a1) {
        m16 = (u64)self;
    } else {
        u64 t0 = (u64)a1 << 6;
        u64 t1 = (u64)(t0 - ((u64)a1 << 3));
        u64 m2;
        u64 m0;
        if (t0 == ((u64)a1 << 3)) {
            m2 = 0;
            m0 = t1;
        } else {
            u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
            m2 = r0;
            m0 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m15;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x38u);
            u64 m3;
            u64 l0 = m0;
            u64 l1 = v1;
            u64 l2 = m2;
            for (;;) {
                u64 r1 = RawMemcpy(l2, l1, 0x28);
                At<u32>(l2, 0x28) = At<u32>(l1, 0x28);
                At<u32>(l2, 0x2C) = At<u32>(l1, 0x2C);
                At<u64>(l2, 0x30) = At<u64>(l1, 0x30);
                At<u64>(l1, 0x28) = 0;
                At<u64>(l1, 0x30) = 0;
                if ((u8*)((u8*)l1 + 0x38) != t2) {
                    l0 = r1;
                    l1 = (u64)l1 + 0x38;
                    l2 = (u64)l2 + 0x38;
                    continue;
                }
                m3 = r1;
                break;
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m11;
            if ((u32)v7 == 0) {
                m11 = v6;
            } else {
                u64 l3 = m3;
                u8 (*l4)[0x38] = (u8 (*)[0x38])(v6);
                u8 (*e4)[0x38] = (u8 (*)[0x38])((u8*)l4 + ((v7 << 6) - (v7 << 3)));
                for (; l4 != e4; ++l4) {
                    u64 r2 = DestroySoundBufferPairs(((u64)l4));
                    l3 = r2;
                }
                m11 = self->mUnk08;
            }
            m15 = m11;
        } else {
            m15 = v1;
        }
        u64 r3 = Free(m15);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m16 = r3;
    }
    return m16;
}
