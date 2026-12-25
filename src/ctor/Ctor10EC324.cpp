// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71010F99B0(void*, u64) __asm__("Fn_71010F99B0");

struct Obj10EC324 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

u32 Get10EC324(Obj10EC324* self, u64 a1);

// 0x71010EC324
u32 Get10EC324(Obj10EC324* self, u64 a1) {
    u64 v0 = self->mUnk18;
    u32 m13;
    u32 m14;
    if (v0 == 0) {
        m13 = 0x0;  // cold
        m14 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x28);
        u32 r0 = ((u32 (*)(u64, u64))v2)(v0, a1);
        u64 v3 = self->mUnk18;
        u32 m6;
        if (v3 == 0) {
            m6 = 0x0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x30);
            u32 r1 = ((u32 (*)(u64, u64))v5)(v3, a1);
            m6 = r1;
        }
        m13 = r0;
        m14 = m6;
    }
    u32 r2 = Fn_71010F99B0((u8*)self + 0x18, a1);
    u64 v6 = self->mUnk28;
    u32 m28;
    u32 m29;
    if (v6 == 0) {
        m28 = 0x0;  // cold
        m29 = 0x1;  // cold
    } else {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x28);
        u32 r3 = ((u32 (*)(u64, u64))v8)(v6, a1);
        u64 v9 = self->mUnk28;
        u32 m21;
        if (v9 == 0) {
            m21 = 0x1;  // cold
        } else {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x30);
            u32 r4 = ((u32 (*)(u64, u64))v11)(v9, a1);
            u32 t0 = (u32)(r4 ^ 0x1u);
            m21 = t0;
        }
        m28 = r3;
        m29 = m21;
    }
    u32 r5 = Fn_71010F99B0((u8*)self + 0x28, a1);
    u32 t1 = (u32)(m28 & m29);
    u32 t2 = (u32)(m13 & r5);
    u32 t3 = (u32)(t1 | r5);
    u32 t4 = (u32)(m14 | ~ t2);
    u32 t5 = (u32)(r2 & t3);
    u32 t6 = (u32)(((u32)(t4 & 0x1u) == 0) ? 0x1u : t5);
    u32 t7 = (u32)(t6 & 0x1u);
    return t7;
}
