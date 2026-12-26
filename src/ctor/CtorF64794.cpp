// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
f32 ParamSize2A1930(u64, u64, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct ObjF64794 {
    u8 mPad00[0x20];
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
    u64 t0 = (u64)self->mUnkE0 & 0x1FFFFull;
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    u64 r1 = FindLinkedKind5ADAFC(v1, a1);
    u64 m35;
    if (r1 != 0) {
        u32 v4 = self->mUnk1E0;
        u32 m24;
        if (v4 != 0) {
            u32 t3 = v4 - 1;  // cold
            u8* v5 = (u8*)self->mUnk390;  // cold
            u64 t4 = (u64)(s64)(s32)t3 * (u64)(s64)(s32)0x28u;  // cold
            u8* t5 = (u8*)((u64)(v5) + t4);  // cold
            u64 v6 = At<u64>(t5, 0);  // cold
            u32 m13;  // cold
            if (v6 == 0) {  // cold
                m13 = 0;
            } else {  // cold
                f32 r2 = ((f32 (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x100)))(v6);
                u8* v9 = (u8*)self->mUnk20;
                u8* v10 = At<u8*>(r1, 0x38);
                u8* v11 = At<u8*>(v9, 0x38);
                f32 v12 = At<f32>(v10, 0x3C);
                f32 v13 = At<f32>(v10, 0x44);
                f32 t6 = At<f32>(v11, 0x3C) - v12;
                f32 t7 = At<f32>(v11, 0x44) - v13;
                [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(t6, t6, 0.0f);
                f32 t9 = __builtin_elementwise_fma(t7, t7, t8);
                f32 r3 = ParamSize2A1930(a1, r1, 0, t6, t7);
                f32 t10 = r2 + r3;
                f32 t11 = t10 + 1.1920928955078125e-07f;
                [[gnu::nodebug]] f32 t12 = t11 * t11;
                u32 m3;
                if (!(t9 <= t12)) {
                    m3 = 0;
                } else {
                    f32 t13 = t10 + -0.25f;
                    f32 t15 = ((0.0f - t13) >= 0.0f) ? 0.0f : t13;
                    u32 m0 = !(t9 >= (t15 * t15)) ? 0 : 1;
                    m3 = m0;
                }
                m13 = m3;
            }
            m24 = m13;  // cold
        } else {
            m24 = 0;
        }
        m35 = (u64)m24;
    }
    u32 t17 = r1 != 0;
    u32 t18 = t17 & (u32)m35;
    return t18;
}
