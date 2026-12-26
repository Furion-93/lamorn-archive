// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 ReservePod16_40FB78(void*, u64) __asm__("_Z19ReservePod16_40FB78P12PolicyVectorI12Pod16_40FB7812TaggedPolicyEm");

struct Obj40E874 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_40E874 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_710040E874(Obj40E874* self, u64 a1, Arg2_40E874* a2) __asm__("Fn_710040E874");

// 0x710040E874
void Fn_710040E874(Obj40E874* self, u64 a1, Arg2_40E874* a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)a1 << 4;
        u64 m18;
        u64 m23;
        if (t0 == 0) {
            m18 = self->mUnk08;
            m23 = 0;
        } else {
            u64 r0 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m3;
            if ((u32)v2 != 0) {
                u64 t1 = v2 << 4;
                u64 l0 = 0;
                for (;;) {
                    u64 t2 = v3 + l0;
                    u64 t3 = r0 + l0;
                    u64 v4 = At<u64>(t2, 0);
                    u64 v5 = At<u64>(t2, 0x8);
                    At<u64>(t3, 0) = v4;
                    At<u64>(t3, 0x8) = v5;
                    if (t1 == (u64)((u8*)l0 + 0x10)) {
                        break;
                    }
                    l0 = (u64)l0 + 0x10;
                }
                m3 = self->mUnk08;
            } else {
                m3 = v3;
            }
            m18 = m3;
            m23 = r0;
        }
        if (m18 != 0) {
            HeapFree((void*)m18);
        }
        self->mUnk08 = m23;
        self->mUnk04 = (u32)a1;
    }
    if ((u64)a1 != 0) {
        u64 l3 = a1;
        for (;;) {
            u32 v13 = self->mUnk00;
            u32 v14 = self->mUnk04;
            u32 m101;
            if ((s32)v13 >= (s32)v14) {
                u64 t11 = (u64)(s32)((v14 == 0) ? 4 : (v14 << 1));
                Pair2 p2 = ReservePod16_40FB78(self, t11);
                u64 y2 = p2.y;
                m101 = self->mUnk00;
            } else {
                m101 = v13;
            }
            u64 v16 = self->mUnk08;
            u64 t13 = l3 - 1;
            self->mUnk00 = m101 + 1;
            u64 t14 = (u64)(v16 + ((u64)(s32)m101 << 4));
            u64 v17 = a2->mUnk00;
            u64 v18 = a2->mUnk08;
            At<u64>(t14, 0) = v17;
            At<u64>(t14, 0x8) = v18;
            if (l3 == 1) {
                break;
            }
            l3 = t13;
        }
    }
}
