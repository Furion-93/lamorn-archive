// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000CEA94(void*, u64, f32) __asm__("Fn_71000CEA94");
u64 Fn_71000CECC4(void*, u64, void*) __asm__("Fn_71000CECC4");
Floats4f Fn_CurveVec4_Evaluate(void*, f32, f32, f32) __asm__("_ZNK9CurveVec48EvaluateEf");
Floats3f Fn_GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjFC6FD4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    f32 mUnkC8;  // 0xC8
};

u64 InitFC6FD4(ObjFC6FD4* self, u64 a1);

// 0x7100FC6FD4
u64 InitFC6FD4(ObjFC6FD4* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Floats3f r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 xj0_0 = JUNK_X(0);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)self->mUnk1C;
    u32 t0 = (u32)(0x98u & ~ v1);
    u32 v2 = (u32)At<u8>((void*)v0, 0x12A);
    if ((t0 != 0x0u) ? v2 == 0x0u : 0) {
        return xj0_0;
    } else {
        u32 v3 = (u32)At<u8>((void*)v0, 0x12B);
        if (v3 == 0) {
            u32 v4 = (u32)At<u8>((void*)v0, 0x12C);
            if (v4 == 0) {
                u32 v5 = (u32)At<u8>((void*)v0, 0x12D);
                if (v5 == 0) {
                    u32 v6 = (u32)At<u8>((void*)v0, 0x12E);
                    if (v6 == 0) {
                        u32 v7 = (u32)At<u8>((void*)v0, 0x12F);
                        if (v7 == 0) {
                            return xj0_0;
                        } else {
                            f32 v8 = At<f32>((void*)v0, 0x124);
                            f32 t1 = 0.0f - v8;
                            f32 v9 = At<f32>((void*)v0, 0x120);
                            f32 v10 = self->mUnkC8;
                            f32 t2 = v10 - v9;
                            f32 t3 = (t1 >= 0.0f) ? 0.0f : v8;
                            f32 t4 = t3 - t2;
                            f32 t5 = (t4 >= 0.0f) ? t2 : t3;
                            f32 m1;
                            f32 m0;
                            if (!(t5 > 0.0f)) {
                                m1 = 0.0f;
                                m0 = v10;
                            } else {
                                u64 v11 = self->mUnk20;
                                u64 v12 = At<u64>((void*)v11, 0x90);
                                u32 v13 = At<u32>((void*)v12, 0x0);
                                u32 t6 = (u32)(0x3039u + v13 * 0x41C64E6Du);
                                At<u32>((void*)v12, 0x0) = t6;
                                u32 t7 = (u32)(t6 & 0xFFFFFFFu);
                                f32 t8 = (f32)(u32)t7;
                                f32 t9 = t8 * 3.725290298461914e-09f;
                                f32 t10 = __builtin_elementwise_fma(t9, t5, 0.0f);
                                f32 v14 = self->mUnkC8;
                                m1 = t10;
                                m0 = v14;
                            }
                            f32 t11 = v9 + m1;
                            f32 t12 = 0.0f - t11;
                            f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
                            f32 t14 = t13 - m0;
                            f32 t15 = (t14 >= 0.0f) ? m0 : t13;
                            return Fn_71000CEA94(self, a1, t15);
                        }
                    } else {
                        return Fn_71000CECC4(self, a1, (u8*)self + 0x90);
                    }
                } else {
                    return Fn_71000CECC4(self, a1, (u8*)self + 0x80);
                }
            } else {
                Floats4f r4 = Fn_CurveVec4_Evaluate((u8*)v0 + 0x28, 1.0f, r0.f1, r0.f2);
                At<f32>(frame, 0x0) = r4.f0;
                At<f32>(frame, 0x4) = r4.f1;
                At<f32>(frame, 0x8) = r4.f2;
                At<f32>(frame, 0xC) = r4.f3;
                u64 r5 = Fn_71000CECC4(self, a1, (frame + 0x0));
                return r5;
            }
        } else {
            Floats4f r6 = Fn_CurveVec4_Evaluate((u8*)v0 + 0x28, 0.0f, r0.f1, r0.f2);
            At<f32>(frame, 0x0) = r6.f0;
            At<f32>(frame, 0x4) = r6.f1;
            At<f32>(frame, 0x8) = r6.f2;
            At<f32>(frame, 0xC) = r6.f3;
            u64 r7 = Fn_71000CECC4(self, a1, (frame + 0x0));
            return r7;
        }
    }
}
