// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71006F8CDC(void*, u64) __asm__("Fn_71006F8CDC");

struct Obj6F8C30 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006F8C30(Obj6F8C30* self, u64 a1, u8* a2) __asm__("Fn_71006F8C30");

// 0x71006F8C30
void Fn_71006F8C30(Obj6F8C30* self, u64 a1, u8* a2) {
    self->mUnk00 = 0x0;
    Pair2 p0 = Fn_71006F8CDC(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if (!((u64)a1 == 0)) {
        u64 l0 = y0;
        u64 l1 = a1;
        for (;;) {
            u32 v0 = self->mUnk00;
            u32 v1 = self->mUnk04;
            u32 m1;
            u64 m0;
            if ((s32)v0 >= (s32)v1) {
                u32 t0 = (u32)(v1 << 1);  // cold
                u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
                u64 t2 = (u64)(s32)t1;  // cold
                Pair2 p1 = Fn_71006F8CDC(self, t2);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                u32 v2 = self->mUnk00;  // cold
                m1 = v2;  // cold
                m0 = y1;  // cold
            } else {
                m1 = v0;
                m0 = l0;
            }
            u64 v3 = self->mUnk08;
            u32 t3 = (u32)(m1 + 0x1u);
            self->mUnk00 = t3;
            u32 v4 = (u32)At<u8>(a2, 0x10);
            u64 prod1 = v3 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0x14u;
            u64 t4 = (u64)(prod1);
            At<u8>((void*)t4, 0x10) = (u8)v4;
            u32 v5 = (u32)At<u8>(a2, 0x10);
            if (!(v5 == 0)) {
                u64 t5 = (u64)(s32)m1;
                u64 t6 = (u64)(v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x14u);
                u64 v6 = At<u64>(a2, 0x0);
                u64 v7 = At<u64>(a2, 0x8);
                At<u64>((void*)t6, 0x0) = v6;
                At<u64>((void*)t6, 0x8) = v7;
            }
            u64 t7 = (u64)(l1 - 0x1ull);
            if (l1 != 0x1ull) {
                u64 nl0 = m0;
                u64 nl1 = t7;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
