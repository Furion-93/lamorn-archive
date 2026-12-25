// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_ResolveTarget29C0D4(u64, u64, u64, void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF61CE8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100F61CE8(ObjF61CE8* self, u64 a1) __asm__("Fn_7100F61CE8");

// 0x7100F61CE8
u32 Fn_7100F61CE8(ObjF61CE8* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m4;
        if (v1 == 0) {
            m4 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m3;
            if (v2 != v0) {
                m3 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m2;
                if (t3 != 0x2u) {
                    m2 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m1;
                    if ((u32)r0 != 0x931B692Fu) {
                        m1 = 0x0;
                    } else {
                        Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
                        u32 v6 = At<u32>((void*)v1, 0x258);
                        u64 r2 = Fn_ResolveTarget29C0D4(v1, a1, (u64)v6, (frame + 0x0));
                        u32 m0;
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            m0 = 0x0;
                        } else {
                            u64 v7 = self->mUnk20;
                            f32 v8 = At<f32>(frame, 0x8);
                            f32 v9 = At<f32>(frame, 0xC);
                            u64 v10 = At<u64>((void*)v7, 0x38);
                            f32 v11 = At<f32>((void*)v10, 0xC);
                            f32 v12 = At<f32>((void*)v10, 0x1C);
                            f32 v13 = At<f32>((void*)v10, 0x2C);
                            f32 t4 = v9 - v11;
                            f32 v14 = At<f32>(frame, 0x18);
                            f32 v15 = At<f32>(frame, 0x1C);
                            f32 t5 = v15 - v12;
                            f32 v16 = At<f32>(frame, 0x28);
                            f32 v17 = At<f32>(frame, 0x2C);
                            f32 t6 = v17 - v13;
                            f32 t7 = t5 * v14;
                            f32 t8 = __builtin_elementwise_fma(v8, t4, t7);
                            f32 t9 = __builtin_elementwise_fma(v16, t6, t8);
                            u32 t10 = (u32)((t9 <= 0.0f) ? 1 : 0);
                            m0 = t10;
                        }
                        m1 = m0;
                    }
                    m2 = m1;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        return m4;
    }
}
