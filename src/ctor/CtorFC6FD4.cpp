// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_71000CEA94(void*, u64, f32) __asm__("Fn_71000CEA94");
u64 Fn_71000CECC4(void*, u64, void*) __asm__("Fn_71000CECC4");
Floats4f CurveVec4_Evaluate(void*, f32, f32, f32) __asm__("_ZNK9CurveVec48EvaluateEf");
Floats3f GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjFC6FD4 {
    u8 mPad00[0x1C];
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
    Floats3f r0 = GuidRefOwner_ResolveHandles(self, a1);
    u64 xj0_0 = JUNK_X(0);
    u8* v0 = (u8*)self->mUnk30;
    u32 v1 = self->mUnk1C;
    u32 t0 = 0x98u & ~ v1;
    u32 v2 = At<u8>(v0, 0x12A);
    if (t0 != 0 && v2 == 0) {
        return xj0_0;
    }
    if (At<u8>(v0, 0x12B) == 0) {
        u32 v4 = At<u8>(v0, 0x12C);
        if (v4 == 0) {
            u32 v5 = At<u8>(v0, 0x12D);
            if (v5 == 0) {
                u32 v6 = At<u8>(v0, 0x12E);
                if (v6 == 0) {
                    if (At<u8>(v0, 0x12F) == 0) {
                        return xj0_0;
                    }
                    f32 v8 = At<f32>(v0, 0x124);
                    f32 t1 = 0.0f - v8;
                    f32 v9 = At<f32>(v0, 0x120);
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
                        u8* v12 = At<u8*>((u8*)self->mUnk20, 0x90);
                        u32 v13 = At<u32>(v12, 0);
                        u32 t6 = 0x3039u + v13 * 0x41C64E6Du;
                        At<u32>(v12, 0) = t6;
                        f32 t8 = (f32)(u32)(t6 & 0xFFFFFFFu);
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
                    return Fn_71000CEA94(self, a1, (t14 >= 0.0f) ? m0 : t13);
                }
                return Fn_71000CECC4(self, a1, (u8*)self + 0x90);
            }
            return Fn_71000CECC4(self, a1, (u8*)self + 0x80);
        }
        Floats4f r4 = CurveVec4_Evaluate(v0 + 0x28, 1.0f, r0.f1, r0.f2);
        At<f32>(frame, 0) = r4.f0;
        At<f32>(frame, 0x4) = r4.f1;
        At<f32>(frame, 0x8) = r4.f2;
        At<f32>(frame, 0xC) = r4.f3;
        u64 r5 = Fn_71000CECC4(self, a1, frame);
        return r5;
    }
    Floats4f r6 = CurveVec4_Evaluate(v0 + 0x28, 0.0f, r0.f1, r0.f2);
    At<f32>(frame, 0) = r6.f0;
    At<f32>(frame, 0x4) = r6.f1;
    At<f32>(frame, 0x8) = r6.f2;
    At<f32>(frame, 0xC) = r6.f3;
    u64 r7 = Fn_71000CECC4(self, a1, frame);
    return r7;
}
