// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100AAAD8C(void*, u64) __asm__("Fn_7100AAAD8C");

struct ObjAAAD04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100AAAD04(ObjAAAD04* self, u64 a1, u8* a2) __asm__("Fn_7100AAAD04");

// 0x7100AAAD04
void Fn_7100AAAD04(ObjAAAD04* self, u64 a1, u8* a2) {
    self->mUnk00 = 0x0;
    Pair2 p0 = Fn_7100AAAD8C(self, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m22;
    if ((u64)a1 == 0) {
        m22 = r0;
    } else {
        u64 m12;
        u64 l0 = y0;
        u64 l1 = a1;
        for (;;) {
            u32 v0 = self->mUnk00;
            u32 v1 = self->mUnk04;
            u32 m6;
            u64 m5;
            u64 m4;
            if ((s32)v0 >= (s32)v1) {
                u32 t0 = (u32)(v1 << 1);  // warm 10
                u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // warm 10
                u64 t2 = (u64)(s32)t1;  // warm 10
                Pair2 p1 = Fn_7100AAAD8C(self, t2);  // warm 10
                u64 r1 = p1.x;  // warm 10
                u64 y1 = p1.y;  // warm 10
                u32 v2 = self->mUnk00;  // warm 10
                m6 = v2;  // warm 10
                m5 = y1;  // warm 10
                m4 = r1;  // warm 10
            } else {
                m6 = v0;
                m5 = l0;
                m4 = 0x0;
            }
            u64 v3 = self->mUnk08;
            u32 t3 = (u32)(m6 + 0x1u);
            u64 t4 = (u64)(l1 - 0x1ull);
            self->mUnk00 = t3;
            u64 v4 = At<u64>(a2, 0x0);
            u64 t5 = (u64)((u8*)v3) + ((u64)(s32)m6 << 3);
            At<u64>((void*)t5, 0x0) = v4;
            if (l1 != 0x1ull) {
                u64 nl0 = m5;
                u64 nl1 = t4;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m12 = m4;
                break;
            }
        }
        m22 = m12;
    }
}
