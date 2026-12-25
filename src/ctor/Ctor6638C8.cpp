// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710013FF44(u64, void*) __asm__("Fn_710013FF44");
void Fn_71006659B8(void*, u64) __asm__("Fn_71006659B8");

struct Obj6638C8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Init6638C8(Obj6638C8* self, u8* a1);

// 0x71006638C8
u64 Init6638C8(Obj6638C8* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);  // cold
        At<void*>(frame, 0x8) = self;  // cold
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        Fn_71006659B8(self, t2);  // cold
        u64 v2 = At<u64>(frame, 0x8);  // cold
        u32 v3 = At<u32>((void*)v2, 0x0);  // cold
        m4 = v2;  // cold
        m6 = v3;  // cold
    } else {
        m4 = (u64)(u64)self;
        m6 = v0;
    }
    u64 v4 = At<u64>((void*)m4, 0x8);
    u32 t3 = (u32)(m6 + 0x1u);
    u64 t4 = (u64)(s32)m6;
    At<u32>((void*)m4, 0x0) = t3;
    u64 v5 = At<u64>(a1, 0x10);
    u64 t5 = (u64)(v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0xA8u);
    u64 v6 = At<u64>(a1, 0x0);
    u64 v7 = At<u64>(a1, 0x8);
    At<u64>((void*)t5, 0x8) = v7;
    At<u64>((void*)t5, 0x10) = v5;
    At<u64>((void*)t5, 0x0) = v6;
    u32 v8 = (u32)At<u8>(a1, 0x20);
    At<u8>((void*)t5, 0x20) = (u8)v8;
    u32 v9 = (u32)At<u8>(a1, 0x20);
    if (v9 != 0) {
        u64 v10 = At<u64>(a1, 0x18);  // warm 1
        u64 t6 = (u64)(v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u);  // warm 1
        At<u64>((void*)t6, 0x18) = v10;  // warm 1
    }
    u32 v11 = (u32)At<u8>(a1, 0x60);
    u64 t7 = (u64)(v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u);
    At<u8>((void*)t7, 0x60) = (u8)v11;
    u32 v12 = (u32)At<u8>(a1, 0x60);
    u64 m13;
    if (v12 == 0) {
        m13 = m4;
    } else {
        u64 t8 = (u64)(v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u);
        u64 t9 = (u64)(t8 + 0x28ull);
        u64 r1 = Fn_710013FF44(t9, (u8*)a1 + 0x28);
        u32 v13 = (u32)At<u8>(a1, 0x58);
        At<u8>((void*)t8, 0x58) = (u8)v13;
        m13 = r1;
    }
    u32 v14 = (u32)At<u8>(a1, 0xA0);
    u64 t10 = (u64)(v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u);
    At<u8>((void*)t10, 0xA0) = (u8)v14;
    u32 v15 = (u32)At<u8>(a1, 0xA0);
    u64 m20;
    if (v15 == 0) {
        m20 = m13;
    } else {
        u64 t11 = (u64)(v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u);
        u64 t12 = (u64)(t11 + 0x68ull);
        u64 r2 = Fn_710013FF44(t12, (u8*)a1 + 0x68);
        u32 v16 = (u32)At<u8>(a1, 0x98);
        At<u8>((void*)t11, 0x98) = (u8)v16;
        m20 = r2;
    }
    return m20;
}
