// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
Floats3f Fn_71002C76A0(void*, u64, f32) __asm__("Fn_71002C76A0");
u64 Fn_7100758C00(u64, void*) __asm__("Fn_7100758C00");
u64 Fn_7100F5C778(u64, void*) __asm__("Fn_7100F5C778");
u64 Fn_CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_RejectFromAxis(void*, void*) __asm__("_Z14RejectFromAxisPK5Vec3fS1_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjF5BE08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x70];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x34];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xA2];
    u8 mUnk186;  // 0x186
};

void Fn_7100F5BE08(ObjF5BE08* self, u8* a1) __asm__("Fn_7100F5BE08");

// 0x7100F5BE08
void Fn_7100F5BE08(ObjF5BE08* self, u8* a1) {
    alignas(8) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnkD8;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x8);
    f32 v4 = At<f32>((void*)v2, 0x18);
    f32 v5 = At<f32>((void*)v2, 0x28);
    self->mUnk186 = 0x0;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
    u64 r1 = Fn_CastEntity61E1A4(r0);
    u32 v6 = At<u32>((void*)r1, 0xD8);
    f32 m143;
    f32 m144;
    f32 m142;
    if (v6 != 0x5u) {
        u32 v7 = self->mUnkD8;
        u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);
        u64 r3 = Fn_CastEntity61E1A4(r2);
        u32 v8 = At<u32>((void*)r3, 0xD8);
        f32 m5;
        f32 m6;
        f32 m4;
        if (v8 != 0) {
            m5 = v3;
            m6 = v4;
            m4 = v5;
        } else {
            u32 v9 = self->mUnkE0;
            u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v9);
            u64 r5 = Fn_CastEntity5F0D4C(r4);
            u64 r6 = Fn_7100758C00(r5, a1);
            f32 m1;
            f32 m2;
            f32 m0;
            if ((((u32)r6 >> 0) & 1) == 0) {
                m1 = v3;
                m2 = v4;
                m0 = v5;
            } else {
                u32 v10 = self->mUnkE0;
                u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v10);
                u64 r8 = Fn_CastEntity5F0D4C(r7);
                Floats3f r9 = Fn_71002C76A0(a1, r8, 0.0f);
                At<f32>(loc10, 0x0) = r9.f0;
                At<u32>(loc10, 0x4) = 0x0;
                At<f32>(loc10, 0x8) = r9.f2;
                Floats3f r10 = Fn_SafeNormalized((loc10 + 0x0));
                m1 = r10.f0;
                m2 = r10.f1;
                m0 = r10.f2;
            }
            m5 = m1;
            m6 = m2;
            m4 = m0;
        }
        m143 = m5;
        m144 = m6;
        m142 = m4;
    } else {
        u64 v11 = self->mUnk98;
        f32 m139;
        f32 m140;
        f32 m138;
        if (v11 == 0) {
            f32 v12 = At<f32>((void*)v2, 0x4);  // cold
            f32 v13 = At<f32>((void*)v2, 0x14);  // cold
            f32 v14 = At<f32>((void*)v2, 0x24);  // cold
            At<f32>(loc10, 0x0) = v12;  // cold
            At<f32>(loc10, 0x4) = v13;  // cold
            [[gnu::nodebug]] f32 t0 = v13 * 0.0f;  // cold
            f32 t1 = __builtin_elementwise_fma(v12, 0.0f, t0);  // cold
            f32 t2 = __builtin_elementwise_fma(v14, 0.0f, t1);  // cold
            At<f32>(loc10, 0x8) = v14;  // cold
            At<f32>(loc10, 0xC) = t2;  // cold
            Floats3f r11 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);  // cold
            At<f32>(loc4, 0x0) = r11.f0;  // cold
            At<f32>(loc4, 0x4) = r11.f1;  // cold
            At<f32>(loc4, 0x8) = r11.f2;  // cold
            f32 m17;  // cold
            f32 m18;  // cold
            f32 m16;  // cold
            if (!(r11.f0 == 0.0f)) {  // cold
                Floats3f r12 = Fn_Normalized((loc4 + 0x0));
                m17 = r12.f0;
                m18 = r12.f1;
                m16 = r12.f2;
            } else {  // cold
                f32 m13;
                f32 m14;
                f32 m12;
                if (!(r11.f1 == 0.0f)) {
                    Floats3f r13 = Fn_Normalized((loc4 + 0x0));
                    m13 = r13.f0;
                    m14 = r13.f1;
                    m12 = r13.f2;
                } else {
                    f32 m9;
                    f32 m10;
                    f32 m8;
                    if (r11.f2 == 0.0f) {
                        m9 = v3;
                        m10 = v4;
                        m8 = v5;
                    } else {
                        Floats3f r14 = Fn_Normalized((loc4 + 0x0));
                        m9 = r14.f0;
                        m10 = r14.f1;
                        m8 = r14.f2;
                    }
                    m13 = m9;
                    m14 = m10;
                    m12 = m8;
                }
                m17 = m13;
                m18 = m14;
                m16 = m12;
            }
            m139 = m17;  // cold
            m140 = m18;  // cold
            m138 = m16;  // cold
        } else {
            u64 v15 = At<u64>((void*)v11, 0x6C);
            f32 m135;
            f32 m136;
            f32 m134;
            if ((u32)((u32)v15 + 0x1u) == 0) {
                f32 v16 = At<f32>((void*)v2, 0x4);
                f32 v17 = At<f32>((void*)v2, 0x14);
                f32 v18 = At<f32>((void*)v2, 0x24);
                At<f32>(loc10, 0x0) = v16;
                At<f32>(loc10, 0x4) = v17;
                [[gnu::nodebug]] f32 t3 = v17 * 0.0f;
                f32 t4 = __builtin_elementwise_fma(v16, 0.0f, t3);
                f32 t5 = __builtin_elementwise_fma(v18, 0.0f, t4);
                At<f32>(loc10, 0x8) = v18;
                At<f32>(loc10, 0xC) = t5;
                Floats3f r15 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);
                At<f32>(loc4, 0x0) = r15.f0;
                At<f32>(loc4, 0x4) = r15.f1;
                At<f32>(loc4, 0x8) = r15.f2;
                f32 m29;
                f32 m30;
                f32 m28;
                if (!(r15.f0 == 0.0f)) {
                    Floats3f r16 = Fn_Normalized((loc4 + 0x0));
                    m29 = r16.f0;
                    m30 = r16.f1;
                    m28 = r16.f2;
                } else {
                    f32 m25;
                    f32 m26;
                    f32 m24;
                    if (!(r15.f1 == 0.0f)) {
                        Floats3f r17 = Fn_Normalized((loc4 + 0x0));
                        m25 = r17.f0;
                        m26 = r17.f1;
                        m24 = r17.f2;
                    } else {
                        f32 m21;
                        f32 m22;
                        f32 m20;
                        if (r15.f2 == 0.0f) {
                            m21 = v3;
                            m22 = v4;
                            m20 = v5;
                        } else {
                            Floats3f r18 = Fn_Normalized((loc4 + 0x0));
                            m21 = r18.f0;
                            m22 = r18.f1;
                            m20 = r18.f2;
                        }
                        m25 = m21;
                        m26 = m22;
                        m24 = m20;
                    }
                    m29 = m25;
                    m30 = m26;
                    m28 = m24;
                }
                m135 = m29;
                m136 = m30;
                m134 = m28;
            } else {
                u64 t6 = (u64)(v15 & 0x1FFFFull);
                u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
                u64 t8 = (u64)(t7) + 0x570160ull;
                u64 v19 = At<u64>((void*)t8, 0x0);
                f32 m131;
                f32 m132;
                f32 m130;
                if (v19 == 0) {
                    f32 v20 = At<f32>((void*)v2, 0x4);
                    f32 v21 = At<f32>((void*)v2, 0x14);
                    f32 v22 = At<f32>((void*)v2, 0x24);
                    At<f32>(loc10, 0x0) = v20;
                    At<f32>(loc10, 0x4) = v21;
                    [[gnu::nodebug]] f32 t9 = v21 * 0.0f;
                    f32 t10 = __builtin_elementwise_fma(v20, 0.0f, t9);
                    f32 t11 = __builtin_elementwise_fma(v22, 0.0f, t10);
                    At<f32>(loc10, 0x8) = v22;
                    At<f32>(loc10, 0xC) = t11;
                    Floats3f r19 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);
                    At<f32>(loc4, 0x0) = r19.f0;
                    At<f32>(loc4, 0x4) = r19.f1;
                    At<f32>(loc4, 0x8) = r19.f2;
                    f32 m41;
                    f32 m42;
                    f32 m40;
                    if (!(r19.f0 == 0.0f)) {
                        Floats3f r20 = Fn_Normalized((loc4 + 0x0));
                        m41 = r20.f0;
                        m42 = r20.f1;
                        m40 = r20.f2;
                    } else {
                        f32 m37;
                        f32 m38;
                        f32 m36;
                        if (!(r19.f1 == 0.0f)) {
                            Floats3f r21 = Fn_Normalized((loc4 + 0x0));
                            m37 = r21.f0;
                            m38 = r21.f1;
                            m36 = r21.f2;
                        } else {
                            f32 m33;
                            f32 m34;
                            f32 m32;
                            if (r19.f2 == 0.0f) {
                                m33 = v3;
                                m34 = v4;
                                m32 = v5;
                            } else {
                                Floats3f r22 = Fn_Normalized((loc4 + 0x0));
                                m33 = r22.f0;
                                m34 = r22.f1;
                                m32 = r22.f2;
                            }
                            m37 = m33;
                            m38 = m34;
                            m36 = m32;
                        }
                        m41 = m37;
                        m42 = m38;
                        m40 = m36;
                    }
                    m131 = m41;
                    m132 = m42;
                    m130 = m40;
                } else {
                    u32 v23 = At<u32>((void*)v19, 0x18);
                    f32 m127;
                    f32 m128;
                    f32 m126;
                    if (v23 != (u32)v15) {
                        f32 v24 = At<f32>((void*)v2, 0x4);
                        f32 v25 = At<f32>((void*)v2, 0x14);
                        f32 v26 = At<f32>((void*)v2, 0x24);
                        At<f32>(loc10, 0x0) = v24;
                        At<f32>(loc10, 0x4) = v25;
                        [[gnu::nodebug]] f32 t12 = v25 * 0.0f;
                        f32 t13 = __builtin_elementwise_fma(v24, 0.0f, t12);
                        f32 t14 = __builtin_elementwise_fma(v26, 0.0f, t13);
                        At<f32>(loc10, 0x8) = v26;
                        At<f32>(loc10, 0xC) = t14;
                        Floats3f r23 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);
                        At<f32>(loc4, 0x0) = r23.f0;
                        At<f32>(loc4, 0x4) = r23.f1;
                        At<f32>(loc4, 0x8) = r23.f2;
                        f32 m53;
                        f32 m54;
                        f32 m52;
                        if (!(r23.f0 == 0.0f)) {
                            Floats3f r24 = Fn_Normalized((loc4 + 0x0));
                            m53 = r24.f0;
                            m54 = r24.f1;
                            m52 = r24.f2;
                        } else {
                            f32 m49;
                            f32 m50;
                            f32 m48;
                            if (!(r23.f1 == 0.0f)) {
                                Floats3f r25 = Fn_Normalized((loc4 + 0x0));
                                m49 = r25.f0;
                                m50 = r25.f1;
                                m48 = r25.f2;
                            } else {
                                f32 m45;
                                f32 m46;
                                f32 m44;
                                if (r23.f2 == 0.0f) {
                                    m45 = v3;
                                    m46 = v4;
                                    m44 = v5;
                                } else {
                                    Floats3f r26 = Fn_Normalized((loc4 + 0x0));
                                    m45 = r26.f0;
                                    m46 = r26.f1;
                                    m44 = r26.f2;
                                }
                                m49 = m45;
                                m50 = m46;
                                m48 = m44;
                            }
                            m53 = m49;
                            m54 = m50;
                            m52 = m48;
                        }
                        m127 = m53;
                        m128 = m54;
                        m126 = m52;
                    } else {
                        u32 v27 = (u32)At<u8>((void*)v19, 0x1C);
                        u32 t15 = (u32)(v27 & 0x6u);
                        f32 m123;
                        f32 m124;
                        f32 m122;
                        if (t15 != 0x2u) {
                            f32 v28 = At<f32>((void*)v2, 0x4);
                            f32 v29 = At<f32>((void*)v2, 0x14);
                            f32 v30 = At<f32>((void*)v2, 0x24);
                            At<f32>(loc10, 0x0) = v28;
                            At<f32>(loc10, 0x4) = v29;
                            [[gnu::nodebug]] f32 t16 = v29 * 0.0f;
                            f32 t17 = __builtin_elementwise_fma(v28, 0.0f, t16);
                            f32 t18 = __builtin_elementwise_fma(v30, 0.0f, t17);
                            At<f32>(loc10, 0x8) = v30;
                            At<f32>(loc10, 0xC) = t18;
                            Floats3f r27 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);
                            At<f32>(loc4, 0x0) = r27.f0;
                            At<f32>(loc4, 0x4) = r27.f1;
                            At<f32>(loc4, 0x8) = r27.f2;
                            f32 m65;
                            f32 m66;
                            f32 m64;
                            if (!(r27.f0 == 0.0f)) {
                                Floats3f r28 = Fn_Normalized((loc4 + 0x0));
                                m65 = r28.f0;
                                m66 = r28.f1;
                                m64 = r28.f2;
                            } else {
                                f32 m61;
                                f32 m62;
                                f32 m60;
                                if (!(r27.f1 == 0.0f)) {
                                    Floats3f r29 = Fn_Normalized((loc4 + 0x0));
                                    m61 = r29.f0;
                                    m62 = r29.f1;
                                    m60 = r29.f2;
                                } else {
                                    f32 m57;
                                    f32 m58;
                                    f32 m56;
                                    if (r27.f2 == 0.0f) {
                                        m57 = v3;
                                        m58 = v4;
                                        m56 = v5;
                                    } else {
                                        Floats3f r30 = Fn_Normalized((loc4 + 0x0));
                                        m57 = r30.f0;
                                        m58 = r30.f1;
                                        m56 = r30.f2;
                                    }
                                    m61 = m57;
                                    m62 = m58;
                                    m60 = m56;
                                }
                                m65 = m61;
                                m66 = m62;
                                m64 = m60;
                            }
                            m123 = m65;
                            m124 = m66;
                            m122 = m64;
                        } else {
                            u64 v31 = At<u64>((void*)v19, 0x20);
                            f32 m119;
                            f32 m120;
                            f32 m118;
                            if (v31 == 0) {
                                f32 v32 = At<f32>((void*)v2, 0x4);
                                f32 v33 = At<f32>((void*)v2, 0x14);
                                f32 v34 = At<f32>((void*)v2, 0x24);
                                At<f32>(loc10, 0x0) = v32;
                                At<f32>(loc10, 0x4) = v33;
                                [[gnu::nodebug]] f32 t19 = v33 * 0.0f;
                                f32 t20 = __builtin_elementwise_fma(v32, 0.0f, t19);
                                f32 t21 = __builtin_elementwise_fma(v34, 0.0f, t20);
                                At<f32>(loc10, 0x8) = v34;
                                At<f32>(loc10, 0xC) = t21;
                                Floats3f r31 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);
                                At<f32>(loc4, 0x0) = r31.f0;
                                At<f32>(loc4, 0x4) = r31.f1;
                                At<f32>(loc4, 0x8) = r31.f2;
                                f32 m77;
                                f32 m78;
                                f32 m76;
                                if (!(r31.f0 == 0.0f)) {
                                    Floats3f r32 = Fn_Normalized((loc4 + 0x0));
                                    m77 = r32.f0;
                                    m78 = r32.f1;
                                    m76 = r32.f2;
                                } else {
                                    f32 m73;
                                    f32 m74;
                                    f32 m72;
                                    if (!(r31.f1 == 0.0f)) {
                                        Floats3f r33 = Fn_Normalized((loc4 + 0x0));
                                        m73 = r33.f0;
                                        m74 = r33.f1;
                                        m72 = r33.f2;
                                    } else {
                                        f32 m69;
                                        f32 m70;
                                        f32 m68;
                                        if (r31.f2 == 0.0f) {
                                            m69 = v3;
                                            m70 = v4;
                                            m68 = v5;
                                        } else {
                                            Floats3f r34 = Fn_Normalized((loc4 + 0x0));
                                            m69 = r34.f0;
                                            m70 = r34.f1;
                                            m68 = r34.f2;
                                        }
                                        m73 = m69;
                                        m74 = m70;
                                        m72 = m68;
                                    }
                                    m77 = m73;
                                    m78 = m74;
                                    m76 = m72;
                                }
                                m119 = m77;
                                m120 = m78;
                                m118 = m76;
                            } else {
                                u64 r35 = Fn_7100F5C778(v31, a1);
                                f32 m115;
                                f32 m116;
                                f32 m114;
                                if (r35 == 0) {
                                    f32 v35 = At<f32>((void*)v2, 0x4);
                                    f32 v36 = At<f32>((void*)v2, 0x14);
                                    f32 v37 = At<f32>((void*)v2, 0x24);
                                    At<f32>(loc10, 0x0) = v35;
                                    At<f32>(loc10, 0x4) = v36;
                                    [[gnu::nodebug]] f32 t22 = v36 * 0.0f;
                                    f32 t23 = __builtin_elementwise_fma(v35, 0.0f, t22);
                                    f32 t24 = __builtin_elementwise_fma(v37, 0.0f, t23);
                                    At<f32>(loc10, 0x8) = v37;
                                    At<f32>(loc10, 0xC) = t24;
                                    Floats3f r36 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);
                                    At<f32>(loc4, 0x0) = r36.f0;
                                    At<f32>(loc4, 0x4) = r36.f1;
                                    At<f32>(loc4, 0x8) = r36.f2;
                                    f32 m89;
                                    f32 m90;
                                    f32 m88;
                                    if (!(r36.f0 == 0.0f)) {
                                        Floats3f r37 = Fn_Normalized((loc4 + 0x0));
                                        m89 = r37.f0;
                                        m90 = r37.f1;
                                        m88 = r37.f2;
                                    } else {
                                        f32 m85;
                                        f32 m86;
                                        f32 m84;
                                        if (!(r36.f1 == 0.0f)) {
                                            Floats3f r38 = Fn_Normalized((loc4 + 0x0));
                                            m85 = r38.f0;
                                            m86 = r38.f1;
                                            m84 = r38.f2;
                                        } else {
                                            f32 m81;
                                            f32 m82;
                                            f32 m80;
                                            if (r36.f2 == 0.0f) {
                                                m81 = v3;
                                                m82 = v4;
                                                m80 = v5;
                                            } else {
                                                Floats3f r39 = Fn_Normalized((loc4 + 0x0));
                                                m81 = r39.f0;
                                                m82 = r39.f1;
                                                m80 = r39.f2;
                                            }
                                            m85 = m81;
                                            m86 = m82;
                                            m84 = m80;
                                        }
                                        m89 = m85;
                                        m90 = m86;
                                        m88 = m84;
                                    }
                                    m115 = m89;
                                    m116 = m90;
                                    m114 = m88;
                                } else {
                                    u64 v38 = At<u64>((void*)r35, 0x30);
                                    u32 v39 = At<u32>((void*)v38, 0x34);
                                    f32 m111;
                                    f32 m112;
                                    f32 m110;
                                    if (v39 != 0x1u) {
                                        f32 v40 = At<f32>((void*)v2, 0x4);
                                        f32 v41 = At<f32>((void*)v2, 0x14);
                                        f32 v42 = At<f32>((void*)v2, 0x24);
                                        At<f32>(loc10, 0x0) = v40;
                                        At<f32>(loc10, 0x4) = v41;
                                        [[gnu::nodebug]] f32 t25 = v41 * 0.0f;
                                        f32 t26 = __builtin_elementwise_fma(v40, 0.0f, t25);
                                        f32 t27 = __builtin_elementwise_fma(v42, 0.0f, t26);
                                        At<f32>(loc10, 0x8) = v42;
                                        At<f32>(loc10, 0xC) = t27;
                                        Floats3f r40 = Fn_RejectFromAxis((loc10 + 0x0), G_71013BFA94);
                                        At<f32>(loc4, 0x0) = r40.f0;
                                        At<f32>(loc4, 0x4) = r40.f1;
                                        At<f32>(loc4, 0x8) = r40.f2;
                                        f32 m101;
                                        f32 m102;
                                        f32 m100;
                                        if (!(r40.f0 == 0.0f)) {
                                            Floats3f r41 = Fn_Normalized((loc4 + 0x0));
                                            m101 = r41.f0;
                                            m102 = r41.f1;
                                            m100 = r41.f2;
                                        } else {
                                            f32 m97;
                                            f32 m98;
                                            f32 m96;
                                            if (!(r40.f1 == 0.0f)) {
                                                Floats3f r42 = Fn_Normalized((loc4 + 0x0));
                                                m97 = r42.f0;
                                                m98 = r42.f1;
                                                m96 = r42.f2;
                                            } else {
                                                f32 m93;
                                                f32 m94;
                                                f32 m92;
                                                if (r40.f2 == 0.0f) {
                                                    m93 = v3;
                                                    m94 = v4;
                                                    m92 = v5;
                                                } else {
                                                    Floats3f r43 = Fn_Normalized((loc4 + 0x0));
                                                    m93 = r43.f0;
                                                    m94 = r43.f1;
                                                    m92 = r43.f2;
                                                }
                                                m97 = m93;
                                                m98 = m94;
                                                m96 = m92;
                                            }
                                            m101 = m97;
                                            m102 = m98;
                                            m100 = m96;
                                        }
                                        m111 = m101;
                                        m112 = m102;
                                        m110 = m100;
                                    } else {
                                        u64 v43 = At<u64>((void*)v31, 0x38);
                                        u32 v44 = self->mUnkE0;
                                        f32 v45 = At<f32>((void*)v43, 0x8);
                                        f32 v46 = At<f32>((void*)v43, 0x18);
                                        f32 v47 = At<f32>((void*)v43, 0x28);
                                        f32 v48 = At<f32>((void*)v43, 0x3C);
                                        f32 v49 = At<f32>((void*)v43, 0x40);
                                        f32 v50 = At<f32>((void*)v43, 0x44);
                                        u64 r44 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v44);
                                        u64 r45 = Fn_CastEntity5F0D4C(r44);
                                        u64 r46 = Fn_FindLinkedKind5ADAFC(r45, a1);
                                        f32 m108;
                                        f32 m109;
                                        f32 m107;
                                        if (r46 == 0) {
                                            m108 = v45;
                                            m109 = v46;
                                            m107 = v47;
                                        } else {
                                            u64 v51 = At<u64>((void*)r46, 0x38);
                                            f32 v52 = At<f32>((void*)v51, 0x3C);
                                            f32 v53 = At<f32>((void*)v51, 0x40);
                                            f32 v54 = At<f32>((void*)v51, 0x44);
                                            f32 t28 = v53 - v49;
                                            f32 t29 = v52 - v48;
                                            f32 t30 = v54 - v50;
                                            [[gnu::nodebug]] f32 t31 = v46 * t28;
                                            f32 t32 = __builtin_elementwise_fma(v45, t29, t31);
                                            f32 t33 = __builtin_elementwise_fma(v47, t30, t32);
                                            f32 m105;
                                            f32 m106;
                                            f32 m104;
                                            if (!(t33 < 0.0f)) {
                                                m105 = v45;
                                                m106 = v46;
                                                m104 = v47;
                                            } else {
                                                f32 t34 = -v45;
                                                f32 t35 = -v46;
                                                f32 t36 = -v47;
                                                m105 = t34;
                                                m106 = t35;
                                                m104 = t36;
                                            }
                                            m108 = m105;
                                            m109 = m106;
                                            m107 = m104;
                                        }
                                        self->mUnk186 = 0x1;
                                        m111 = m108;
                                        m112 = m109;
                                        m110 = m107;
                                    }
                                    m115 = m111;
                                    m116 = m112;
                                    m114 = m110;
                                }
                                m119 = m115;
                                m120 = m116;
                                m118 = m114;
                            }
                            m123 = m119;
                            m124 = m120;
                            m122 = m118;
                        }
                        m127 = m123;
                        m128 = m124;
                        m126 = m122;
                    }
                    m131 = m127;
                    m132 = m128;
                    m130 = m126;
                }
                m135 = m131;
                m136 = m132;
                m134 = m130;
            }
            m139 = m135;
            m140 = m136;
            m138 = m134;
        }
        m143 = m139;
        m144 = m140;
        m142 = m138;
    }
    u32 v55 = self->mUnkD4;
    u64 r47 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v55);
    u64 r48 = Fn_CastEntity583324(r47);
    u32 v56 = (u32)At<u8>((void*)r48, 0x4EC);
    At<f32>((void*)r48, 0x4E0) = m143;
    At<f32>((void*)r48, 0x4E4) = m144;
    At<f32>((void*)r48, 0x4E8) = m142;
    if (!(v56 != 0)) {
        At<u8>((void*)r48, 0x4EC) = 0x1;
    }
}
