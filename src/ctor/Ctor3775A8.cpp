// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
bool Fn_ResolveTarget29C0D4(u64, u64, u64, void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3775A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u32 Fn_71003775A8(Obj3775A8* self, u64 a1, f32 f0) __asm__("Fn_71003775A8");

// 0x71003775A8
u32 Fn_71003775A8(Obj3775A8* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m7;
        if (v1 == 0) {
            m7 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m5;
            if (v2 != v0) {
                m5 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m3;
                if (t3 != 0x2u) {
                    m3 = 0x0;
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
                        bool r2 = Fn_ResolveTarget29C0D4(v1, a1, (u64)v6, (frame + 0x0));
                        u32 m0;
                        if (!r2) {
                            m0 = 0x0;
                        } else {
                            u64 v7 = self->mUnk20;
                            f32 v8 = At<f32>(frame, 0xC);
                            f32 v9 = At<f32>(frame, 0x1C);
                            f32 v10 = At<f32>(frame, 0x2C);
                            u64 v11 = At<u64>((void*)v7, 0x38);
                            f32 v12 = At<f32>((void*)v11, 0xC);
                            f32 v13 = At<f32>((void*)v11, 0x1C);
                            f32 v14 = At<f32>((void*)v11, 0x2C);
                            f32 t4 = v8 - v12;
                            f32 t5 = v9 - v13;
                            f32 t6 = v10 - v14;
                            [[gnu::nodebug]] f32 t7 = t5 * t5;
                            f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                            f32 t9 = f0 * f0;
                            f32 t10 = __builtin_elementwise_fma(t6, t6, t8);
                            u32 t11 = (u32)((t10 <= t9) ? 1 : 0);
                            m0 = t11;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m5 = m3;
            }
            m7 = m5;
        }
        return m7;
    }
}
