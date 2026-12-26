// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj21A91C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    u64 mUnk10;  // 0x10
};

void Fn_710021A91C(Obj21A91C* self, u64 a1, u64 a2) __asm__("Fn_710021A91C");

// 0x710021A91C
void Fn_710021A91C(Obj21A91C* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)a2 + (u64)a1;
    u64 m7;
    if (t0 < v0) {
        u64 m2;
        u64 l0 = a1;
        u64 l1 = t0;
        for (;;) {
            u8* v1 = (u8*)self->mUnk10;
            u64 t3 = (u64)(v1) + ((l1 >> 3) & 0x1FFFFFFFFFFFFFFCull);
            u32 v2 = At<u32>(t3, 0);
            u32 t4 = (u32)(1 << ((u32)l0 & 31));
            u32 t5 = (u32)(v2 >> ((u32)l1 & 31));
            u64 t7 = (l0 >> 3) & 0x1FFFFFFFFFFFFFFCull;
            u32 m0;
            if (((t5 >> 0) & 1) == 0) {
                u64 t8 = (u64)(v1) + t7;
                m0 = At<u32>(t8, 0) & ~ t4;
            } else {
                u64 t10 = (u64)(v1) + t7;
                m0 = At<u32>(t10, 0) | t4;
            }
            u64 t12 = (u64)(v1) + t7;
            At<u32>(t12, 0) = m0;
            u64 v5 = (u64)(s32)self->mUnk00;
            if ((u64)((u64)l1 + 0x1) >= v5) {
                m2 = v5;
                break;
            }
            l0 = (u64)l0 + 0x1;
            l1 = (u64)l1 + 0x1;
        }
        m7 = m2;
    } else {
        m7 = v0;
    }
    u32 t13 = (u32)m7 - (u32)a2;
    u8* v6 = (u8*)self->mUnk10;
    self->mUnk00 = t13;
    u32 t14 = 0xFFFFFFFFu << (t13 & 31);
    u64 t15 = (u64)(s32)t13;
    u64 t17 = (t15 >> 3) & 0x1FFFFFFFFFFFFFFCull;
    u64 t18 = (u64)(v6) + t17;
    u32 t19 = At<u32>(t18, 0) & ~ t14;
    u64 t20 = (u64)(v6) + t17;
    At<u32>(t20, 0) = t19;
}
