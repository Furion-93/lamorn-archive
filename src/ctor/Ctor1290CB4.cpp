// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_7101290C64(void*, u64) __asm__("Fn_7101290C64");
u32 Fn_7101290F78(void*, u64, f32) __asm__("Fn_7101290F78");
u32 Fn_7101290FF4(void*, u64, u64) __asm__("Fn_7101290FF4");
Floats3f Fn_7101291054(void*, u64, f32, f32, f32, f32, f32) __asm__("Fn_7101291054");
Result Fn_71012910F0(void*, u64, f32) __asm__("Fn_71012910F0");
Result Fn_71012911D4(void*, u64, f32, f32) __asm__("Fn_71012911D4");
u64 Fn_CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");
Floats3f Fn_Init1291450(u64, void*, f32, f32, f32, f32, f32) __asm__("_Z11Init1291450P10Obj1291450Ph");
u64 Fn_ParamEntity9AA2A0(u64, u64) __asm__("_Z17ParamEntity9AA2A0PK8ParamSetP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
u64 Fn_Vec3Track3C5E8C_Point(void*, u32) __asm__("_ZNK15Vec3Track3C5E8C5PointEj");

struct Obj1290CB4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x3C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

struct Ret1290CB4 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret1290CB4 Fn_7101290CB4(Obj1290CB4* self, u64 a1, u64 a2) __asm__("Fn_7101290CB4");

// 0x7101290CB4
Ret1290CB4 Fn_7101290CB4(Obj1290CB4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    Ret1290CB4 ret;
    u64 v0 = self->mUnk40;
    if (!(v0 != 0)) {
        Fn_7101290C64(self, a1);
    }
    u32 v1 = self->mUnk8C;
    ret.mUnk0C = 0x0;
    u64 v2 = self->mUnk30;
    u32 m18;
    if (!(v1 != 0x2u)) {
        m18 = 0x0;
        goto tail0;
    }
    {
        u32 v3 = At<u32>((void*)v2, 0x14);
        if (v3 == 0) {
            goto tail1;
        } else {
            if (v3 != 0x1u) {
                m18 = 0x0;
                goto tail0;
            } else {
                if (v1 == 0) {
                    goto tail1;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1B);
                    u32 t0 = (u32)((v4 == 0x0u) ? 1 : 0);
                    m18 = t0;
                    goto tail0;
                }
            }
        }
        tail1:;
        {
            f32 v5 = self->mUnk84;
            f32 t1 = __builtin_fabsf(v5);
            f32 v6 = At<f32>((void*)v2, 0xC);
            f32 v7 = G_71013BEEAC;
            f32 m11;
            if (!(t1 < v7)) {
                m11 = v6;
            } else {
                u64 v8 = self->mUnk20;
                u64 r1 = Fn_ParamEntity9AA2A0(v8, a1);
                u64 r2 = Fn_CastEntity60A9BC(r1);
                f32 m8;
                if (r2 == 0) {
                    m8 = v6;
                } else {
                    Floats3f r3 = Fn_7101291054(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 r4 = Fn_Vec3Track3C5E8C_Point((u8*)r2 + 0xC0, 0x0);
                    u64 r5 = Fn_Vec3Track3C5E8C_Point((u8*)r2 + 0xC0, 0x1);
                    f32 v9 = At<f32>((void*)r4, 0x0);
                    f32 t2 = v9 - r3.f0;
                    f32 v10 = At<f32>((void*)r5, 0x0);
                    f32 v11 = At<f32>((void*)r4, 0x8);
                    f32 v12 = At<f32>((void*)r5, 0x8);
                    f32 t3 = v10 - v9;
                    f32 t4 = v11 - r3.f2;
                    At<u32>(frame, 0xC) = 0x0;
                    At<f32>(frame, 0x8) = t3;
                    f32 t5 = v12 - v11;
                    At<f32>(frame, 0x10) = t5;
                    Floats3f r6 = Fn_SafeNormalized((frame + 0x8));
                    [[gnu::nodebug]] f32 t6 = r6.f1 * 0.0f;
                    f32 t7 = __builtin_elementwise_fma(t2, r6.f0, t6);
                    f32 t8 = __builtin_elementwise_fma(t4, r6.f2, t7);
                    f32 m7;
                    if (!(t8 > 0.0f)) {
                        m7 = v6;
                    } else {
                        f32 t9 = v6 - t8;
                        f32 t10 = (t9 >= 0.0f) ? t9 : 0.0f;
                        m7 = t10;
                    }
                    m8 = m7;
                }
                m11 = m8;
            }
            f32 v13 = self->mUnk84;
            f32 t11 = m11 + v13;
            new ((frame + 0x8)) Result(Fn_71012910F0(self, a1, t11));
            u32 v14 = (u32)At<u8>(frame, 0x14);
            u32 m14;
            if (v14 != 0) {
                u64 v15 = At<u64>(frame, 0x8);
                At<u64>(&ret, 0x0) = v15;
                u32 v16 = At<u32>(frame, 0x10);
                At<u32>(&ret, 0x8) = v16;
                m14 = 0x1;
            } else {
                m14 = v14;
            }
            ret.mUnk0C = (u8)m14;
            if (!(m14 == 0)) {
                u64 v17 = self->mUnk30;
                u32 v18 = (u32)At<u8>((void*)v17, 0x18);
                if (!(v18 == 0)) {
                    Floats3f r8 = Fn_Init1291450(a1, &ret, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    At<f32>(&ret, 0x0) = r8.f0;
                    At<f32>(&ret, 0x4) = r8.f1;
                    At<f32>(&ret, 0x8) = r8.f2;
                }
                u32 v19 = self->mUnk18;
                u32 t12 = (u32)(((u32)((u32)a2 + 0x1u) == 0) ? v19 : (u32)a2);
                new ((frame + 0xC)) Result(Fn_TranslationMatrix(&ret));
                At<u32>(frame, 0x8) = t12;
                At<u8>(frame, 0x3C) = 0x1;
                Fn_SendStateFrom(self, 0x5F7784A0, a1, (frame + 0x8));
            }
        }
        goto tail5;
    }
    tail0:;
    {
        u32 v20 = (u32)At<u8>((void*)v2, 0x1C);
        if (((m18 >> 0) & 1) != 0) {
            goto tail6;
        }
        {
            u64 m34;
            if (v20 == 0) {
                goto tail6;
            }
            {
                f32 v21 = self->mUnk84;
                u32 r11 = Fn_7101290F78(self, a1, v21);
                u32 r12 = Fn_7101290FF4(self, a1, (u64)r11);
                u64 v22 = self->mUnk30;
                if (((r12 >> 0) & 1) != 0) {
                    f32 v23 = self->mUnk84;
                    f32 t13 = __builtin_fabsf(v23);
                    f32 v24 = At<f32>((void*)v22, 0xC);
                    f32 v25 = G_71013BEEAC;
                    f32 m24;
                    if (!(t13 < v25)) {
                        m24 = v24;
                    } else {
                        u64 v26 = self->mUnk20;
                        u64 r13 = Fn_ParamEntity9AA2A0(v26, a1);
                        u64 r14 = Fn_CastEntity60A9BC(r13);
                        f32 m21;
                        if (r14 == 0) {
                            m21 = v24;
                        } else {
                            Floats3f r15 = Fn_7101291054(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            u64 r16 = Fn_Vec3Track3C5E8C_Point((u8*)r14 + 0xC0, 0x0);
                            u64 r17 = Fn_Vec3Track3C5E8C_Point((u8*)r14 + 0xC0, 0x1);
                            f32 v27 = At<f32>((void*)r16, 0x0);
                            f32 t14 = v27 - r15.f0;
                            f32 v28 = At<f32>((void*)r17, 0x0);
                            f32 v29 = At<f32>((void*)r16, 0x8);
                            f32 v30 = At<f32>((void*)r17, 0x8);
                            f32 t15 = v28 - v27;
                            f32 t16 = v29 - r15.f2;
                            At<u32>(frame, 0xC) = 0x0;
                            At<f32>(frame, 0x8) = t15;
                            f32 t17 = v30 - v29;
                            At<f32>(frame, 0x10) = t17;
                            Floats3f r18 = Fn_SafeNormalized((frame + 0x8));
                            [[gnu::nodebug]] f32 t18 = r18.f1 * 0.0f;
                            f32 t19 = __builtin_elementwise_fma(t14, r18.f0, t18);
                            f32 t20 = __builtin_elementwise_fma(t16, r18.f2, t19);
                            f32 m20;
                            if (!(t20 > 0.0f)) {
                                m20 = v24;
                            } else {
                                f32 t21 = v24 - t20;
                                f32 t22 = (t21 >= 0.0f) ? t21 : 0.0f;
                                m20 = t22;
                            }
                            m21 = m20;
                        }
                        m24 = m21;
                    }
                    f32 v31 = self->mUnk84;
                    f32 t23 = m24 + v31;
                    new ((frame + 0x8)) Result(Fn_71012910F0(self, a1, t23));
                    goto tail8;
                } else {
                    m34 = v22;
                    goto tail7;
                }
                tail8:;
                {
                    u32 v32 = (u32)At<u8>(frame, 0x14);
                    u32 m28;
                    if (v32 != 0) {
                        u64 v33 = At<u64>(frame, 0x8);
                        At<u64>(&ret, 0x0) = v33;
                        u32 v34 = At<u32>(frame, 0x10);
                        At<u32>(&ret, 0x8) = v34;
                        m28 = 0x1;
                    } else {
                        m28 = v32;
                    }
                    ret.mUnk0C = (u8)m28;
                    if (!(m28 == 0)) {
                        u64 v35 = self->mUnk30;
                        u32 v36 = (u32)At<u8>((void*)v35, 0x18);
                        if (!(v36 == 0)) {
                            Floats3f r20 = Fn_Init1291450(a1, &ret, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            At<f32>(&ret, 0x0) = r20.f0;
                            At<f32>(&ret, 0x4) = r20.f1;
                            At<f32>(&ret, 0x8) = r20.f2;
                        }
                        u32 v37 = self->mUnk18;
                        u32 t24 = (u32)(((u32)((u32)a2 + 0x1u) == 0) ? v37 : (u32)a2);
                        new ((frame + 0xC)) Result(Fn_TranslationMatrix(&ret));
                        At<u32>(frame, 0x8) = t24;
                        At<u8>(frame, 0x3C) = 0x1;
                        Fn_SendStateFrom(self, 0x5F7784A0, a1, (frame + 0x8));
                    }
                }
                goto tail10;
            }
            tail7:;
            {
                u32 v38 = At<u32>((void*)m34, 0x14);
                if (v38 == 0) {
                    goto tail11;
                }
                {
                    if (!(v38 != 0x1u)) {
                        f32 v39 = self->mUnk88;
                        f32 m35;
                        if (!(v39 > 0.0f)) {
                            m35 = 0.0f;
                        } else {
                            f32 v40 = At<f32>((void*)m34, 0xC);
                            m35 = v40;
                        }
                        new ((frame + 0x8)) Result(Fn_71012911D4(self, a1, v39, m35));
                        u32 v41 = (u32)At<u8>(frame, 0x14);
                        if (v41 != 0) {
                            u64 v42 = At<u64>(frame, 0x8);
                            At<u64>(&ret, 0x0) = v42;
                            u32 v43 = At<u32>(frame, 0x10);
                            At<u32>(&ret, 0x8) = v43;
                            ret.mUnk0C = 0x1;
                            goto tail12;
                        } else {
                            goto tail11;
                        }
                        tail12:;
                        {
                            u64 v44 = self->mUnk30;
                            u32 v45 = (u32)At<u8>((void*)v44, 0x18);
                            if (!(v45 == 0)) {
                                Floats3f r24 = Fn_Init1291450(a1, &ret, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                At<f32>(&ret, 0x0) = r24.f0;
                                At<f32>(&ret, 0x4) = r24.f1;
                                At<f32>(&ret, 0x8) = r24.f2;
                            }
                            u32 v46 = self->mUnk18;
                            u32 t25 = (u32)(((u32)((u32)a2 + 0x1u) == 0) ? v46 : (u32)a2);
                            new ((frame + 0xC)) Result(Fn_TranslationMatrix(&ret));
                            At<u32>(frame, 0x8) = t25;
                            At<u8>(frame, 0x3C) = 0x1;
                            Fn_SendStateFrom(self, 0x5F7784A0, a1, (frame + 0x8));
                        }
                    }
                    goto tail14;
                }
                tail11:;
                {
                    f32 v47 = self->mUnk84;
                    new ((frame + 0x8)) Result(Fn_71012911D4(self, a1, v47, 0.0f));
                    u32 v48 = (u32)At<u8>(frame, 0x14);
                    u32 m47;
                    if (v48 != 0) {
                        u64 v49 = At<u64>(frame, 0x8);
                        At<u64>(&ret, 0x0) = v49;
                        u32 v50 = At<u32>(frame, 0x10);
                        At<u32>(&ret, 0x8) = v50;
                        m47 = 0x1;
                    } else {
                        m47 = v48;
                    }
                    ret.mUnk0C = (u8)m47;
                    if (!(m47 == 0)) {
                        u64 v51 = self->mUnk30;
                        u32 v52 = (u32)At<u8>((void*)v51, 0x18);
                        if (!(v52 == 0)) {
                            Floats3f r28 = Fn_Init1291450(a1, &ret, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            At<f32>(&ret, 0x0) = r28.f0;
                            At<f32>(&ret, 0x4) = r28.f1;
                            At<f32>(&ret, 0x8) = r28.f2;
                        }
                        u32 v53 = self->mUnk18;
                        u32 t26 = (u32)(((u32)((u32)a2 + 0x1u) == 0) ? v53 : (u32)a2);
                        new ((frame + 0xC)) Result(Fn_TranslationMatrix(&ret));
                        At<u32>(frame, 0x8) = t26;
                        At<u8>(frame, 0x3C) = 0x1;
                        Fn_SendStateFrom(self, 0x5F7784A0, a1, (frame + 0x8));
                    }
                }
                tail14:;
            }
            tail10:;
            goto tail15;
        }
        tail6:;
        {
            u32 t27 = (u32)((v20 == 0x0u) ? m18 : 0x0u + 1);
            if (!(t27 != 0x1u)) {
                f32 v64 = self->mUnk84;
                f32 t29 = __builtin_fabsf(v64);
                f32 v65 = At<f32>((void*)v2, 0xC);
                f32 v66 = G_71013BEEAC;
                f32 m79;
                if (!(t29 < v66)) {
                    m79 = v65;
                } else {
                    u64 v67 = self->mUnk20;
                    u64 r36 = Fn_ParamEntity9AA2A0(v67, a1);
                    u64 r37 = Fn_CastEntity60A9BC(r36);
                    f32 m76;
                    if (r37 == 0) {
                        m76 = v65;
                    } else {
                        Floats3f r38 = Fn_7101291054(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 r39 = Fn_Vec3Track3C5E8C_Point((u8*)r37 + 0xC0, 0x0);
                        u64 r40 = Fn_Vec3Track3C5E8C_Point((u8*)r37 + 0xC0, 0x1);
                        f32 v68 = At<f32>((void*)r39, 0x0);
                        f32 t30 = v68 - r38.f0;
                        f32 v69 = At<f32>((void*)r40, 0x0);
                        f32 v70 = At<f32>((void*)r39, 0x8);
                        f32 v71 = At<f32>((void*)r40, 0x8);
                        f32 t31 = v69 - v68;
                        f32 t32 = v70 - r38.f2;
                        At<u32>(frame, 0xC) = 0x0;
                        At<f32>(frame, 0x8) = t31;
                        f32 t33 = v71 - v70;
                        At<f32>(frame, 0x10) = t33;
                        Floats3f r41 = Fn_SafeNormalized((frame + 0x8));
                        f32 t34 = r41.f1 * 0.0f;
                        f32 t35 = __builtin_elementwise_fma(t30, r41.f0, t34);
                        f32 t36 = __builtin_elementwise_fma(t32, r41.f2, t35);
                        f32 m75;
                        if (!(t36 > 0.0f)) {
                            m75 = v65;
                        } else {
                            f32 t37 = v65 - t36;
                            f32 t38 = (t37 >= 0.0f) ? t37 : 0.0f;
                            m75 = t38;
                        }
                        m76 = m75;
                    }
                    m79 = m76;
                }
                f32 v72 = self->mUnk84;
                f32 t39 = m79 + v72;
                new ((frame + 0x8)) Result(Fn_71012910F0(self, a1, t39));
                goto tail16;
            }
            {
                u32 v54 = At<u32>((void*)v2, 0x14);
                if (v54 == 0) {
                    goto tail17;
                }
                {
                    if (!(v54 != 0x1u)) {
                        f32 v55 = self->mUnk88;
                        f32 m51;
                        if (!(v55 > 0.0f)) {
                            m51 = 0.0f;
                        } else {
                            f32 v56 = At<f32>((void*)v2, 0xC);
                            m51 = v56;
                        }
                        new ((frame + 0x8)) Result(Fn_71012911D4(self, a1, v55, m51));
                        u32 v57 = (u32)At<u8>(frame, 0x14);
                        if (v57 != 0) {
                            u64 v58 = At<u64>(frame, 0x8);
                            At<u64>(&ret, 0x0) = v58;
                            u32 v59 = At<u32>(frame, 0x10);
                            At<u32>(&ret, 0x8) = v59;
                            ret.mUnk0C = 0x1;
                            goto tail18;
                        } else {
                            goto tail17;
                        }
                        tail18:;
                        {
                            u64 v60 = self->mUnk30;
                            u32 v61 = (u32)At<u8>((void*)v60, 0x18);
                            if (!(v61 == 0)) {
                                Floats3f r32 = Fn_Init1291450(a1, &ret, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                                At<f32>(&ret, 0x0) = r32.f0;
                                At<f32>(&ret, 0x4) = r32.f1;
                                At<f32>(&ret, 0x8) = r32.f2;
                            }
                            u32 v62 = self->mUnk18;
                            u32 t28 = (u32)(((u32)((u32)a2 + 0x1u) == 0) ? v62 : (u32)a2);
                            new ((frame + 0xC)) Result(Fn_TranslationMatrix(&ret));
                            At<u32>(frame, 0x8) = t28;
                            At<u8>(frame, 0x3C) = 0x1;
                            Fn_SendStateFrom(self, 0x5F7784A0, a1, (frame + 0x8));
                        }
                    }
                    goto tail20;
                }
                tail17:;
                {
                    f32 v63 = self->mUnk84;
                    new ((frame + 0x8)) Result(Fn_71012911D4(self, a1, v63, 0.0f));
                    goto tail16;
                }
                tail20:;
                goto tail21;
            }
            tail16:;
            {
                u32 v73 = (u32)At<u8>(frame, 0x14);
                u32 m82;
                if (v73 != 0) {
                    u64 v74 = At<u64>(frame, 0x8);
                    At<u64>(&ret, 0x0) = v74;
                    u32 v75 = At<u32>(frame, 0x10);
                    At<u32>(&ret, 0x8) = v75;
                    m82 = 0x1;
                } else {
                    m82 = v73;
                }
                ret.mUnk0C = (u8)m82;
                if (!(m82 == 0)) {
                    u64 v76 = self->mUnk30;
                    u32 v77 = (u32)At<u8>((void*)v76, 0x18);
                    if (!(v77 == 0)) {
                        Floats3f r43 = Fn_Init1291450(a1, &ret, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        At<f32>(&ret, 0x0) = r43.f0;
                        At<f32>(&ret, 0x4) = r43.f1;
                        At<f32>(&ret, 0x8) = r43.f2;
                    }
                    u32 v78 = self->mUnk18;
                    u32 t40 = (u32)(((u32)((u32)a2 + 0x1u) == 0) ? v78 : (u32)a2);
                    new ((frame + 0xC)) Result(Fn_TranslationMatrix(&ret));
                    At<u32>(frame, 0x8) = t40;
                    At<u8>(frame, 0x3C) = 0x1;
                    Fn_SendStateFrom(self, 0x5F7784A0, a1, (frame + 0x8));
                }
            }
            tail21:;
        }
        tail15:;
    }
    tail5:;
    return ret;
}
