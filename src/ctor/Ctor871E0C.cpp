// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj871E0C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100871E0C(Obj871E0C* self, u64 a1) __asm__("Fn_7100871E0C");

// 0x7100871E0C
void Fn_7100871E0C(Obj871E0C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)a1 << 5;
        u64 m2;
        if (t0 == 0) {
            m2 = 0;
        } else {
            Pair2 p0 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
            u64 y0 = p0.y;
            m2 = p0.x;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m19;
        if ((u32)v2 != 0) {
            u64 t1 = v1 + (v2 << 5);
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = m2;
            u64 l1 = v1;
            for (;;) {
                At<u64>(l0, 0) = At<u64>(l1, 0);
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                At<u64>(l1, 0) = 0;
                At<u64>(l1, 0x8) = v3;
                ADD_REF_COUNT(v3);
                u64 v6 = At<u64>(l1, 0x10);
                At<u32>(l0, 0x18) = At<u32>(l1, 0x18);
                At<u64>(l0, 0x10) = v6;
                if ((u64)l1 + 0x20 != t1) {
                    l0 = (u64)l0 + 0x20;
                    l1 = (u64)l1 + 0x20;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m16;
            if ((u32)v9 == 0) {
                m16 = v8;
            } else {
                u64 t6 = v8 + (v9 << 5);
                u64 l4 = v8;
                for (;;) {
                    ReleaseRefAtWarm1((u8*)l4 + 0x8);
                    if ((u64)((u64)l4 + 0x20) == t6) {
                        break;
                    }
                    l4 = (u64)l4 + 0x20;
                }
                m16 = self->mUnk08;
            }
            m19 = m16;
        } else {
            m19 = v1;
        }
        Free(m19);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
