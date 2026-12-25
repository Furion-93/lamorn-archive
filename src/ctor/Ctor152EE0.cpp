// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D14C9[] __asm__("g_71013D14C9");
extern u64 G_7101833110 __asm__("g_7101833110");
Floats3f Fn_710015373C(u64, u64, u64, f32) __asm__("Fn_710015373C");
Floats3f Fn_7100153764(u64, u64, u64) __asm__("Fn_7100153764");
Floats3f Fn_710015378C(u64, u64, u64) __asm__("Fn_710015378C");
Floats3f Fn_71001537B4(u64, u64, u64) __asm__("Fn_71001537B4");
Floats3f Fn_71001537DC(u64, u64, u64) __asm__("Fn_71001537DC");
Floats3f Fn_7100153804(u64, u64, u64, f32) __asm__("Fn_7100153804");
Pair2 Fn_71006E40C0(f32, f32) __asm__("Fn_71006E40C0");
Pair2 Fn_BlendFilter(void*, u64, f32) __asm__("_Z11BlendFilterfPK11MixerFilteri");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_MaskedRecordTable1534D0_ClearFlag(u64, u64, u64, u64, u64) __asm__("_ZN23MaskedRecordTable1534D09ClearFlagEjjPK7Bits256i");
Floats3f Fn_SetRecordData(u64, u64, u32, u64, void*) __asm__("_Z13SetRecordDataP14SlotRecordListihPK13SlotRecordKeyPKm");
Floats3f Fn_SetRecordSlot(u64, u64, u64, u64, u64, f32) __asm__("_Z13SetRecordSlotP14SlotRecordListihPK13SlotRecordKeyjf");

struct Obj152EE0 {
    u8 mPad0[0x2AC];
    u32 mUnk2AC;  // 0x2AC
    u8 mPad2B0[0x4];
    u32 mUnk2B4;  // 0x2B4
    u32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x1];
    u8 mUnk2BD;  // 0x2BD
    u8 mPad2BE[0x1];
    u8 mUnk2BF;  // 0x2BF
};

