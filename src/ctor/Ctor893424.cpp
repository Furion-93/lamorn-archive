// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101A8A000[] __asm__("g_7101A8A000");
extern u32 G_7101A8A5F8 __asm__("g_7101A8A5F8");
u64 Fn_710029D588(void*, u64, u64) __asm__("Fn_710029D588");
u64 Fn_7100893870(u64, u64) __asm__("Fn_7100893870");
u64 Fn_71008938F0(u64, u64) __asm__("Fn_71008938F0");
u64 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
u32 Fn_Init893A00(u64, u64) __asm__("_Z10Init893A00P9Obj893A00mf");
u64 Fn_IsIdle2E794C(u64) __asm__("_Z12IsIdle2E794CPK11State2E794C");
u64 Fn_ResetBuffers29DA70(void*) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");

struct Obj893424 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x34];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x3F];
    u8 mUnk108;  // 0x108
    u8 mPad109[0x27];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x8];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0x8];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x24];
    f32 mUnk170;  // 0x170
    u8 mPad174[0xC];
    f32 mUnk180;  // 0x180
    f32 mUnk184;  // 0x184
    u8 mPad188[0x10];
    u8 mUnk198;  // 0x198
    u8 mPad199[0x5];
    u8 mUnk19E;  // 0x19E
    u8 mPad19F[0x1];
    u8 mUnk1A0;  // 0x1A0
};

u64 Get893424(Obj893424* self, u64 a1, f32 f0);

