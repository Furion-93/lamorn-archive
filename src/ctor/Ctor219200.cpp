// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BED70 __asm__("g_71013BED70");
u64 Fn_71002192C0(void*, u64, u64) __asm__("Fn_71002192C0");

struct Obj219200 {
    u8 mPad0[0x74];
    f32 mUnk74;  // 0x74
    u8 mPad78[0xC];
    f32 mUnk84;  // 0x84
    u8 mPad88[0xC];
    f32 mUnk94;  // 0x94
};

u32 Get219200(Obj219200* self, u64 a1, u64 a2, u8* a3);

// 0x7100219200
u32 Get219200(Obj219200* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0xC);
    u64 m6;
    if ((u32)(v0 + 0x1u) == 0) {
        m6 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m4;
        if (v1 == 0) {
            m4 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m1;
            if (v2 != v0) {
                m1 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m0;
                if (t3 != 0x2u) {
                    m0 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);  // cold
                    m0 = v4;  // cold
                }
                m1 = m0;
            }
            m4 = m1;
        }
        m6 = m4;
    }
    u64 r0 = Fn_71002192C0(self, a1, m6);
    u32 m12;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m12 = 0x1;
    } else {
        u64 v5 = At<u64>((void*)m6, 0x38);
        f32 v6 = self->mUnk74;
        f32 v7 = self->mUnk84;
        f32 v8 = At<f32>((void*)v5, 0x3C);
        f32 v9 = At<f32>((void*)v5, 0x40);
        f32 t4 = v9 - v7;
        f32 v10 = At<f32>((void*)v5, 0x44);
        f32 t5 = v8 - v6;
        f32 v11 = self->mUnk94;
        f32 t6 = t4 * t4;
        f32 v12 = G_71013BED70;
        f32 t7 = v10 - v11;
        f32 t8 = __builtin_elementwise_fma(t5, t5, t6);
        f32 t9 = __builtin_elementwise_fma(t7, t7, t8);
        u32 t10 = (u32)((t9 > v12) ? 1 : 0);
        m12 = t10;
    }
    return m12;
}
