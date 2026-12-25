// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100685438(void*, u64) __asm__("Fn_7100685438");
u64 Fn_71006854CC(void*, u64) __asm__("Fn_71006854CC");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init685420(u64, u64) __asm__("_Z10Init685420P9Obj685420Ph");

struct Obj68531C {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
};

u32 Init68531C(Obj68531C* self, u64 a1, u64 a2);

// 0x710068531C
u32 Init68531C(Obj68531C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    self->mUnkA8 = (u32)a2;
    u64 r0 = Fn_71006854CC(self, a1);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u32 v0 = self->mUnkB4;
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64))v3)(v1);
        new ((frame + 0x0)) Result(Fn_Init685420(v1, a1));
        u64 v4 = (u64)(s32)At<u32>(frame, 0x0);
        Pair2 p3 = Fn_7100685438((u8*)self + 0xC0, v4);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = (u64)(s32)At<u32>(frame, 0x0);
        u64 m9;
        if ((u32)v6 == 0) {
            m9 = v5;
        } else {
            u64 t3 = (u64)(v6 << 2);
            u64 l0 = y3;
            u64 l1 = v5;
            u64 l2 = t3;
            for (;;) {
                u32 v7 = self->mUnkC0;
                u32 v8 = self->mUnkC4;
                u32 v9 = At<u32>((void*)l1, 0x0);
                u32 m1;
                u64 m0;
                if ((s32)v7 >= (s32)v8) {
                    u32 t4 = (u32)(v8 << 1);  // cold
                    u32 t5 = (u32)((v8 == 0x0u) ? 0x4u : t4);  // cold
                    u64 t6 = (u64)(s32)t5;  // cold
                    Pair2 p4 = Fn_7100685438((u8*)self + 0xC0, t6);  // cold
                    u64 r4 = p4.x;  // cold
                    u64 y4 = p4.y;  // cold
                    u32 v10 = self->mUnkC0;  // cold
                    m1 = v10;  // cold
                    m0 = y4;  // cold
                } else {
                    m1 = v7;
                    m0 = l0;
                }
                u64 v11 = self->mUnkC8;
                u32 t7 = (u32)(m1 + 0x1u);
                u64 t8 = (u64)(l2 - 0x4ull);
                self->mUnkC0 = t7;
                u64 t9 = (u64)(v11 + ((u64)(s32)m1 << 3));
                At<u32>((void*)t9, 0x0) = v9;
                At<u32>((void*)t9, 0x4) = 0x0;
                if (l2 != 0x4ull) {
                    u64 nl0 = m0;
                    u64 nl1 = (u64)((u64)l1 + 0x4);
                    u64 nl2 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = At<u64>(frame, 0x8);
            m9 = v12;
        }
        Fn_Free(m9);
    }
    u32 t10 = (u32)((u32)r0 & 0x1u);
    return t10;
}
