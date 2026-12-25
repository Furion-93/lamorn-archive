// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100152B18(void*, u64, u64, void*) __asm__("Fn_7100152B18");
void Fn_ReserveHeapU16(void*, u64) __asm__("_Z14ReserveHeapU16P12PolicyVectorIt16HeapInlinePolicyEm");

struct ObjBEF080 {
    u8 mPad0[0x1C0];
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
};

void Fn_7100BEF080(ObjBEF080* self, u64 a1, u64 a2) __asm__("Fn_7100BEF080");

// 0x7100BEF080
void Fn_7100BEF080(ObjBEF080* self, u64 a1, u64 a2) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x2C];
    u32 v0 = self->mUnk1C0;
    u32 v1 = self->mUnk1C4;
    u64 m4;
    u32 m7;
    u64 m6;
    u64 m5;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);
        At<void*>(loc14, 0x24) = self;
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        At<u64>(loc0, 0x0) = a2;
        At<u64>(loc0, 0x8) = a1;
        Fn_ReserveHeapU16((u8*)self + 0x1C0, t2);
        u64 v2 = At<u64>(loc14, 0x24);
        u64 v3 = At<u64>(loc0, 0x0);
        u64 v4 = At<u64>(loc0, 0x8);
        u32 v5 = self->mUnk1C0;
        m4 = v2;
        m7 = v5;
        m6 = v3;
        m5 = v4;
    } else {
        m4 = (u64)(u64)self;
        m7 = v0;
        m6 = a2;
        m5 = a1;
    }
    u64 v6 = At<u64>((void*)m4, 0x1C8);
    u32 t3 = (u32)(m7 + 0x1u);
    At<u32>((void*)m4, 0x1C0) = t3;
    u64 t4 = (u64)((u8*)v6) + ((u64)(s32)m7 << 1);
    At<u16>((void*)t4, 0x0) = (u16)(u32)m6;
    u64 t5 = (u64)(m6 & 0xFFFFull);
    u64 v7 = At<u64>((void*)m4, 0x1B8);
    u64 t6 = (u64)(v7 + (u64)(u64)(u32)(u32)t5 * (u64)(u64)(u32)0x30u);
    f32 v8 = At<f32>((void*)t6, 0xC);
    f32 v9 = At<f32>((void*)t6, 0x1C);
    f32 v10 = At<f32>((void*)t6, 0x2C);
    At<f32>(loc14, 0x0) = v8;
    At<f32>(loc14, 0x4) = v9;
    At<f32>(loc14, 0x8) = v10;
    Fn_7100152B18((u8*)m4 + 0xC0, m5, m6, (loc14 + 0x0));
}