// 0x7100893424
u64 Get893424(Obj893424* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk148;
    u64 m294;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        u64 m139;
        if ((u32)r0 != 0x81519976u) {
            goto tail0;
        }
        {
            u64 t4 = (u64)((u8*)v1) + 0x194Cull;
            u32 v6 = (u32)At<u8>((void*)t4, 0x0);
            u64 m4;
            if (v6 != 0) {
                m4 = r0;
            } else {
                u64 r1 = Fn_IsIdle2E794C(v1);
                if ((((u32)r1 >> 0) & 1) == 0) {
                    goto tail4;
                }
                m4 = r1;
            }
            m139 = m4;
            goto tail5;
        }
        tail4:;
        {
            u64 v7 = self->mUnk20;
            u64 v8 = At<u64>((void*)v7, 0xF0);
            u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
            u64 m14;
            u64 m19;
            if ((u32)v9 == 0) {
                m14 = v8;
                goto tail6;
            }
            {
                u64 t5 = (u64)(v9 << 2);
                u64 l0 = v8;
                u64 l1 = t5;
                for (;;) {
                    u32 v10 = At<u32>((void*)l0, 0x0);
                    if (v10 == 0x2095A979u) {
                        m14 = l0;
                        goto tail6;
                    } else {
                        u64 t6 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m19 = (u64)(u64)G_71013CE3C0;
                goto tail7;
            }
            tail6:;
            {
                u64 t7 = (u64)&((f32*)(v8))[v9];
                u64 m15;
                if ((u8*)m14 == (u8*)t7) {
                    m15 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v11 = At<u64>((void*)v7, 0xB0);
                    u64 t8 = (u64)(m14 - v8);
                    u64 t9 = (u64)(v11 + t8);
                    m15 = t9;
                }
                m19 = m15;
            }
            tail7:;
            u32 v12 = At<u32>((void*)m19, 0x0);
            u32 m37;
            if ((u32)(v12 + 0x1u) == 0) {
                goto tail8;
            }
            {
                u64 t10 = (u64)((u64)v12 & 0x1FFFFull);
                u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
                u64 t12 = (u64)((u8*)t11) + 0x570160ull;
                u64 v13 = At<u64>((void*)t12, 0x0);
                if (v13 == 0) {
                    goto tail8;
                }
                u32 v14 = At<u32>((void*)v13, 0x18);
                if (v14 != v12) {
                    goto tail8;
                }
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t13 = (u32)(v15 & 0x6u);
                if (t13 != 0x2u) {
                    goto tail8;
                }
                u64 v16 = At<u64>((void*)v13, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                u32 r2 = ((u32 (*)(u64))v17)(v13);
                if (r2 != 0x2095A979u) {
                    goto tail8;
                }
                u64 v18 = At<u64>((void*)v13, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                u32 r3 = ((u32 (*)(u64))v19)(v13);
                if (r3 != 0x2095A979u) {
                    goto tail8;
                }
                u32 v20 = At<u32>((void*)v13, 0x120);
                m37 = v20;
                goto tail10;
            }
            tail8:;
            {
                m37 = 0xFFFFFFFF;
            }
            tail10:;
            u32 v21 = self->mUnk13C;
            u64 t14 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v22 = At<u64>((void*)t16, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            u64 r4 = ((u64 (*)(u64))v24)(v22);
            u32 v25 = self->mUnk90;
            u64 v26 = At<u64>((void*)v22, 0xA8);
            u64 m54;
            if (v25 != m37) {
                u64 m48;
                if ((u32)(m37 + 0x1u) != 0) {
                    m48 = r4;
                } else {
                    u64 m42;
                    if ((u32)(v25 + 0x1u) == 0) {
                        m42 = r4;
                    } else {
                        u64 r5 = Fn_ResetBuffers29DA70((u8*)self + 0x90);
                        m42 = r5;
                    }
                    m48 = m42;
                }
                self->mUnk90 = m37;
                m54 = m48;
            } else {
                m54 = r4;
            }
            u64 m66;
            if ((u32)(m37 + 0x1u) == 0) {
                m66 = m54;
            } else {
                u32 v27 = (u32)self->mUnk108;
                u64 m60;
                if (v27 == 0) {
                    m60 = m54;
                } else {
                    u64 r6 = Fn_710029D588((u8*)self + 0x90, a1, v26);
                    m60 = r6;
                }
                m66 = m60;
            }
            u64 v28 = self->mUnk30;
            u32 v29 = (u32)At<u8>((void*)v28, 0x6D);
            u64 m114;
            if (v29 == 0) {
                m114 = m66;
            } else {
                u32 v30 = (u32)self->mUnk1A0;
                u64 m106;
                if (v30 != 0) {
                    u32 v31 = self->mUnk18;
                    u32 v32 = G_7101A8A5F8;
                    u32 m82;
                    u64 m99;
                    if ((u32)(v32 + 0x1u) == 0) {
                        m82 = v31;
                        goto tail11;
                    }
                    {
                        u64 m75;
                        if (v32 == v31) {
                            f32 v33 = self->mUnk170;
                            if (v33 > 0.0f) {
                                f32 t17 = v33 - f0;
                                self->mUnk170 = t17;
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v28, 0x6C);
                                if (!(v34 != 0)) {
                                    f32 v35 = At<f32>(self, 0x16C);
                                    f32 t18 = v35 - f0;
                                    At<f32>(self, 0x16C) = t18;
                                    if (!(!(t18 <= 0.0f))) {
                                        m82 = v32;
                                        goto tail11;
                                    }
                                }
                            }
                            m75 = m66;
                        } else {
                            u64 r7 = Fn_7100893870(a1, (u64)v32);
                            if (!(r7 != 0)) {
                                u32 v36 = self->mUnk18;
                                m82 = v36;
                                goto tail11;
                            }
                            m75 = r7;
                        }
                        m99 = m75;
                        goto tail13;
                    }
                    tail11:;
                    {
                        u32 r8 = Fn_Init893A00(a1, (u64)m82);
                        u32 v37 = self->mUnk18;
                        u64 m87;
                        u64 m93;
                        if (r8 == v37) {
                            u32 v38 = G_7101A8A5F8;
                            if (!(r8 == v38)) {
                                G_7101A8A5F8 = r8;
                            }
                            m87 = (u64)(u64)self;
                            goto tail14;
                        }
                        {
                            u64 r9 = Fn_7100893870(a1, (u64)r8);
                            if (!(r9 == 0)) {
                                G_7101A8A5F8 = r8;
                                m87 = r9;
                                goto tail14;
                            }
                            m93 = r9;
                            goto tail15;
                        }
                        tail14:;
                        {
                            u64 r10 = Fn_71008938F0(m87, a1);
                            m93 = r10;
                        }
                        tail15:;
                        m99 = m93;
                    }
                    tail13:;
                    m106 = m99;
                } else {
                    m106 = m66;
                }
                m114 = m106;
            }
            u32 v39 = (u32)self->mUnk198;
            if (v39 != 0) {
                f32 v40 = At<f32>(self, 0x174);
                f32 t19 = v40 - f0;
                At<f32>(self, 0x174) = t19;
                if (!(!(t19 < 0.0f))) {
                    self->mUnk198 = 0x0;
                    At<u32>(self, 0x16C) = 0x0;
                    At<u32>(self, 0x174) = 0x0;
                }
            }
            u32 v41 = (u32)self->mUnk19E;
            if (!(v41 != 0)) {
                u32 v42 = self->mUnk90;
                if (!((u32)(v42 + 0x1u) != 0)) {
                    goto tail16;
                }
                {
                    u64 v43 = self->mUnk30;
                    u64 v44 = self->mUnk20;
                    f32 v45 = At<f32>((void*)v43, 0x64);
                    u32 v46 = (u32)self->mUnkC8;
                    u64 v47 = At<u64>((void*)v44, 0x38);
                    f32 v48 = At<f32>((void*)v47, 0x3C);
                    u64 t20 = (u64)((v46 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)(u64)((u8*)self + 0xA4));
                    u64 t21 = (u64)((v46 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)(u64)((u8*)self + 0xC4));
                    f32 t22 = v45 * v45;
                    f32 v49 = At<f32>((void*)t20, 0x0);
                    f32 v50 = At<f32>((void*)t21, 0x0);
                    f32 t23 = v49 - v48;
                    f32 v51 = At<f32>((void*)v47, 0x44);
                    f32 t24 = v50 - v51;
                    f32 t25 = __builtin_elementwise_fma(t23, t23, 0.0f);
                    f32 t26 = __builtin_elementwise_fma(t24, t24, t25);
                    if (!(t26 <= t22)) {
                        goto tail16;
                    }
                    f32 v52 = self->mUnk180;
                    self->mUnk184 = v52;
                    goto tail17;
                }
                tail16:;
                {
                    f32 v53 = self->mUnk184;
                    f32 t27 = v53 - f0;
                    self->mUnk184 = t27;
                    if (t27 < 0.0f) {
                        self->mUnk19E = 0x1;
                    }
                }
                tail17:;
            }
            m139 = m114;
        }
        tail5:;
        m294 = m139;
        goto tail18;
    }
    tail0:;
    {
        u32 v54 = self->mUnk130;
        u64 m286;
        if ((u32)(v54 + 0x1u) == 0) {
            goto tail19;
        }
        {
            u64 t28 = (u64)((u64)v54 & 0x1FFFFull);
            u64 t29 = (u64)((Stride<16>*)(u64)a1 + t28);
            u64 t30 = (u64)((u8*)t29) + 0x570160ull;
            u64 v55 = At<u64>((void*)t30, 0x0);
            if (v55 == 0) {
                goto tail19;
            }
            u32 v56 = At<u32>((void*)v55, 0x18);
            if (v56 != v54) {
                goto tail19;
            }
            u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
            u32 t31 = (u32)(v57 & 0x6u);
            if (t31 != 0x2u) {
                goto tail19;
            }
            u64 v58 = At<u64>((void*)v55, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x10);
            u32 r11 = ((u32 (*)(u64))v59)(v55);
            if (r11 != 0xC0AF4F1Du) {
                goto tail19;
            }
            u64 v60 = At<u64>((void*)v55, 0x30);
            u64 r12 = Fn_FlaggedKeyTable_IsFlagged(v55, (u8*)v60 + 0xA4);
            u64 m153;
            if ((((u32)r12 >> 0) & 1) != 0) {
                m153 = r12;
            } else {
                u64 r13 = Fn_FlaggedKeyTable_IsFlagged(v55, (u8*)v60 + 0x90);
                if (!((((u32)r13 >> 0) & 1) != 0)) {
                    goto tail19;
                }
                m153 = r13;
            }
            m286 = m153;
            goto tail24;
        }
        tail19:;
        {
            u64 v61 = self->mUnk20;
            u64 v62 = At<u64>((void*)v61, 0xF0);
            u64 v63 = (u64)(s32)At<u32>((void*)v61, 0xE8);
            u64 m163;
            u64 m168;
            if ((u32)v63 == 0) {
                m163 = v62;
                goto tail25;
            }
            {
                u64 t32 = (u64)(v63 << 2);
                u64 l2 = v62;
                u64 l3 = t32;
                for (;;) {
                    u32 v64 = At<u32>((void*)l2, 0x0);
                    if (v64 == 0x2095A979u) {
                        m163 = l2;
                        goto tail25;
                    } else {
                        u64 t33 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t33;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m168 = (u64)(u64)G_71013CE3C0;
                goto tail26;
            }
            tail25:;
            {
                u64 t34 = (u64)&((f32*)(v62))[v63];
                u64 m164;
                if ((u8*)m163 == (u8*)t34) {
                    m164 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v65 = At<u64>((void*)v61, 0xB0);
                    u64 t35 = (u64)(m163 - v62);
                    u64 t36 = (u64)(v65 + t35);
                    m164 = t36;
                }
                m168 = m164;
            }
            tail26:;
            u32 v66 = At<u32>((void*)m168, 0x0);
            u32 m184;
            if ((u32)(v66 + 0x1u) == 0) {
                goto tail27;
            }
            {
                u64 t37 = (u64)((u64)v66 & 0x1FFFFull);
                u64 t38 = (u64)((Stride<16>*)(u64)a1 + t37);
                u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                u64 v67 = At<u64>((void*)t39, 0x0);
                if (v67 == 0) {
                    goto tail27;
                }
                u32 v68 = At<u32>((void*)v67, 0x18);
                if (v68 != v66) {
                    goto tail27;
                }
                u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                u32 t40 = (u32)(v69 & 0x6u);
                if (t40 != 0x2u) {
                    goto tail27;
                }
                u64 v70 = At<u64>((void*)v67, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x10);
                u32 r14 = ((u32 (*)(u64))v71)(v67);
                if (r14 != 0x2095A979u) {
                    goto tail27;
                }
                u64 v72 = At<u64>((void*)v67, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x10);
                u32 r15 = ((u32 (*)(u64))v73)(v67);
                if (r15 != 0x2095A979u) {
                    goto tail27;
                }
                u32 v74 = At<u32>((void*)v67, 0x120);
                m184 = v74;
                goto tail29;
            }
            tail27:;
            {
                m184 = 0xFFFFFFFF;
            }
            tail29:;
            u32 v75 = self->mUnk13C;
            u64 t41 = (u64)((u64)v75 & 0x1FFFFull);
            u64 t42 = (u64)((Stride<16>*)(u64)a1 + t41);
            u64 t43 = (u64)((u8*)t42) + 0x570160ull;
            u64 v76 = At<u64>((void*)t43, 0x0);
            u64 v77 = At<u64>((void*)v76, 0x0);
            u64 v78 = At<u64>((void*)v77, 0x10);
            u64 r16 = ((u64 (*)(u64))v78)(v76);
            u32 v79 = self->mUnk90;
            u64 v80 = At<u64>((void*)v76, 0xA8);
            u64 m201;
            if (v79 != m184) {
                u64 m195;
                if ((u32)(m184 + 0x1u) != 0) {
                    m195 = r16;
                } else {
                    u64 m189;
                    if ((u32)(v79 + 0x1u) == 0) {
                        m189 = r16;
                    } else {
                        u64 r17 = Fn_ResetBuffers29DA70((u8*)self + 0x90);
                        m189 = r17;
                    }
                    m195 = m189;
                }
                self->mUnk90 = m184;
                m201 = m195;
            } else {
                m201 = r16;
            }
            u64 m213;
            if ((u32)(m184 + 0x1u) == 0) {
                m213 = m201;
            } else {
                u32 v81 = (u32)self->mUnk108;
                u64 m207;
                if (v81 == 0) {
                    m207 = m201;
                } else {
                    u64 r18 = Fn_710029D588((u8*)self + 0x90, a1, v80);
                    m207 = r18;
                }
                m213 = m207;
            }
            u64 v82 = self->mUnk30;
            u32 v83 = (u32)At<u8>((void*)v82, 0x6D);
            u64 m261;
            if (v83 == 0) {
                m261 = m213;
            } else {
                u32 v84 = (u32)self->mUnk1A0;
                u64 m253;
                if (v84 != 0) {
                    u32 v85 = self->mUnk18;
                    u32 v86 = G_7101A8A5F8;
                    u32 m229;
                    u64 m246;
                    if ((u32)(v86 + 0x1u) == 0) {
                        m229 = v85;
                        goto tail30;
                    }
                    {
                        u64 m222;
                        if (v86 == v85) {
                            f32 v87 = self->mUnk170;
                            if (v87 > 0.0f) {
                                f32 t44 = v87 - f0;
                                self->mUnk170 = t44;
                            } else {
                                u32 v88 = (u32)At<u8>((void*)v82, 0x6C);
                                if (!(v88 != 0)) {
                                    f32 v89 = At<f32>(self, 0x16C);
                                    f32 t45 = v89 - f0;
                                    At<f32>(self, 0x16C) = t45;
                                    if (!(!(t45 <= 0.0f))) {
                                        m229 = v86;
                                        goto tail30;
                                    }
                                }
                            }
                            m222 = m213;
                        } else {
                            u64 r19 = Fn_7100893870(a1, (u64)v86);
                            if (!(r19 != 0)) {
                                u32 v90 = self->mUnk18;
                                m229 = v90;
                                goto tail30;
                            }
                            m222 = r19;
                        }
                        m246 = m222;
                        goto tail32;
                    }
                    tail30:;
                    {
                        u32 r20 = Fn_Init893A00(a1, (u64)m229);
                        u32 v91 = self->mUnk18;
                        u64 m234;
                        u64 m240;
                        if (r20 == v91) {
                            u32 v92 = G_7101A8A5F8;
                            if (!(r20 == v92)) {
                                G_7101A8A5F8 = r20;
                            }
                            m234 = (u64)(u64)self;
                            goto tail33;
                        }
                        {
                            u64 r21 = Fn_7100893870(a1, (u64)r20);
                            if (!(r21 == 0)) {
                                G_7101A8A5F8 = r20;
                                m234 = r21;
                                goto tail33;
                            }
                            m240 = r21;
                            goto tail34;
                        }
                        tail33:;
                        {
                            u64 r22 = Fn_71008938F0(m234, a1);
                            m240 = r22;
                        }
                        tail34:;
                        m246 = m240;
                    }
                    tail32:;
                    m253 = m246;
                } else {
                    m253 = m213;
                }
                m261 = m253;
            }
            u32 v93 = (u32)self->mUnk198;
            if (v93 != 0) {
                f32 v94 = At<f32>(self, 0x174);
                f32 t46 = v94 - f0;
                At<f32>(self, 0x174) = t46;
                if (!(!(t46 < 0.0f))) {
                    self->mUnk198 = 0x0;
                    At<u32>(self, 0x16C) = 0x0;
                    At<u32>(self, 0x174) = 0x0;
                }
            }
            u32 v95 = (u32)self->mUnk19E;
            if (!(v95 != 0)) {
                u32 v96 = self->mUnk90;
                if (!((u32)(v96 + 0x1u) != 0)) {
                    goto tail35;
                }
                {
                    u64 v97 = self->mUnk30;
                    u64 v98 = self->mUnk20;
                    f32 v99 = At<f32>((void*)v97, 0x64);
                    u32 v100 = (u32)self->mUnkC8;
                    u64 v101 = At<u64>((void*)v98, 0x38);
                    f32 v102 = At<f32>((void*)v101, 0x3C);
                    u64 t47 = (u64)((v100 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)(u64)((u8*)self + 0xA4));
                    u64 t48 = (u64)((v100 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)(u64)((u8*)self + 0xC4));
                    f32 t49 = v99 * v99;
                    f32 v103 = At<f32>((void*)t47, 0x0);
                    f32 v104 = At<f32>((void*)t48, 0x0);
                    f32 t50 = v103 - v102;
                    f32 v105 = At<f32>((void*)v101, 0x44);
                    f32 t51 = v104 - v105;
                    f32 t52 = __builtin_elementwise_fma(t50, t50, 0.0f);
                    f32 t53 = __builtin_elementwise_fma(t51, t51, t52);
                    if (!(t53 <= t49)) {
                        goto tail35;
                    }
                    f32 v106 = self->mUnk180;
                    self->mUnk184 = v106;
                    goto tail36;
                }
                tail35:;
                {
                    f32 v107 = self->mUnk184;
                    f32 t54 = v107 - f0;
                    self->mUnk184 = t54;
                    if (t54 < 0.0f) {
                        self->mUnk19E = 0x1;
                    }
                }
                tail36:;
            }
            m286 = m261;
        }
        tail24:;
        m294 = m286;
    }
    tail18:;
    return m294;
}
