// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100248D1C(u64, u64, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
Pair2 Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
void Fn_7100639A20(void*) __asm__("Fn_7100639A20");
Pair2 Fn_7100639B58(void*, u64) __asm__("Fn_7100639B58");

struct Obj6391B4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006391B4(Obj6391B4* self, u64 a1, u8* a2) __asm__("Fn_71006391B4");

// 0x71006391B4
u64 Fn_71006391B4(Obj6391B4* self, u64 a1, u8* a2) {
    Fn_7100639A20(self);
    Pair2 p1 = Fn_7100639B58(self, a1);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 m16;
    if ((u64)a1 == 0) {
        m16 = r1;
    } else {
        u64 m6;
        u64 l0 = y1;
        u64 l1 = a1;
        for (;;) {
            u32 v0 = self->mUnk00;
            u32 v1 = self->mUnk04;
            u32 m1;
            if ((s32)v0 >= (s32)v1) {
                u32 t0 = (u32)(v1 << 1);  // cold
                u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
                u64 t2 = (u64)(s32)t1;  // cold
                Fn_7100639B58(self, t2);  // cold
                u32 v2 = self->mUnk00;  // cold
                m1 = v2;  // cold
            } else {
                m1 = v0;
            }
            u64 v3 = self->mUnk08;
            u32 t3 = (u32)(m1 + 0x1u);
            self->mUnk00 = t3;
            u64 t4 = (u64)(v3 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0x108u);
            u64 t5 = (u64)(t4 + 0xCull);
            At<u32>((void*)t4, 0x0) = 0x0;
            At<u8>((void*)t4, 0x4) = 0x0;
            At<u32>((void*)t4, 0x8) = 0x0;
            At<u64>((void*)t4, 0x90) = 0x0;
            At<u64>((void*)t4, 0x98) = 0x0;
            At<u64>((void*)t4, 0xA0) = t5;
            u64 v4 = At<u64>(a2, 0xA0);
            u64 v5 = (u64)(s32)At<u32>(a2, 0x0);
            u64 t6 = (u64)(v4 + (v5 << 2));
            Fn_7100248D1C(t4, t5, v4, t6);
            At<u32>((void*)t4, 0xA8) = 0x0;
            At<u8>((void*)t4, 0xAC) = 0x0;
            At<u32>((void*)t4, 0xB0) = 0x0;
            At<void*>((void*)t4, 0xE8) = (u8*)t4 + 0xB4;
            At<u64>((void*)t4, 0xD8) = 0x0;
            At<u64>((void*)t4, 0xE0) = 0x0;
            u64 v6 = At<u64>(a2, 0xE8);
            u64 v7 = (u64)(s32)At<u32>(a2, 0xA8);
            u64 t7 = (u64)(v6 + v7);
            Pair2 p4 = Fn_71002490A4((u8*)t4 + 0xA8, (u8*)t4 + 0xB4, v6, t7);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 v8 = At<u64>(a2, 0xF8);
            u64 v9 = At<u64>(a2, 0x100);
            u64 t8 = (u64)(l1 - 0x1ull);
            At<u64>((void*)t4, 0xF8) = v8;
            At<u64>((void*)t4, 0x100) = v9;
            if (l1 != 0x1ull) {
                u64 nl0 = y4;
                u64 nl1 = t8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m6 = r4;
                break;
            }
        }
        m16 = m6;
    }
    return m16;
}
