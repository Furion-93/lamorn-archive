// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11F4468 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71011F4468(Obj11F4468* self, u64 a1) __asm__("Fn_71011F4468");

// 0x71011F4468
[[gnu::cold]] u64 Fn_71011F4468(Obj11F4468* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m23;
    if (v0 >= (u64)a1) {
    } else {
        u64 t0 = (u64)a1 << 4;
        u8* m2;
        if (t0 == 0) {
            asm("");  // cold
            m2 = (u8*)(0);  // cold
        } else {
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 y0 = p0.y;
            m2 = (u8*)(p0.x);
        }
        u8* v1 = (u8*)(self->mUnk08);
        u64 v2 = (u64)(s32)self->mUnk00;
        u8* m18;
        if ((u32)v2 == 0) {
            m18 = v1;
        } else {
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 v3 = (u64)Got_7101822E08;
            u8* l0 = m2;
            Words<0x10>* pl1 = (Words<0x10>*)((u64)v1);
            Words<0x10>* el1 = (Words<0x10>*)t1;
            for (; pl1 != el1; ++pl1) {
                At<u64>(l0, 0) = At<u64>(((u64)pl1), 0);
                At<u64>(l0, 0x8) = At<u64>(((u64)pl1), 0x8);
                At<u64>(((u64)pl1), 0) = 0;
                At<u64>(((u64)pl1), 0x8) = v3;
                ADD_REF_COUNT(v3);
                l0 = l0 + 0x10;
            }
            u8* v6 = (u8*)(self->mUnk08);
            u64 v7 = (u64)(s32)self->mUnk00;
            if ((u32)v7 == 0) {
                m18 = v6;
            } else {
                u64 t6 = (u64)(v6 + (v7 << 4));
                Words<0x10>* pl4 = (Words<0x10>*)((u64)v6);
                Words<0x10>* el4 = (Words<0x10>*)t6;
                for (; pl4 != el4; ++pl4) {
                    u64 nl4 = ((u64)pl4) + 0x10;
                    ReleaseRefAt((u8*)((u64)pl4) + 0x8);
                }
                m18 = (u8*)(self->mUnk08);
            }
        }
        u64 r2 = Free((u64)m18);
        self->mUnk08 = (u64)m2;
        self->mUnk04 = (u32)a1;
        m23 = r2;
    }
    return m23;
}
