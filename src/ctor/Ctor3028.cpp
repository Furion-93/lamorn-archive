// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823910[] __asm__("g_7101823910");
f32 Fn_CurveOrConstantRef_Evaluate(u64, f32, f32, f32) __asm__("_ZNK18CurveOrConstantRef8EvaluateEf");

struct Obj3028 {
    u8 mPad0[0x908];
    u32 mUnk908;  // 0x908
    u8 mPad90C[0x4];
    u32 mUnk910;  // 0x910
    u8 mPad914[0x4];
    f32 mUnk918;  // 0x918
    f32 mUnk91C;  // 0x91C
    f32 mUnk920;  // 0x920
    f32 mUnk924;  // 0x924
    f32 mUnk928;  // 0x928
    u8 mPad92C[0x1C];
    f32 mUnk948;  // 0x948
    f32 mUnk94C;  // 0x94C
    u8 mUnk950;  // 0x950
};

void Fn_7100003028(Obj3028* self, u64 a1, f32 f0) __asm__("Fn_7100003028");

// 0x7100003028
void Fn_7100003028(Obj3028* self, u64 a1, f32 f0) {
    u32 v0 = (u32)self->mUnk950;
    f32 m76;
    if (v0 != 0) {
        f32 v1 = self->mUnk94C;
        f32 t0 = v1 + f0;
        f32 v2 = self->mUnk948;
        self->mUnk94C = t0;
        f32 m35;
        if (t0 >= v2) {
            u32 v3 = At<u32>(self, 0x944);  // cold
            u64 v4 = At<u64>(self, 0x92C);  // cold
            self->mUnk950 = 0x0;  // cold
            At<u32>(self, 0x96C) = v3;  // cold
            u64 v5 = At<u64>(self, 0x934);  // cold
            u64 v6 = At<u64>(self, 0x93C);  // cold
            At<u64>(self, 0x964) = v6;  // cold
            At<u64>(self, 0x954) = v4;  // cold
            At<u64>(self, 0x95C) = v5;  // cold
            m35 = t0;  // cold
        } else {
            f32 v7 = self->mUnk928;
            f32 v8 = At<f32>(self, 0x944);
            f32 t1 = v7 + f0;
            f32 t2 = v8 + f0;
            u32 v9 = self->mUnk910;
            At<f32>(self, 0x944) = t2;
            self->mUnk928 = t1;
            f32 m12;
            if ((u32)(v9 + 0x1u) == 0) {
                m12 = 0.0f;
            } else {
                u64 t3 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                u64 v10 = At<u64>((void*)t5, 0x0);
                f32 m9;
                if (v10 == 0) {
                    m9 = 0.0f;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    f32 m6;
                    if (v11 != v9) {
                        m6 = 0.0f;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t6 = (u32)(v12 & 0x6u);
                        f32 m3;
                        if (t6 != 0x2u) {
                            m3 = 0.0f;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r0 = ((u32 (*)(u64, f32, f32))v14)(v10, 0.0f, v8);
                            f32 m0;
                            if ((u32)r0 != 0x2B854B47u) {
                                m0 = 0.0f;
                            } else {
                                f32 r1 = Fn_CurveOrConstantRef_Evaluate(v10, t1, JUNK_S(1), JUNK_S(2));
                                JUNK_X(0);
                                m0 = r1;
                            }
                            m3 = m0;
                        }
                        m6 = m3;
                    }
                    m9 = m6;
                }
                m12 = m9;
            }
            u32 v15 = At<u32>(self, 0x92C);
            self->mUnk918 = m12;
            f32 m30;
            f32 m26;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v15);
            if (!ent0) {
                m26 = 0.0f;
            } else {
                f32 m22;
                f32 m18;
                u64 v16 = (u64)ent0;
                u64 v19 = At<u64>((void*)v16, 0x0);
                f32 v20 = At<f32>(self, 0x944);
                u64 v21 = At<u64>((void*)v19, 0x10);
                u32 r2 = ((u32 (*)(u64, f32, f32))v21)(v16, m12, JUNK_S(1));
                f32 m15;
                if ((u32)r2 != 0x2B854B47u) {
                    m15 = 0.0f;
                } else {
                    f32 r3 = Fn_CurveOrConstantRef_Evaluate(v16, v20, JUNK_S(1), JUNK_S(2));
                    JUNK_X(0);
                    m15 = r3;
                }
                m18 = m15;
                m22 = m18;
                m26 = m22;
            }
            m30 = m26;
            f32 v22 = self->mUnk94C;
            At<f32>(self, 0x934) = m30;
            f32 v23 = self->mUnk948;
            At<u8>(self, 0x958) = 0x1;
            f32 t11 = v22 / v23;
            f32 v24 = self->mUnk918;
            f32 v25 = self->mUnk91C;
            f32 v26 = At<f32>(self, 0x938);
            f32 t12 = v26 - v25;
            f32 t13 = m30 - v24;
            f32 t14 = __builtin_elementwise_fma(t13, t11, v24);
            f32 t15 = __builtin_elementwise_fma(t12, t11, v25);
            f32 v27 = self->mUnk920;
            f32 v28 = At<f32>(self, 0x93C);
            f32 t16 = v28 - v27;
            At<f32>(self, 0x95C) = t14;
            At<f32>(self, 0x960) = t15;
            f32 v29 = self->mUnk924;
            f32 v30 = At<f32>(self, 0x940);
            f32 t17 = __builtin_elementwise_fma(t16, t11, v27);
            f32 t18 = v30 - v29;
            f32 t19 = __builtin_elementwise_fma(t18, t11, v29);
            At<f32>(self, 0x964) = t17;
            At<f32>(self, 0x968) = t19;
            m35 = t19;
        }
        m76 = m35;
    } else {
        u32 v31 = self->mUnk908;
        f32 m69;
        if ((u32)(v31 + 0x1u) == 0) {
            u64 v32 = At<u64>(G_7101823910, 0x8);
            u64 v33 = At<u64>(G_7101823910, 0x10);
            At<u32>(self, 0x954) = 0xFFFFFFFF;
            u64 v34 = At<u64>(G_7101823910, 0x18);
            f32 v35 = At<f32>((void*)v32, 0x0);
            u64 v36 = At<u64>(G_7101823910, 0x20);
            f32 v37 = At<f32>((void*)v33, 0x0);
            u64 v38 = At<u64>(G_7101823910, 0);
            f32 v39 = At<f32>((void*)v34, 0x0);
            At<u32>(self, 0x96C) = 0x0;
            At<f32>(self, 0x95C) = v35;
            f32 v40 = At<f32>((void*)v36, 0x0);
            u32 v41 = (u32)At<u8>((void*)v38, 0x0);
            At<f32>(self, 0x960) = v37;
            At<f32>(self, 0x964) = v39;
            At<u8>(self, 0x958) = (u8)v41;
            m69 = v40;
        } else {
            u64 t20 = (u64)((u64)v31 & 0x1FFFFull);
            u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
            u64 t22 = (u64)((u8*)t21) + 0x570160ull;
            u64 v42 = At<u64>((void*)t22, 0x0);
            f32 m63;
            if (v42 == 0) {
                u64 v43 = At<u64>(G_7101823910, 0x8);
                u64 v44 = At<u64>(G_7101823910, 0x10);
                At<u32>(self, 0x954) = 0xFFFFFFFF;
                u64 v45 = At<u64>(G_7101823910, 0x18);
                f32 v46 = At<f32>((void*)v43, 0x0);
                u64 v47 = At<u64>(G_7101823910, 0x20);
                f32 v48 = At<f32>((void*)v44, 0x0);
                u64 v49 = At<u64>(G_7101823910, 0);
                f32 v50 = At<f32>((void*)v45, 0x0);
                At<u32>(self, 0x96C) = 0x0;
                At<f32>(self, 0x95C) = v46;
                f32 v51 = At<f32>((void*)v47, 0x0);
                u32 v52 = (u32)At<u8>((void*)v49, 0x0);
                At<f32>(self, 0x960) = v48;
                At<f32>(self, 0x964) = v50;
                At<u8>(self, 0x958) = (u8)v52;
                m63 = v51;
            } else {
                u32 v53 = At<u32>((void*)v42, 0x18);
                f32 m57;
                if (v53 != v31) {
                    u64 v54 = At<u64>(G_7101823910, 0x8);
                    u64 v55 = At<u64>(G_7101823910, 0x10);
                    At<u32>(self, 0x954) = 0xFFFFFFFF;
                    u64 v56 = At<u64>(G_7101823910, 0x18);
                    f32 v57 = At<f32>((void*)v54, 0x0);
                    u64 v58 = At<u64>(G_7101823910, 0x20);
                    f32 v59 = At<f32>((void*)v55, 0x0);
                    u64 v60 = At<u64>(G_7101823910, 0);
                    f32 v61 = At<f32>((void*)v56, 0x0);
                    At<u32>(self, 0x96C) = 0x0;
                    At<f32>(self, 0x95C) = v57;
                    f32 v62 = At<f32>((void*)v58, 0x0);
                    u32 v63 = (u32)At<u8>((void*)v60, 0x0);
                    At<f32>(self, 0x960) = v59;
                    At<f32>(self, 0x964) = v61;
                    At<u8>(self, 0x958) = (u8)v63;
                    m57 = v62;
                } else {
                    u32 v64 = (u32)At<u8>((void*)v42, 0x1C);
                    u32 t23 = (u32)(v64 & 0x6u);
                    f32 m51;
                    if (t23 != 0x2u) {
                        u64 v65 = At<u64>(G_7101823910, 0x8);
                        u64 v66 = At<u64>(G_7101823910, 0x10);
                        At<u32>(self, 0x954) = 0xFFFFFFFF;
                        u64 v67 = At<u64>(G_7101823910, 0x18);
                        f32 v68 = At<f32>((void*)v65, 0x0);
                        u64 v69 = At<u64>(G_7101823910, 0x20);
                        f32 v70 = At<f32>((void*)v66, 0x0);
                        u64 v71 = At<u64>(G_7101823910, 0);
                        f32 v72 = At<f32>((void*)v67, 0x0);
                        At<u32>(self, 0x96C) = 0x0;
                        At<f32>(self, 0x95C) = v68;
                        f32 v73 = At<f32>((void*)v69, 0x0);
                        u32 v74 = (u32)At<u8>((void*)v71, 0x0);
                        At<f32>(self, 0x960) = v70;
                        At<f32>(self, 0x964) = v72;
                        At<u8>(self, 0x958) = (u8)v74;
                        m51 = v73;
                    } else {
                        u64 v75 = At<u64>((void*)v42, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x10);
                        u32 r4 = ((u32 (*)(u64))v76)(v42);
                        f32 m45;
                        if ((u32)r4 != 0x2B854B47u) {
                            u64 v77 = At<u64>(G_7101823910, 0x8);
                            u64 v78 = At<u64>(G_7101823910, 0x10);
                            At<u32>(self, 0x954) = 0xFFFFFFFF;
                            u64 v79 = At<u64>(G_7101823910, 0x18);
                            f32 v80 = At<f32>((void*)v77, 0x0);
                            u64 v81 = At<u64>(G_7101823910, 0x20);
                            f32 v82 = At<f32>((void*)v78, 0x0);
                            u64 v83 = At<u64>(G_7101823910, 0);
                            f32 v84 = At<f32>((void*)v79, 0x0);
                            At<u32>(self, 0x96C) = 0x0;
                            At<f32>(self, 0x95C) = v80;
                            f32 v85 = At<f32>((void*)v81, 0x0);
                            u32 v86 = (u32)At<u8>((void*)v83, 0x0);
                            At<f32>(self, 0x960) = v82;
                            At<f32>(self, 0x964) = v84;
                            At<u8>(self, 0x958) = (u8)v86;
                            m45 = v85;
                        } else {
                            f32 v87 = At<f32>(self, 0x96C);
                            f32 t24 = v87 + f0;
                            u64 v88 = At<u64>((void*)v42, 0x30);
                            u32 v89 = (u32)At<u8>((void*)v88, 0x5A);
                            At<u8>(self, 0x958) = (u8)v89;
                            At<f32>(self, 0x96C) = t24;
                            f32 r5 = Fn_CurveOrConstantRef_Evaluate(v42, t24, JUNK_S(1), JUNK_S(2));
                            JUNK_X(0);
                            At<f32>(self, 0x95C) = r5;
                            u64 v90 = At<u64>((void*)v42, 0x30);
                            f32 v91 = At<f32>((void*)v90, 0x44);
                            At<f32>(self, 0x960) = v91;
                            u64 v92 = At<u64>((void*)v42, 0x30);
                            f32 v93 = At<f32>((void*)v92, 0x48);
                            At<f32>(self, 0x964) = v93;
                            u64 v94 = At<u64>((void*)v42, 0x30);
                            f32 v95 = At<f32>((void*)v94, 0x4C);
                            m45 = v95;
                        }
                        m51 = m45;
                    }
                    m57 = m51;
                }
                m63 = m57;
            }
            m69 = m63;
        }
        At<f32>(self, 0x968) = m69;
        m76 = m69;
    }
}
