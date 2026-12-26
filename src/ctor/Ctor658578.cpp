// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710043C264(u64, void*) __asm__("Fn_710043C264");
u64 Fn_7100658700(u64, u64) __asm__("Fn_7100658700");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj658578 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x47EC];
    u64 mUnk47F8;  // 0x47F8
    u64 mUnk4800;  // 0x4800
};

struct Arg1_658578 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

u64 Fn_7100658578(Obj658578* self, Arg1_658578* a1) __asm__("Fn_7100658578");

// 0x7100658578
u64 Fn_7100658578(Obj658578* self, Arg1_658578* a1) {
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u32 v1 = self->mUnk04;
    u32 m19;
    u64 m17;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x1CDu) ? v1 == 0 : 0) {
        self->mUnk04 = 1;
        u64 t0 = (u64)self + 0x47F0ull;
        u64 r0 = Fn_710043C264(t0, v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        u64 m11;
        if ((u32)v2 == 0) {
            m11 = r0;
        } else {
            u64 m4;
            u64 l0 = (u64)self + 0x10;
            u64 l1 = (v2 + (v2 << 2)) << 3;
            for (;;) {
                u64 r1 = Fn_7100658700(t0, l0);
                u64 t3 = l1 - 0x28ull;
                if (l1 == 0x28ull) {
                    m4 = r1;
                    break;
                }
                l0 = (u64)l0 + 0x28;
                l1 = t3;
            }
            m11 = m4;
        }
        self->mUnk4800 = self->mUnk47F8;
        m19 = self->mUnk04;
        m17 = m11;
    } else {
        m19 = v1;
        m17 = (u64)self;
    }
    u64 m42;
    if (m19 == 0) {
        u64 v5 = (u64)(s32)self->mUnk08;
        u8* t4 = (u8*)((u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x28u));
        u32 v6 = a1->mUnk10;
        u64 v7 = a1->mUnk00;
        u64 v8 = a1->mUnk08;
        At<u64>(t4, 0x8) = v7;
        At<u64>(t4, 0x10) = v8;
        At<u32>(t4, 0x18) = v6;
        u32 v9 = a1->mUnk18;
        At<u32>(t4, 0x20) = v9;
        u64 v10 = (u64)(s32)a1->mUnk1C;
        At<u64>(t4, 0x28) = 0;
        At<u32>(t4, 0x24) = (u32)v10;
        u32 v11 = a1->mUnk18;
        u32 v12 = a1->mUnk1C;
        u64 m37;
        if ((v11 | v12) == 0) {
            m37 = m17;
        } else {
            u64 m22;
            u32 m23;
            u64 m20;
            if ((u32)v10 == 0) {
                m22 = 0;
                m23 = v9;
                m20 = m17;
            } else {
                u64 r2 = AllocTagged((v10 + (v10 << 3)) << 2, 2, 1, 8, kAllocTag, G_710139F555);
                u32 v13 = At<u32>(t4, 0x20);
                m22 = r2;
                m23 = v13;
                m20 = r2;
            }
            At<u64>(t4, 0x28) = m22;
            u64 m31;
            if (m23 == 0) {
                m31 = m20;
            } else {
                u64 v14 = a1->mUnk20;
                u64 t8 = (u64)(s32)m23;
                u64 m28;
                u64 l2 = m20;
                u64 l3 = v14;
                u64 l4 = m22;
                u64 l5 = t8;
                for (;;) {
                    u64 r3 = RawMemcpy(l4, l3, 0x24);
                    u64 t9 = l5 - 1;
                    if (l5 == 1) {
                        m28 = r3;
                        break;
                    }
                    l2 = r3;
                    l3 = (u64)l3 + 0x24;
                    l4 = (u64)l4 + 0x24;
                    l5 = t9;
                }
                m31 = m28;
            }
            m37 = m31;
        }
        u32 v15 = self->mUnk08;
        self->mUnk08 = v15 + 1;
        m42 = m37;
    } else {
        u64 r4 = Fn_7100658700((u64)self + 0x47F0ull, (u64)a1);
        self->mUnk4800 = self->mUnk47F8;
        m42 = r4;
    }
    u32 v17 = self->mUnk00;
    self->mUnk00 = v17 + 1;
    return m42;
}
