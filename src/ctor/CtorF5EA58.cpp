// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");

struct ObjF5EA58 {
    u8 mPad0[0x90];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    u8 mPad9C[0xEC];
    u32 mUnk188;  // 0x188
};

u32 Fn_7100F5EA58(ObjF5EA58* self, u64 a1) __asm__("Fn_7100F5EA58");

// 0x7100F5EA58
u32 Fn_7100F5EA58(ObjF5EA58* self, u64 a1) {
    u32 v0 = self->mUnk188;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = (u32)At<u8>((void*)v1, 0x3BC);
    u64 m9;
    if (v4 == 0) {
    } else {
        f32 v5 = At<f32>((void*)v1, 0x3B0);
        f32 v6 = self->mUnk90;
        f32 t3 = __builtin_fabsf(v5 - v6);
        f32 v7 = G_71013BEE0C;
        u32 m5;
        if (t3 < v7) {
            f32 v8 = At<f32>((void*)v1, 0x3B4);  // cold
            f32 v9 = self->mUnk94;  // cold
            f32 t4 = __builtin_fabsf(v8 - v9);  // cold
            u32 m2;  // cold
            if (!(t4 < v7)) {  // cold
                m2 = 0x1;
            } else {  // cold
                f32 v10 = At<f32>((void*)v1, 0x3B8);
                f32 v11 = self->mUnk98;
                f32 t5 = __builtin_fabsf(v10 - v11);
                u32 t6 = (u32)((!(t5 < v7)) ? 1 : 0);
                m2 = t6;
            }
            m5 = m2;  // cold
        } else {
            m5 = 0x1;
        }
        m9 = (u64)m5;
    }
    u32 t7 = (u32)((v4 == 0x0u) ? 1 : 0);
    u32 t8 = (u32)(t7 | (u32)m9);
    u32 t9 = (u32)(t8 & 0x1u);
    return t9;
}
