// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_7100355EE4(void*, u64) __asm__("Fn_7100355EE4");

struct ObjC0DA48 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x2F0];
    u8 mUnk3BC;  // 0x3BC
};

u32 GetC0DA48(ObjC0DA48* self, u64 a1, u32 a2);

// 0x7100C0DA48
u32 GetC0DA48(ObjC0DA48* self, u64 a1, u32 a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = (u32)self->mUnk3BC;
    if (v0 == 0) {
        return 0x1;  // cold
    } else {
        u32 v1 = self->mUnkC8;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0x2E8);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        f32 r1 = Fn_7100355EE4(self, a1);
        f32 m21;
        if ((((u32)a2 >> 31) & 1) != 0) {
            m21 = 1.0f;
        } else {
            u64 v8 = At<u64>((void*)v7, 0x8);
            u32 v9 = Opaque((u32)At<u16>((void*)v8, 0x3C));
            f32 m13;
            if ((s32)v9 <= (s32)(u32)a2) {
                m13 = 1.0f;
            } else {
                u64 v10 = At<u64>((void*)v8, 0x48);
                u64 t3 = (u64)((u8*)v10) + ((u64)(u32)(u32)a2 << 3);
                u64 v11 = At<u64>((void*)t3, 0x0);
                f32 m5;
                if (v11 == 0) {
                    m5 = 1.0f;
                } else {
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x78);
                    u32 r2 = ((u32 (*)(u64, void*, u64, u64))v13)(v11, (loc4 + 0x0), v7, 0x0);
                    f32 m0;
                    if ((u32)(r2 & 0x5u) == 0) {
                        m0 = 1.0f;
                    } else {
                        f32 v14 = At<f32>(loc4, 0x18);
                        m0 = v14;
                    }
                    m5 = m0;
                }
                m13 = m5;
            }
            m21 = m13;
        }
        f32 t4 = __builtin_fabsf(m21);
        f32 v15 = At<f32>(G_71013BEEAC, 0);
        u32 m25;
        f32 m24;
        if (t4 < v15) {
            m25 = 0x1;  // cold
            m24 = t4;  // cold
        } else {
            u64 v16 = self->mUnk30;
            f32 v17 = At<f32>((void*)v16, 0x110);
            f32 t5 = m21 * v17;
            u32 t6 = (u32)((t5 < r1) ? 1 : 0);
            m25 = t6;
            m24 = t5;
        }
        return m25;
    }
}
