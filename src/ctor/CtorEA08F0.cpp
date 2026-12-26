// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEB4C __asm__("g_71013BEB4C");
extern u8 kInvTwoPi[] __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013C2F00[] __asm__("g_71013C2F00");
extern u8 G_71013CF584[] __asm__("g_71013CF584");
f32 CurveStart(void*) __asm__("Fn_710046DAF4");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
Floats2f Fn_71007E036C(u64, void*) __asm__("Fn_71007E036C");
u64 Fn_7100EA04DC(void*, void*, void*) __asm__("Fn_7100EA04DC");
Floats2f Fn_7100FA2840(void*) __asm__("Fn_7100FA2840");
u64 Equal7AA630(void*, void*) __asm__("_Z11Equal7AA630RK11Vec2_7AA630S1_");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 FindEntity642470(u64, void*) __asm__("_Z16FindEntity642470RK8ParamSetP11EntityWorld");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 InitEA0B60(void*, void*, u64, void*) __asm__("_Z10InitEA0B60P9ObjEA0B60PhS1_S1_");
u64 NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");

struct ObjEA08F0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u8 mUnk38;  // 0x38
    u8 mPad39[0x3];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

u64 InitEA08F0(ObjEA08F0* self, u8* a1, f32 f0, u8* a2, u8* a3);

// 0x7100EA08F0
u64 InitEA08F0(ObjEA08F0* self, u8* a1, f32 f0, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk48;
    u8* v1 = At<u8*>(v0, 0);
    u64 v2 = At<u64>(v1, 0x20);
    f32 r0 = ((f32 (*)(u64))v2)(v0);
    self->mUnk30 = r0;
    u64 r1 = FindKind7AA90231(a1, (u64)At<u32>(a3, 0));
    u64 m50;
    if (r1 == 0) {
        m50 = r1;
    } else {
        At<u64>(loc18, 0) = 0;
        u64 r2 = Equal7AA630(loc18, G_71013CF584);
        f32 m16;
        void* m19;
        if ((((u32)r2 >> 0) & 1) == 0) {
            f32 v4 = At<f32>(loc18, 0);
            m16 = v4;
            m19 = a1;
        } else {
            u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
            u8* v5 = At<u8*>(t0, 0);
            u64 v6 = At<u64>(v5, 0x20);
            f32 m6;
            f32 m7;
            if (v6 == 0) {
                Floats2f r3 = Fn_7100FA2840(a1);
                m6 = r3.f0;
                m7 = r3.f1;
            } else {
                u64 r4 = FindEntity642470(v6, a1);
                f32 m0;
                f32 m1;
                if (r4 == 0) {
                    Floats2f r5 = Fn_7100FA2840(a1);
                    m0 = r5.f0;
                    m1 = r5.f1;
                } else {
                    Floats2f r6 = Fn_71007E036C(r4, a1);
                    m0 = r6.f0;
                    m1 = r6.f1;
                }
                m6 = m0;
                m7 = m1;
            }
            At<f32>(loc18, 0) = m6;
            At<f32>(loc18, 0x4) = m7;
            m16 = m6;
            m19 = a1;
        }
        f32 t1 = __builtin_fabsf(m16);
        if (!(t1 < G_71013BEEAC)) {
            u32 v8 = self->mUnk38;
            u32 t2 = m16 > 0.0f;
            f32 m20;
            if (v8 != t2) {
                self->mUnk38 = (u8)t2;
                m20 = 0.0f;
            } else {
                f32 v9 = self->mUnk34;
                f32 t3 = v9 + f0;
                u8* v10 = (u8*)self->mUnk10;
                f32 r7 = Fn_710046DB10(v10 + 0x8);
                f32 t4 = t3 - r7;
                f32 t5 = (t4 >= 0.0f) ? r7 : t3;
                m20 = t5;
            }
            u8* v11 = (u8*)self->mUnk10;
            self->mUnk34 = m20;
            f32 r8 = EvaluateCurveAt(v11 + 0x8, 0, m20);
            f32 t6 = r8 * m16;
            f32 v12 = G_71013BEB4C;
            [[gnu::nodebug]] f32 t7 = t6 * f0;
            f32 t8 = t7 * v12;
            f32 v13 = self->mUnk40;
            f32 t9 = v13 + t8;
            f32 v14 = At<f32>(kInvTwoPi, 0);
            f32 v15 = G_71013BE478;
            f32 t10 = t9 * v14;
            f32 t11 = __builtin_bit_cast(f32, (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10));
            f32 t12 = (f32)__builtin_bit_cast(s32, t11);
            f32 t13 = __builtin_elementwise_fma(-t12, v15, t9);
            f32 t14 = t13 + v15;
            self->mUnk40 = (t13 < 0.0f) ? t14 : t13;
        } else {
            At<u32>(self, 0x34) = 0;
        }
        f32 v16 = At<f32>(loc18, 0x4);
        f32 v17 = self->mUnk3C;
        f32 t16 = __builtin_elementwise_fma(-v16, f0, v17);
        u8* v18 = (u8*)self->mUnk10;
        self->mUnk3C = t16;
        f32 r9 = CurveStart(v18 + 0x38);
        f32 v20 = self->mUnk3C;
        f32 r10 = Fn_710046DB10(((u8*)self->mUnk10) + 0x38);
        f32 t17 = r9 - v20;
        u8* v21 = (u8*)self->mUnk10;
        f32 t18 = (t17 >= 0.0f) ? r9 : v20;
        f32 t20 = ((t18 - r10) >= 0.0f) ? r10 : t18;
        self->mUnk3C = t20;
        f32 r11 = EvaluateCurveAt(v21 + 0x38, 0, t20);
        f32 v22 = G_71013BEF24;
        f32 t21 = r11 * v22;
        f32 v23 = At<f32>(kInvTwoPi, 0x8);
        self->mUnk44 = t21;
        u64 r12 = NearlyEqual2D(loc18, G_71013C2F00, v23);
        u8* v24 = At<u8*>(r1, 0);
        u64 v25 = At<u64>(v24, 0x88);
        Floats3f r13 = ((Floats3f (*)(u64, void*, void*))v25)(r1, m19, a2);
        At<f32>(loc4, 0) = r13.f0;
        At<f32>(loc4, 0x4) = r13.f1;
        At<f32>(loc4, 0x8) = r13.f2;
        u64 r14 = Fn_7100EA04DC(self, loc4, a3);
        u64 m42;
        if ((((u32)r12 >> 0) & 1) == 0) {
            m42 = r14;
        } else {
            u32 v26 = At<u32>(a2, 0x1C0);
            u64 m36;
            if ((u32)(v26 + 1) == 0) {
                m36 = r14;
            } else {
                u64 r15 = InitEA0B60(self, a2, r1, a3);
                m36 = r15;
            }
            m42 = m36;
        }
        m50 = m42;
    }
    return m50;
}
