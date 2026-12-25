// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
Pair2 Fn_SkipAllPropertiesInline(u64) __asm__("_Z23SkipAllPropertiesInlineR12CInputStream");

struct ObjA4AC60 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_7100A4AC60(ObjA4AC60* self, u64 a1) __asm__("Fn_7100A4AC60");

// 0x7100A4AC60
Pair2 Fn_7100A4AC60(ObjA4AC60* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_CInputStream_ReadLong(a1);
    u64 v0 = self->mUnk00;
    u64 m8;
    u64 m9;
    if ((u32)r0 != 0) {
        u64 v1 = self->mUnk08;
        At<u32>(frame, 0xC) = (u32)r0;
        u64 t0 = (u64)((v0 > 0x4ull) ? v0 : 0x4ull);
        u64 t1 = (u64)((u64)((u64)v1 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
        u64 t2 = (u64)(t1 + ((u64)(u32)(u32)r0 << 4));
        self->mUnk00 = t0;
        self->mUnk08 = t2;
        u64 m4;
        u64 m5;
        u64 l0 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            Pair2 p1 = Fn_SkipAllPropertiesInline(a1);  // warm
            u64 r1 = p1.x;  // warm
            u64 y1 = p1.y;  // warm
            u64 v2 = self->mUnk00;  // warm
            u64 m0;  // warm
            u64 m1;  // warm
            if (y1 != 0) {  // warm
                u64 v3 = self->mUnk08;  // warm
                u64 t3 = (u64)((v2 > r1) ? v2 : r1);  // warm
                u64 t4 = (u64)(r1 + v3);  // warm
                u64 t5 = (u64)(-r1);  // warm
                u64 t6 = (u64)(t4 - 0x1ull);  // warm
                u64 t7 = (u64)(t6 & t5);  // warm
                u64 t8 = (u64)(t7 + y1);  // warm
                m0 = t3;  // warm
                m1 = t8;  // warm
            } else {
                u64 v4 = self->mUnk08;  // warm
                m0 = v2;  // warm
                m1 = v4;  // warm
            }
            u32 v5 = At<u32>(frame, 0xC);  // warm
            self->mUnk00 = m0;  // warm
            self->mUnk08 = m1;  // warm
            u32 t9 = (u32)(v5 - 0x1u);  // warm
            At<u32>(frame, 0xC) = t9;  // warm
            again = v5 != 0x1u;  // warm
            m4 = m0;  // warm
            m5 = m1;  // warm
            l0 = m0;  // warm
        } while (again);  // warm
        m8 = m4;
        m9 = m5;
    } else {
        u64 v6 = self->mUnk08;
        m8 = v0;
        m9 = v6;
    }
    return Pair2{m8, m9};
}

