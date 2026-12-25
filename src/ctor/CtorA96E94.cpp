// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71009DFBCC(void*, u64) __asm__("Fn_71009DFBCC");

struct ObjA96E94 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100A96E94(ObjA96E94* self, u64 a1) __asm__("Fn_7100A96E94");

// 0x7100A96E94
void Fn_7100A96E94(ObjA96E94* self, u64 a1) {
    self->mUnk00 = 0x0;
    Pair2 p0 = Fn_71009DFBCC(self, a1);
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
                u32 t0 = (u32)(v1 << 1);  // warm 10
                u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // warm 10
                u64 t2 = (u64)(s32)t1;  // warm 10
                Pair2 p1 = Fn_71009DFBCC(self, t2);  // warm 10
                u64 r1 = p1.x;  // warm 10
                u64 y1 = p1.y;  // warm 10
                u32 v2 = self->mUnk00;  // warm 10
                m1 = v2;  // warm 10
                m0 = y1;  // warm 10
            } else {
                m1 = v0;
                m0 = l0;
            }
            u64 v3 = self->mUnk08;
            u32 t3 = (u32)(m1 + 0x1u);
            u64 t4 = (u64)(l1 - 0x1ull);
            self->mUnk00 = t3;
            u64 t5 = (u64)((u8*)v3) + (u64)(s32)m1;
            At<u8>((void*)t5, 0x0) = 0x0;
            if (l1 != 0x1ull) {
                u64 nl0 = m0;
                u64 nl1 = t4;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
