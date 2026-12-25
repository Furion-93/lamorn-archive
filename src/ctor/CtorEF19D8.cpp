// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001ED608(void*, u64, u64, f32, f32) __asm__("Fn_71001ED608");
void Fn_7100EF1408(void*, u64) __asm__("Fn_7100EF1408");
u64 Fn_7100EF1E00(void*, u64, u64, void*, u64) __asm__("Fn_7100EF1E00");
u64 Fn_Get3FD104(u64, u64) __asm__("_Z9Get3FD104P9Obj3FD104m");

struct ObjEF19D8 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
};

u64 Fn_7100EF19D8(ObjEF19D8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_7100EF19D8");

// 0x7100EF19D8
u64 Fn_7100EF19D8(ObjEF19D8* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 m16;
    if ((u32)a4 == 0x2u) {
        At<u8>(self, 0x4D) = 0x0;
        m16 = (u64)(u64)self;
    } else {
        u64 m13;
        if ((u32)a4 == 0x1u) {
            u32 v0 = (u32)At<u8>(self, 0x4C);
            u64 m6;
            if (v0 == 0) {
                m6 = (u64)(u64)self;
            } else {
                u32 v1 = (u32)self->mUnk18;
                void* m3;
                u64 m2;
                if (v1 == 0) {
                    m3 = a2;
                    m2 = (u64)(u64)self;
                } else {
                    u32 v2 = self->mUnk0C;
                    void* m1;
                    u64 m0;
                    if ((s32)v2 < (s32)0x1u) {
                        m1 = a2;
                        m0 = (u64)(u64)self;
                    } else {
                        u64 v3 = At<u64>(a2, 0x8);
                        u32 v4 = At<u32>(a2, 0x6F4);
                        u64 r0 = Fn_Get3FD104(v3, (u64)v4);
                        m1 = a2;
                        m0 = r0;
                    }
                    m3 = m1;
                    m2 = m0;
                }
                f32 v5 = At<f32>(self, 0x4);
                f32 t0 = v5 + f0;
                u32 v6 = self->mUnk08;
                At<f32>(self, 0x4) = t0;
                f32 v7 = At<f32>(self, 0x10);
                f32 v8 = At<f32>((void*)m3, 0x634);
                f32 v9 = At<f32>((void*)m3, 0x630);
                u32 v10 = (u32)At<u8>((void*)m3, 0x7AC);
                f32 t1 = v7 * v7;
                f32 t2 = v8 * v8;
                f32 v11 = At<f32>((void*)m3, 0x638);
                f32 t3 = __builtin_elementwise_fma(v9, v9, t2);
                f32 t4 = __builtin_elementwise_fma(v11, v11, t3);
                u32 t5 = (u32)((t4 >= t1) ? 1 : 0);
                u64 m4;
                if ((v6 == t5) ? v10 == 0x0u : 0) {
                    m4 = m2;
                } else {
                    self->mUnk08 = t5;
                    u64 r1 = Fn_7100EF1E00(self, a1, a5, m3, a3);
                    m4 = r1;
                }
                u64 m5;
                if (!(f0 > 0.0f)) {
                    m5 = m4;
                } else {
                    f32 v12 = At<f32>((void*)m3, 0x644);
                    f32 v13 = At<f32>((void*)m3, 0x640);
                    f32 v14 = At<f32>((void*)m3, 0x63C);
                    u64 t6 = (u64)((((v12 == 0.0f) ? v13 == 0.0f : 0) ? !(v14 == 0.0f) : 1) ? (u64)(u64)((u8*)m3 + 0x63C) : (u64)(u64)((u8*)m3 + 0x630));
                    u64 r2 = Fn_71001ED608(m3, a1, t6, f0, f0);
                    m5 = r2;
                }
                m6 = m5;
            }
            At<u8>(self, 0x4C) = 0x1;
            m13 = m6;
        } else {
            u64 m10;
            if ((u32)a4 != 0) {
                m10 = (u64)(u64)self;
            } else {
                Fn_7100EF1408((frame + 0x4), a5);
                u64 v15 = At<u64>(frame, 0x4);
                f32 v16 = self->mUnk00;
                At<u32>(self, 0x4) = 0x0;
                At<u64>(self, 0x10) = v15;
                u32 v17 = (u32)At<u8>(frame, 0xC);
                f32 v18 = At<f32>(self, 0x10);
                self->mUnk18 = (u8)v17;
                u32 t7 = (u32)((v16 > v18) ? 1 : 0);
                self->mUnk08 = t7;
                self->mUnk0C = 0x0;
                u64 r4 = Fn_7100EF1E00(self, a1, a5, a2, a3);
                u64 m8;
                if (!(f0 > 0.0f)) {
                    m8 = r4;
                } else {
                    f32 v19 = At<f32>(a2, 0x644);
                    f32 v20 = At<f32>(a2, 0x640);
                    f32 v21 = At<f32>(a2, 0x63C);
                    u64 t8 = (u64)((((v19 == 0.0f) ? v20 == 0.0f : 0) ? !(v21 == 0.0f) : 1) ? (u64)(u64)((u8*)a2 + 0x63C) : (u64)(u64)((u8*)a2 + 0x630));
                    u64 r5 = Fn_71001ED608(a2, a1, t8, f0, f0);
                    m8 = r5;
                }
                At<u16>(self, 0x4C) = 0x100;
                m10 = m8;
            }
            m13 = m10;
        }
        m16 = m13;
    }
    return m16;
}
