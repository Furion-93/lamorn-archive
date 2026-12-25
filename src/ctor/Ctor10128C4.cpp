// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
u64 Fn_7101012768(u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_7101012768");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj10128C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
};

u64 Init10128C4(Obj10128C4* self, u64 a1, f32 f0);

// 0x71010128C4
u64 Init10128C4(Obj10128C4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v1, 0x3C);
    u32 v3 = At<u32>((void*)v1, 0x44);
    At<u32>(frame, 0x18) = v3;
    At<u64>(frame, 0x10) = v2;
    f32 v4 = G_71013BEA10;
    u64 r0 = Fn_Vec3NearlyEqual((frame + 0x10), (u8*)self + 0x90, v4);
    u64 m7;
    if ((((u32)r0 >> 0) & 1) == 0) {
        u32 v5 = self->mUnk88;  // cold
        u64 m4;  // cold
        if ((u32)(v5 + 0x1u) == 0) {  // cold
            m4 = r0;
        } else {  // cold
            u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)(t1) + 0x570160ull;
            u64 v6 = At<u64>((void*)t2, 0x0);
            u64 m3;
            if (v6 == 0) {
                m3 = r0;
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                u64 m2;
                if (v7 != v5) {
                    m2 = r0;
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t3 = (u32)(v8 & 0x6u);
                    u64 m1;
                    if (t3 != 0x2u) {
                        m1 = r0;
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        u64 r1 = ((u64 (*)(u64))v10)(v6);
                        u64 m0;
                        if ((u32)r1 != 0xB6EC1A51u) {
                            m0 = r1;
                        } else {
                            f32 v11 = At<f32>(frame, 0x10);
                            f32 v12 = At<f32>(frame, 0x14);
                            f32 v13 = At<f32>(self, 0x90);
                            f32 v14 = At<f32>(self, 0x94);
                            f32 v15 = At<f32>(frame, 0x18);
                            f32 t4 = v12 - v14;
                            f32 v16 = At<f32>(self, 0x98);
                            f32 t5 = v11 - v13;
                            At<f32>(frame, 0x4) = t5;
                            At<f32>(frame, 0x8) = t4;
                            f32 t6 = v15 - v16;
                            At<f32>(frame, 0xC) = t6;
                            u64 r2 = Fn_7101012768(v6, (frame + 0x10), (frame + 0x4), f0, t4, v13, v14, v15);
                            m0 = r2;
                        }
                        m1 = m0;
                    }
                    m2 = m1;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        u64 v17 = At<u64>(frame, 0x10);  // cold
        At<u64>(self, 0x90) = v17;  // cold
        u32 v18 = At<u32>(frame, 0x18);  // cold
        At<u32>(self, 0x98) = v18;  // cold
        m7 = m4;  // cold
    } else {
        u64 v19 = self->mUnk48;
        u64 m6;
        if (v19 == 0) {
            m6 = v19;
        } else {
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x10);
            u64 r3 = ((u64 (*)(u64, void*, u32))v21)(v19, (u8*)self + 0x40, 0x0);
            m6 = r3;
        }
        m7 = m6;
    }
    return m7;
}
