// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710075DC10(void*, u64) __asm__("Fn_710075DC10");

struct Obj75D9F8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Fn_710075D9F8(Obj75D9F8* self, u64 a1) __asm__("Fn_710075D9F8");

// 0x710075D9F8
u64 Fn_710075D9F8(Obj75D9F8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m0;
    u32 m2;
    u64 m1;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);
        At<u64>(frame, 0x0) = a1;
        At<void*>(frame, 0x8) = self;
        u64 t2 = (u64)(s32)t1;
        Fn_710075DC10(self, t2);
        u64 v2 = At<u64>(frame, 0x0);
        u64 v3 = At<u64>(frame, 0x8);
        u32 v4 = At<u32>((void*)v3, 0x0);
        m0 = v3;
        m2 = v4;
        m1 = v2;
    } else {
        m0 = (u64)(u64)self;
        m2 = v0;
        m1 = a1;
    }
    u64 v5 = At<u64>((void*)m0, 0x8);
    u32 t3 = (u32)(m2 + 0x1u);
    At<u32>((void*)m0, 0x0) = t3;
    u64 t4 = (u64)(s32)m2;
    u64 t5 = (u64)(v5 + (u64)(s64)(s32)m2 * (u64)(s64)(s32)0x48u);
    u32 v6 = At<u32>((void*)m1, 0x0);
    At<u32>((void*)t5, 0x0) = v6;
    u32 v7 = (u32)At<u8>((void*)m1, 0x4);
    At<u8>((void*)t5, 0x4) = (u8)v7;
    At<u32>((void*)m1, 0x0) = 0x0;
    At<u8>((void*)m1, 0x4) = 0x0;
    u64 v8 = (u64)(s32)At<u32>((void*)m1, 0x8);
    At<u32>((void*)t5, 0x8) = (u32)v8;
    if (!((s32)(u32)v8 < (s32)0x1u)) {
        u64 t6 = (u64)(t5 + 0xCull);
        u64 l0 = v8;
        u64 l1 = t6;
        u64 l2 = (u64)(u64)(u8*)m1 + 0xC;
        for (;;) {
            u32 v9 = At<u32>((void*)l2, 0x0);
            u64 t7 = (u64)(l0 - 0x1ull);
            At<u32>((void*)l1, 0x0) = v9;
            if (l0 != 0x1ull) {
                u64 nl0 = t7;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v10 = At<u32>((void*)m1, 0x10);
    At<u32>((void*)m1, 0x8) = 0x0;
    At<u32>((void*)t5, 0x10) = v10;
    u32 v11 = At<u32>((void*)m1, 0x14);
    At<u32>((void*)t5, 0x14) = v11;
    u64 v12 = At<u64>((void*)m1, 0x18);
    At<u64>((void*)t5, 0x18) = v12;
    At<u64>((void*)m1, 0x10) = 0x0;
    At<u64>((void*)m1, 0x18) = 0x0;
    u32 v13 = (u32)At<u8>((void*)t5, 0x4);
    u64 m6;
    if (v13 != 0) {
        u64 v14 = At<u64>((void*)t5, 0x18);
        m6 = v14;
    } else {
        u64 t8 = (u64)(t5 + 0xCull);
        m6 = t8;
    }
    At<u64>((void*)t5, 0x20) = m6;
    u64 t9 = (u64)(v5 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x48u);
    u64 v15 = At<u64>((void*)m1, 0x28);
    At<u64>((void*)t9, 0x28) = v15;
    u64 v16 = At<u64>((void*)m1, 0x30);
    At<u64>((void*)m1, 0x30) = 0x0;
    At<u64>((void*)t9, 0x30) = v16;
    u64 v17 = At<u64>((void*)m1, 0x38);
    u64 v18 = At<u64>((void*)m1, 0x40);
    At<u64>((void*)t9, 0x38) = v17;
    At<u64>((void*)t9, 0x40) = v18;
    return m0;
}
