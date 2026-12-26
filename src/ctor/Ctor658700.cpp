// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710043C264(void*, u64) __asm__("Fn_710043C264");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj658700 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_658700 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

u64 Fn_7100658700(Obj658700* self, Arg1_658700* a1) __asm__("Fn_7100658700");

// 0x7100658700
u64 Fn_7100658700(Obj658700* self, Arg1_658700* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    u64 m4;
    if ((s32)v0 >= (s32)v1) {
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // cold
        u64 r0 = Fn_710043C264(self, t2);  // cold
        m6 = self->mUnk00;  // cold
        m4 = r0;  // cold
    } else {
        m6 = v0;
        m4 = (u64)self;
    }
    u64 v3 = self->mUnk08;
    self->mUnk00 = m6 + 1;
    u64 t4 = v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x28u;
    u32 v4 = a1->mUnk10;
    u64 v5 = a1->mUnk00;
    u64 v6 = a1->mUnk08;
    At<u32>(t4, 0x10) = v4;
    At<u64>(t4, 0) = v5;
    At<u64>(t4, 0x8) = v6;
    u32 v7 = a1->mUnk18;
    At<u32>(t4, 0x18) = v7;
    u64 v8 = (u64)(s32)a1->mUnk1C;
    At<u64>(t4, 0x20) = 0;
    At<u32>(t4, 0x1C) = (u32)v8;
    u32 v9 = a1->mUnk18;
    u32 v10 = a1->mUnk1C;
    u32 t5 = v9 | v10;
    u64 m24;
    if (t5 == 0) {
        m24 = m4;
    } else {
        u64 m9;
        u32 m10;
        u64 m7;
        if ((u32)v8 == 0) {
            m9 = 0;  // cold
            m10 = v7;  // cold
            m7 = m4;  // cold
        } else {
            u64 r1 = AllocTagged((v8 + (v8 << 3)) << 2, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v11 = At<u32>(t4, 0x18);
            m9 = r1;
            m10 = v11;
            m7 = r1;
        }
        At<u64>(t4, 0x20) = m9;
        u64 m18;
        if (m10 == 0) {
            m18 = m7;
        } else {
            u64 v12 = a1->mUnk20;
            u64 t8 = (u64)(s32)m10;
            u64 m15;
            u64 l0 = m7;
            u64 l1 = v12;
            u64 l2 = m9;
            u64 l3 = t8;
            bool again;
#pragma nounroll
            do {  // warm
                u64 nl1 = (u64)l1 + 0x24;  // warm
                u64 nl2 = (u64)l2 + 0x24;  // warm
                u64 r2 = RawMemcpy(l2, l1, 0x24);  // warm
                u64 t9 = l3 - 1;  // warm
                again = l3 != 1;  // warm
                m15 = r2;  // warm
                u64 nl0 = r2;  // warm
                l0 = nl0;  // warm
                l1 = nl1;  // warm
                l2 = nl2;  // warm
                l3 = t9;  // warm
            } while (again);  // warm
            m18 = m15;
        }
        m24 = m18;
    }
    return m24;
}