Floats3f Fn_7100152EE0(Obj152EE0* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100152EE0");

// 0x7100152EE0
Floats3f Fn_7100152EE0(Obj152EE0* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)self->mUnk2BD;
    f32 m61;
    f32 m62;
    f32 m64;
    u64 m72;
    if (v0 != 0) {
        u32 v1 = self->mUnk2B4;
        if (v1 > 0x8u) {
            m61 = f0;
            m62 = f1;
            m64 = f2;
            m72 = (u64)(u64)self;
            goto tail0;
        } else {
            switch (v1) {
            case 1:
            case 2:
            case 7:
            case 8:
                {
                    u32 v2 = self->mUnk2AC;
                    u64 v3 = G_7101833110;
                    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t1 = (u64)(v3 + 0x2A18ull);
                    return Fn_MaskedRecordTable1534D0_ClearFlag(t1, t0, (u64)v2, a3, 0x6);
                }
            case 0:
                {
                    u32 v4 = (u32)self->mUnk2BF;
                    u64 v5 = G_7101833110;
                    u64 t2 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u32 v6 = self->mUnk2AC;
                    u64 t3 = (u64)(v5 + 0x2A18ull);
                    u32 m0;
                    if (v4 == 0) {
                        m0 = 0x0;
                    } else {
                        m0 = 0x1;
                    }
                    return Fn_MaskedRecordTable1534D0_ClearFlag(t3, t2, (u64)v6, a3, (u64)m0);
                }
            case 3:
                {
                    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u32 v7 = self->mUnk2AC;
                    return Fn_7100153764(t4, (u64)v7, a3);
                }
            case 4:
                {
                    u64 t5 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u32 v8 = self->mUnk2AC;
                    return Fn_710015378C(t5, (u64)v8, a3);
                }
            case 5:
                {
                    u64 t6 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u32 v9 = self->mUnk2AC;
                    return Fn_71001537B4(t6, (u64)v9, a3);
                }
            case 6:
                {
                    u64 t7 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u32 v10 = self->mUnk2AC;
                    return Fn_71001537DC(t7, (u64)v10, a3);
                }
            }
        }
    } else {
        u32 v11 = self->mUnk2B4;
        u64 t8 = (u64)((u64)a4 + (u64)(s64)(s32)v11 * (u64)(s64)(s32)0x1Cu);
        u64 t9 = (u64)(((u64)a4 == 0x0ull) ? 0x0ull : t8);
        void* m3;
        if (v11 > 0x8u) {
            goto tail1;
        }
        {
            void* m1;
            switch (v11) {
            case 0:
                {
                    goto tail1;
                }
            case 2:
                {
                    m1 = (u8*)self + 0xA8;
                }
                break;
            case 3:
                {
                    m1 = (u8*)self + 0x150;
                }
                break;
            case 6:
                {
                    m1 = (u8*)self + 0x1B0;
                }
                break;
            case 4:
                {
                    m1 = (u8*)self + 0x180;
                }
                break;
            case 5:
                {
                    m1 = (u8*)self + 0x120;
                }
                break;
            case 1:
                {
                    m1 = (u8*)self + 0x60;
                }
                break;
            case 7:
                {
                    m1 = (u8*)self + 0xF0;
                }
                break;
            case 8:
                {
                    m1 = (u8*)self + 0x270;
                }
                break;
            }
            m3 = m1;
            goto tail2;
        }
        tail1:;
        {
            m3 = (u8*)self + 0x30;
        }
        tail2:;
        Floats3f r6 = Fn_EvaluateCurveRaw(m3, t9, f0);
        u64 xj6_0 = JUNK_X(0);
        u32 v12 = (u32)(s8)At<u8>((void*)m3, 0x2A);
        f32 m23;
        f32 m24;
        f32 m25;
        if (v12 == 0x1u) {
            f32 v13 = At<f32>((void*)m3, 0x20);
            f32 v14 = At<f32>((void*)m3, 0x24);
            f32 t10 = v13 - r6.f0;
            f32 t11 = (t10 >= 0.0f) ? v13 : r6.f0;
            f32 t12 = t11 - v14;
            f32 t13 = (t12 >= 0.0f) ? v14 : t11;
            m23 = t13;
            m24 = t12;
            m25 = v14;
        } else {
            f32 m17;
            f32 m18;
            f32 m19;
            if (v12 == 0x2u) {
                f32 v15 = At<f32>((void*)m3, 0x20);
                f32 v16 = At<f32>((void*)m3, 0x24);
                f32 t14 = v16 - v15;
                f32 m12;
                f32 m13;
                if (!(t14 > 0.0f)) {
                    m12 = v15;  // cold
                    m13 = v15;  // cold
                } else {
                    f32 t15 = v16 + 1.1920928955078125e-07f;
                    f32 m8;
                    f32 m9;
                    if (r6.f0 > t15) {
                        f32 t16 = r6.f0 - v16;  // warm 1
                        f32 t17 = t16 / t14;  // warm 1
                        u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);  // warm 1
                        u32 t19 = (u32)(t18 + 0x1u);  // warm 1
                        f32 t20 = (f32)(s32)t19;  // warm 1
                        f32 t21 = __builtin_elementwise_fma(-(t14), t20, r6.f0);  // warm 1
                        m8 = t21;  // warm 1
                        m9 = t20;  // warm 1
                    } else {
                        f32 t22 = v15 + -1.1920928955078125e-07f;
                        f32 m5;
                        f32 m6;
                        if (!(r6.f0 < t22)) {
                            m5 = r6.f0;
                            m6 = v15;
                        } else {
                            f32 t23 = r6.f0 - v15;
                            f32 t24 = t23 / t14;
                            u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                            u32 t26 = (u32)(((s32)(t25 - 0x0u) < 0) ? -t25 : t25);
                            u32 t27 = (u32)(t26 + 0x1u);
                            f32 t28 = (f32)(s32)t27;
                            f32 t29 = __builtin_elementwise_fma(t14, t28, r6.f0);
                            m5 = t29;
                            m6 = t28;
                        }
                        m8 = m5;
                        m9 = m6;
                    }
                    m12 = m8;
                    m13 = m9;
                }
                m17 = m12;
                m18 = t14;
                m19 = m13;
            } else {
                m17 = r6.f0;
                m18 = r6.f1;
                m19 = r6.f2;
            }
            m23 = m17;
            m24 = m18;
            m25 = m19;
        }
        u32 v17 = self->mUnk2B4;
        f32 m48;
        f32 m49;
        f32 m51;
        u64 m55;
        if (v17 > 0x8u) {
            m48 = m23;
            m49 = m24;
            m51 = m25;
            m55 = xj6_0;
        } else {
            f32 m37;
            f32 m38;
            f32 m40;
            u64 m43;
            switch (v17) {
            case 0:
                {
                    u32 v18 = (u32)self->mUnk2BF;
                    u64 v19 = G_7101833110;
                    u64 t30 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u32 v20 = self->mUnk2AC;
                    u64 t31 = (u64)(v19 + 0x2A18ull);
                    u32 m29;
                    if (v18 != 0) {
                        m29 = 0x1;
                    } else {
                        m29 = 0x0;
                    }
                    Floats3f r7 = Fn_SetRecordSlot(t31, t30, (u64)v20, a3, (u64)m29, m23);
                    u64 xj7_0 = JUNK_X(0);
                    m37 = r7.f0;
                    m38 = r7.f1;
                    m40 = r7.f2;
                    m43 = xj7_0;
                }
                break;
            case 2:
                {
                    Pair2 p8 = Fn_BlendFilter(a1, 0xBB80, m23);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u32 v21 = self->mUnk2AC;
                    u64 v22 = G_7101833110;
                    At<u64>(loc10, 0x0) = r8;
                    At<u64>(loc10, 0x8) = y8;
                    u64 t32 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t33 = (u64)(v22 + 0x2A18ull);
                    Floats3f r9 = Fn_SetRecordData(t33, t32, (u64)v21, a3, (loc10 + 0x0));
                    u64 xj9_0 = JUNK_X(0);
                    m37 = r9.f0;
                    m38 = r9.f1;
                    m40 = r9.f2;
                    m43 = xj9_0;
                }
                break;
            case 3:
                {
                    u32 v23 = self->mUnk2AC;
                    u64 v24 = G_7101833110;
                    u64 t34 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t35 = (u64)(v24 + 0x2A18ull);
                    Floats3f r10 = Fn_SetRecordSlot(t35, t34, (u64)v23, a3, 0x2, m23);
                    u64 xj10_0 = JUNK_X(0);
                    m37 = r10.f0;
                    m38 = r10.f1;
                    m40 = r10.f2;
                    m43 = xj10_0;
                }
                break;
            case 6:
                {
                    u32 v25 = self->mUnk2AC;
                    u64 v26 = G_7101833110;
                    u64 t36 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t37 = (u64)(v26 + 0x2A18ull);
                    Floats3f r11 = Fn_SetRecordSlot(t37, t36, (u64)v25, a3, 0x4, m23);
                    u64 xj11_0 = JUNK_X(0);
                    m37 = r11.f0;
                    m38 = r11.f1;
                    m40 = r11.f2;
                    m43 = xj11_0;
                }
                break;
            case 4:
                {
                    u32 v27 = self->mUnk2AC;
                    u64 t38 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    Floats3f r12 = Fn_710015373C(t38, (u64)v27, a3, m23);
                    u64 xj12_0 = JUNK_X(0);
                    m37 = r12.f0;
                    m38 = r12.f1;
                    m40 = r12.f2;
                    m43 = xj12_0;
                }
                break;
            case 1:
                {
                    Pair2 p13 = Fn_71006E40C0(m23, JUNK_S(1));
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    u32 v28 = self->mUnk2AC;
                    u64 v29 = G_7101833110;
                    At<u64>(loc10, 0x0) = r13;
                    At<u64>(loc10, 0x8) = y13;
                    u64 t39 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t40 = (u64)(v29 + 0x2A18ull);
                    Floats3f r14 = Fn_SetRecordData(t40, t39, (u64)v28, a3, (loc10 + 0x0));
                    u64 xj14_0 = JUNK_X(0);
                    m37 = r14.f0;
                    m38 = r14.f1;
                    m40 = r14.f2;
                    m43 = xj14_0;
                }
                break;
            case 5:
                {
                    u32 v30 = self->mUnk2AC;
                    u64 t41 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    Floats3f r15 = Fn_7100153804(t41, (u64)v30, a3, m23);
                    u64 xj15_0 = JUNK_X(0);
                    m37 = r15.f0;
                    m38 = r15.f1;
                    m40 = r15.f2;
                    m43 = xj15_0;
                }
                break;
            case 7:
                {
                    Pair2 p16 = Fn_BlendFilter((u8*)a1 + 0x10, 0xBB80, m23);
                    u64 r16 = p16.x;
                    u64 y16 = p16.y;
                    u32 v31 = self->mUnk2AC;
                    u64 v32 = G_7101833110;
                    At<u64>(loc10, 0x0) = r16;
                    At<u64>(loc10, 0x8) = y16;
                    u64 t42 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t43 = (u64)(v32 + 0x2A18ull);
                    Floats3f r17 = Fn_SetRecordData(t43, t42, (u64)v31, a3, (loc10 + 0x0));
                    u64 xj17_0 = JUNK_X(0);
                    m37 = r17.f0;
                    m38 = r17.f1;
                    m40 = r17.f2;
                    m43 = xj17_0;
                }
                break;
            case 8:
                {
                    u32 v33 = self->mUnk2B8;
                    At<f32>(loc10, 0x1C) = m23;
                    At<u32>(loc10, 0x0) = v33;
                    u64 m35;
                    f32 m34;
                    f32 m31;
                    if ((u64)a4 == 0) {
                        f32 r18 = Fn_EvaluateCurveAt((u8*)self + 0x1E0, 0x0, f0);  // warm 1
                        f32 r19 = Fn_EvaluateCurveAt((u8*)self + 0x210, 0x0, f0);  // warm 1
                        m35 = 0x0;  // warm 1
                        m34 = r18;  // warm 1
                        m31 = r19;  // warm 1
                    } else {
                        f32 r20 = Fn_EvaluateCurveAt((u8*)self + 0x1E0, (u64)((u64)a4 + 0xFC), f0);
                        f32 r21 = Fn_EvaluateCurveAt((u8*)self + 0x210, (u64)((u64)a4 + 0x118), f0);
                        m35 = (u64)((u64)a4 + 0x134);
                        m34 = r20;
                        m31 = r21;
                    }
                    f32 r22 = Fn_EvaluateCurveAt((u8*)self + 0x240, m35, f0);
                    At<f32>(loc10, 0xC) = r22;
                    f32 v34 = At<f32>(loc10, 0x1C);
                    u32 v35 = self->mUnk2AC;
                    At<f32>(loc10, 0x4) = m34;
                    At<f32>(loc10, 0x8) = m31;
                    Pair2 p23 = Fn_BlendFilter((loc10 + 0x0), 0xBB80, v34);
                    u64 r23 = p23.x;
                    u64 y23 = p23.y;
                    u64 v36 = G_7101833110;
                    At<u64>(loc0, 0x0) = r23;
                    At<u64>(loc0, 0x8) = y23;
                    u64 t44 = (u64)((u64)a2 & 0xFFFFFFFFull);
                    u64 t45 = (u64)(v36 + 0x2A18ull);
                    Floats3f r24 = Fn_SetRecordData(t45, t44, (u64)v35, a3, (loc0 + 0x0));
                    u64 xj24_0 = JUNK_X(0);
                    m37 = r24.f0;
                    m38 = r24.f1;
                    m40 = r24.f2;
                    m43 = xj24_0;
                }
                break;
            }
            m48 = m37;
            m49 = m38;
            m51 = m40;
            m55 = m43;
        }
        m61 = m48;
        m62 = m49;
        m64 = m51;
        m72 = m55;
        goto tail0;
    }
    tail0:;
    {
        return Floats3f{m61, m62, m64};
    }
}
