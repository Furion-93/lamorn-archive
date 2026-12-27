// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj150F60 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0xD8];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u8 mUnk178;  // 0x178
};

void Fn_7100150F60(Obj150F60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100150F60");

// 0x7100150F60
void Fn_7100150F60(Obj150F60* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x98];
    self->mUnk88 = f0;
    f32 v0 = self->mUnk84;
    u8* v1 = (u8*)self->mUnk30;
    u64 v2 = self->mUnk90;
    u32 v3 = At<u8>(v1, 0x74);
    u64 t0 = (u64)a2 & 0xFF00000000ull;
    f32 m11;
    if ((v3 == 0 && t0 != 0) ? v2 != 0 : 0) {
        u8* v4 = At<u8*>(v2, 0);
        f32 t1 = __builtin_bit_cast(f32, (u32)a2);
        ((void (*)(u64, f32))At<u64>(v4, 0x30))(v2, f0);
        ((void (*)(u64, f32))VtableEntry(v2, 0x20))(v2, t1);
        f32 r2 = ((f32 (*)(u64))VtableEntry(v2, 0x50))(v2);
        self->mUnk84 = r2;
        m11 = r2;
    } else {
        self->mUnk84 = f0;
        f32 m4;
        if (v2 != 0) {
            ((void (*)(u64, f32))VtableEntry(v2, 0x60))(v2, f0);
            m4 = self->mUnk84;
        } else {
            m4 = f0;
        }
        m11 = m4;
    }
    u32 v13 = self->mUnk170;
    u32 t2 = v0 != m11;
    if ((v0 == m11) ? (u32)(v13 + 1) != 0 : 1) {
        u8* v14 = (u8*)self->mUnk30;
        f32 r4 = EvaluateCurveRaw(v14 + 0x40, 0, m11, JUNK_S(1), JUNK_S(2));
        u32 v15 = (u32)(s8)At<u8>(v14, 0x6A);
        f32 m36;
        if (v15 == 1) {
            f32 v16 = At<f32>(v14, 0x60);
            f32 v17 = At<f32>(v14, 0x64);
            f32 t4 = ((v16 - r4) >= 0.0f) ? v16 : r4;
            m36 = ((t4 - v17) >= 0.0f) ? v17 : t4;
        } else {
            f32 m30;
            if (v15 == 2) {
                f32 v18 = At<f32>(v14, 0x60);
                f32 v19 = At<f32>(v14, 0x64);
                f32 t7 = v19 - v18;
                f32 m24;
                if (!(t7 > 0.0f)) {
                    m24 = v18;
                } else {
                    f32 t8 = v19 + 1.1920928955078125e-07f;
                    f32 m19;
                    if (r4 > t8) {
                        f32 t10 = (r4 - v19) / t7;
                        u32 t11 = t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10;
                        f32 t13 = (f32)(s32)(t11 + 1);
                        m19 = __builtin_elementwise_fma(-t7, t13, r4);
                    } else {
                        f32 m15;
                        if (!(r4 < (v18 + -1.1920928955078125e-07f))) {
                            m15 = r4;
                        } else {
                            f32 t17 = (r4 - v18) / t7;
                            u32 t18 = t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17;
                            u32 t19 = (u32)(((s32)(t18 - 0) < 0) ? -t18 : t18);
                            f32 t21 = (f32)(s32)(t19 + 1);
                            m15 = __builtin_elementwise_fma(t7, t21, r4);
                        }
                        m19 = m15;
                    }
                    m24 = m19;
                }
                m30 = m24;
            } else {
                m30 = r4;
            }
            m36 = m30;
        }
        u8* v20 = (u8*)self->mUnk20;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v22 = At<u64>(v20, 0x38);
        At<u8>(loc8, 0x34) = 1;
        RawMemcpy(loc8 + 0x4, v22, 0x30);
        Fn_71000C3ED4((u8*)self + 0x98, a1, self, loc8, m36);
    }
    if (self->mUnk178 != t2) {
        self->mUnk178 = (u8)t2;
        u32 t23 = (v0 != m11) ? 0x3E7EDAAEu : 0xC28CFE9Fu;
        u8* v24 = (u8*)self->mUnk20;
        u32 v25 = self->mUnk18;
        u64 v26 = At<u64>(v24, 0x38);
        At<u32>(loc8, 0) = v25;
        At<u8>(loc8, 0x34) = 1;
        RawMemcpy(loc8 + 0x4, v26, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v27 = (u8*)self->mUnk10;
        u64 v28 = (u64)(s32)At<u32>(v27, 0x30);
        if ((u32)v28 != 0) {
            u64 v29 = At<u64>(v27, 0x38);
            u64 l0 = v28 << 6;
            u64 l1 = v29;
            for (;;) {
                u32 v30 = At<u32>(l1, 0);
                u64 m46;
                if (v30 == t23) {
                    At<u64>(loc8, 0x50) = l1;
                    FireConnection(self, a1, l1, loc8 + 0x38, loc8);
                    m46 = At<u64>(loc8, 0x50);
                } else {
                    m46 = l1;
                }
                u64 t29 = l0 - 0x40ull;
                if (l0 == 0x40ull) {
                    break;
                }
                l0 = t29;
                l1 = (u64)m46 + 0x40;
            }
        }
        if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x40)) <= 0) {
            u64 v33 = At<u64>(loc8, 0x40);
            ((void (*)(u64))VtableEntry(v33, 0x8))(v33);
        }
    }
}
