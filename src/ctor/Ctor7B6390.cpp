// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100677F10(void*, void*, u64, u32) __asm__("Fn_7100677F10");
Pair2 Fn_7100678174(void*, u64) __asm__("Fn_7100678174");
Pair2 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj7B6390 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71007B6390(Obj7B6390* self, u8* a1, u64 a2) __asm__("Fn_71007B6390");

// 0x71007B6390
void Fn_71007B6390(Obj7B6390* self, u8* a1, u64 a2) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk10;
    Pair2 p0 = Fn_7100677F10(self, a1, a2, (u64)v0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if (!((u32)r0 == 0)) {
        u64 l0 = y0;
        u64 l1 = (u64)(u32)r0;
        bool again;
#pragma nounroll
        do {
            u32 v1 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m1;
            u64 m0;
            if (v1 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v2 = At<u32>(locC, 0x0);
                m1 = v2;
                m0 = y1;
            } else {
                u64 v3 = At<u64>(a1, 0x20);
                u64 v4 = At<u64>(a1, 0x8);
                u32 v5 = At<u32>((u8*)v3 + (u64)v4, 0x0);
                At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
                u64 v6 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
                m1 = v5;
                m0 = l0;
            }
            u32 v7 = At<u32>(a1, 0x38);
            u32 m2;
            if (v7 == 0) {
                u32 t1 = (u32)__builtin_bswap32(m1);
                m2 = t1;
            } else {
                m2 = m1;
            }
            u32 v8 = self->mUnk10;
            u32 v9 = self->mUnk14;
            u32 m5;
            u32 m4;
            u64 m3;
            if ((s32)v8 >= (s32)v9) {
                u32 t2 = (u32)(v9 << 1);
                At<u32>(loc8, 0x0) = m2;
                u32 t3 = (u32)((v9 == 0x0u) ? 0x4u : t2);
                u64 t4 = (u64)(s32)t3;
                Pair2 p2 = Fn_7100678174(self, t4);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v10 = At<u32>(loc8, 0x0);
                u32 v11 = self->mUnk10;
                m5 = v11;
                m4 = v10;
                m3 = y2;
            } else {
                m5 = v8;
                m4 = m2;
                m3 = m0;
            }
            u64 v12 = self->mUnk18;
            u32 t5 = (u32)(m5 + 0x1u);
            u32 t6 = (u32)((u32)l1 - 0x1u);
            self->mUnk10 = t5;
            u64 t7 = (u64)((u8*)v12) + ((u64)(s32)m5 << 2);
            At<u32>((void*)t7, 0x0) = m4;
            again = (u32)l1 != 0x1u;
            u64 nl0 = m3;
            u64 nl1 = (u64)t6;
            l0 = nl0;
            l1 = nl1;
        } while (again);
    }
}
