// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 ReserveHeapU16(void*, u64) __asm__("_Z14ReserveHeapU16P12PolicyVectorIt16HeapInlinePolicyEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj191DC0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init191DC0(Obj191DC0* self, u64 a1, u64 a2);

// 0x7100191DC0
void Init191DC0(Obj191DC0* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 t0 = (u64)a2 - (u64)a1;
    self->mUnk00 = 0;
    if (v0 < (u64)((s64)t0 >> 1)) {
        u64 m8;
        u64 m9;
        if ((u64)a2 == (u64)a1) {
            m8 = self->mUnk08;
            m9 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m1;
            if ((u32)v2 != 0) {
                u64 t1 = v2 << 1;
                u64 l0 = 0;
                for (;;) {
                    u64 t2 = (u64)((u8*)v3) + l0;
                    u32 v4 = At<u16>(t2, 0);
                    u64 t3 = (u64)((u8*)r0) + l0;
                    At<u16>(t3, 0) = (u16)v4;
                    if (t1 != (u64)((u8*)l0 + 0x2)) {
                        l0 = (u64)l0 + 0x2;
                        continue;
                    }
                    break;
                }
                m1 = self->mUnk08;
            } else {
                m1 = v3;
            }
            m8 = m1;
            m9 = r0;
        }
        if (m8 != 0) {
            HeapFree((void*)m8);
        }
        u64 t9 = t0 >> 1;
        self->mUnk08 = m9;
        self->mUnk04 = (u32)t9;
    }
    u64 l3 = a1;
    for (;;) {
        if (l3 == (u64)a2) {
            break;
        }
        u32 v12 = self->mUnk00;
        u32 v13 = self->mUnk04;
        u32 m31;
        if ((s32)v12 >= (s32)v13) {
            u64 t12 = (u64)(s32)((v13 == 0) ? 4 : (v13 << 1));
            Pair2 p2 = ReserveHeapU16(self, t12);
            u64 y2 = p2.y;
            m31 = self->mUnk00;
        } else {
            m31 = v12;
        }
        u32 t13 = m31 + 1;
        u8* v15 = (u8*)self->mUnk08;
        self->mUnk00 = t13;
        u32 v16 = At<u16>(l3, 0);
        u64 t14 = (u64)(v15) + ((u64)(s32)m31 << 1);
        At<u16>(t14, 0) = (u16)v16;
        l3 = (u64)l3 + 0x2;
    }
}
