// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Reserve(void*, u64) __asm__("Fn_71002DBFFC");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3EFC60 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0xB];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_71003EFC60(Obj3EFC60* self) __asm__("Fn_71003EFC60");

// 0x71003EFC60
[[gnu::cold]] void Fn_71003EFC60(Obj3EFC60* self) {  // hot 1000000
    u8* v1 = (u8*)((u64)(s32)self->mUnk00);
    u32 v0 = self->mUnk04;
    u32 v2 = self->mUnk14;
    u32 t0 = (v0 != 0) ? v2 : 0 + 1;
    if ((u64)(v1 + 0x1) > (u64)(s32)t0) {
        u32 t1 = t0 << 1;  // count 400
        u64 t3 = (u64)(s32)((t1 > 1) ? t1 : 0 + 1);  // count 400
        u64 l0 = t3;  // count 400
        for (;;) {  // count 400
            u64 t4 = l0 << 1;  // count 400
            if (l0 < (u64)(v1 + 0x1)) {  // count 400
                l0 = t4;  // count 400
                continue;  // count 400
            }
            break;  // count 400
        }
        Reserve(self, l0);  // count 400
        u32 v3 = self->mUnk04;  // count 400
        if (v3 != 0) {  // count 400
            u64 v4 = (u64)(s32)self->mUnk14;  // cold
            u64 m18;  // cold
            if (l0 > v4) {  // cold
                u64 t5 = l0 << 2;  // cold
                u64 m7;  // cold
                if (t5 == 0) {  // cold
                    m7 = 0;  // cold
                } else {
                    u64 r1 = AllocArrayTagged(t5, kAllocTag, 0);  // cold
                    m7 = r1;  // cold
                }
                u64 v5 = self->mUnk18;  // cold
                u64 v6 = (u64)(s32)self->mUnk10;  // cold
                u64 m10;  // cold
                if ((u32)v6 == 0) {  // cold
                    m10 = v5;  // cold
                } else {
                    Words<0x4>* pl1 = (Words<0x4>*)(v5);  // cold
                    u64 l3 = m7;  // cold
                    Words<0x4>* el1 = pl1 + v6;  // cold
                    for (; pl1 != el1; ++pl1) {  // cold
                        At<u32>(l3, 0) = At<u32>(((u64)pl1), 0);  // cold
                        l3 = (u64)l3 + 0x4;  // cold
                    }
                    m10 = self->mUnk18;  // cold
                }
                Free(m10);  // cold
                self->mUnk18 = m7;  // cold
                self->mUnk14 = (u32)l0;  // cold
                m18 = m7;  // cold
            } else {
                m18 = self->mUnk18;
            }
            self->mUnk20 = m18;  // cold
        }
    }
}
