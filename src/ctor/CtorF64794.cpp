// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
f32 Fn_ParamSize2A1930(u64, u64, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct ObjF64794 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xFC];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100F64794(ObjF64794* self, u64 a1) __asm__("Fn_7100F64794");

// 0x7100F64794
u32 Fn_7100F64794(ObjF64794* self, u64 a1) {
    u32 v0 = self->mUnkE0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_FindLinkedKind5ADAFC(v1, a1);
    u64 m35;
    if (r1 == 0) {
    } else {
        u32 v4 = self->mUnk1E0;
        u32 m24;
        if (v4 != 0) {
            u32 t3 = (u32)(v4 - 0x1u);  // cold
            u64 v5 = self->mUnk390;  // cold
            u64 t4 = (u64)((u64)(s64)(s32)t3 * (u64)(s64)(s32)0x28u);  // cold
            u64 t5 = (u64)((u8*)v5) + t4;  // cold
            u64 v6 = At<u64>((void*)t5, 0x0);  // cold
            u32 m13;  // cold
            if (v6 == 0) {  // cold
                m13 = 0x0;
            } else {  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x100);
                f32 r2 = ((f32 (*)(u64))v8)(v6);
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>((void*)r1, 0x38);
                u64 v11 = At<u64>((void*)v9, 0x38);
                f32 v12 = At<f32>((void*)v10, 0x3C);
                f32 v13 = At<f32>((void*)v10, 0x44);
                f32 v14 = At<f32>((void*)v11, 0x3C);
                f32 t6 = v14 - v12;
                f32 v15 = At<f32>((void*)v11, 0x44);
                f32 t7 = v15 - v13;
                [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(t6, t6, 0.0f);
                f32 t9 = __builtin_elementwise_fma(t7, t7, t8);
                f32 r3 = Fn_ParamSize2A1930(a1, r1, 0x0, t6, t7);
                f32 t10 = r2 + r3;
                f32 t11 = t10 + 1.1920928955078125e-07f;
                [[gnu::nodebug]] f32 t12 = t11 * t11;
                u32 m3;
                if (!(t9 <= t12)) {
                    m3 = 0x0;
                } else {
                    f32 t13 = t10 + -0.25f;
                    f32 t14 = 0.0f - t13;
                    f32 t15 = (t14 >= 0.0f) ? 0.0f : t13;
                    f32 t16 = t15 * t15;
                    u32 m0;
                    if (!(t9 >= t16)) {
                        m0 = 0x0;
                    } else {
                        m0 = 0x1;
                    }
                    m3 = m0;
                }
                m13 = m3;
            }
            m24 = m13;  // cold
        } else {
            m24 = 0x0;
        }
        m35 = (u64)m24;
    }
    u32 t17 = (u32)((r1 != 0x0ull) ? 1 : 0);
    u32 t18 = (u32)(t17 & (u32)m35);
    return t18;
}
