// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71009FE854(void*, void*, f32) __asm__("Fn_71009FE854");
u64 Fn_710125EBB8(void*, void*, f32, f32, f32, f32) __asm__("Fn_710125EBB8");

struct Obj9FE4E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xCC];
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    f32 mUnk160;  // 0x160
    f32 mUnk164;  // 0x164
    u32 mUnk168;  // 0x168
};

u64 Get9FE4E0(Obj9FE4E0* self, u8* a1, f32 f0);

// 0x71009FE4E0
u64 Get9FE4E0(Obj9FE4E0* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x31);
    void* m12;
    u64 m8;
    f32 m7;
    u32 m11;
    u32 m31;
    u64 m39;
    u64 m28;
    u64 m36;
    u64 m50;
    u64 m49;
    f32 m44;
    u64 m45;
    u64 m48;
    u64 m71;
    f32 m74;
    void* m1;
    void* m10;
    void* m30;
    void* m38;
    void* m47;
    void* m70;
    void* m77;
    u32 m78;
    u32 m91;
    void* m86;
    void* m90;
    u64 m102;
    u32 m107;
    u64 m68;
    u64 m75;
    u64 m84;
    u64 m88;
    u64 m103;
    u32 m126;
    u64 m106;
    u64 m112;
    u64 m117;
    u64 m121;
    u64 m127;
    u64 m133;
    u64 m98;
    u64 m131;
    u64 m137;
    if (v1 != 0) {
        m1 = a1;
        goto tail0;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x768);
        u32 v4 = (u32)At<u8>((void*)v3, 0x0);
        u32 v5 = (u32)At<u8>((void*)v3, 0x1);
        u32 v6 = At<u32>((void*)v3, 0x10);
        u32 v7 = At<u32>((void*)v3, 0xB8);
        if ((((v4 == 0x0u) ? v5 == 0x0u : 0) ? v6 == 0x0u : 0) ? v7 == 0x0u : 0) {
            m86 = a1;  // cold
            m84 = (u64)(u64)self;  // cold
            goto tail7;  // cold
        } else {
            m1 = a1;
            goto tail0;
        }
    }
    tail0:;
    {
        f32 v8 = self->mUnk160;
        if (v8 > 0.0f) {
            f32 t1 = v8 - f0;  // warm 1
            u32 v9 = self->mUnk168;  // warm 1
            self->mUnk160 = t1;  // warm 1
            void* m5;  // warm 1
            u64 m3;  // warm 1
            u32 m4;  // warm 1
            if (((v9 >> 31) & 1) == 0) {  // warm 1
                u64 v10 = self->mUnk158;  // warm 1
                u64 t2 = (u64)(v10 + ((u64)v9 << 4));  // warm 1
                u64 v11 = At<u64>((void*)t2, 0x0);  // warm 1
                u64 v12 = At<u64>((void*)t2, 0x8);  // warm 1
                u32 t3 = (u32)((v11 == 0x0ull) ? 1 : 0);  // warm 1
                m5 = (u8*)v12 + 0x8;  // warm 1
                m3 = v12;  // warm 1
                m4 = t3;  // warm 1
            } else {
                u64 v13 = At<u64>(G_7101822E08, 0);  // warm 1
                m5 = (u8*)v13 + 0x8;  // warm 1
                m3 = v13;  // warm 1
                m4 = 0x1;  // warm 1
            }
            m12 = m5;  // warm 1
            m8 = m3;  // warm 1
            m7 = t1;  // warm 1
            m11 = m4;  // warm 1
            m10 = m1;  // warm 1
            goto tail1;  // warm 1
        } else {
            m39 = v0;
            m36 = (u64)(u64)self;
            m38 = m1;
            goto tail3;
        }
    }
    tail1:;
    {
        __atomic_add_fetch((u32*)((u8*)m12), 0x1u, __ATOMIC_ACQ_REL);
        u32 m17;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)m8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m17 = t9;
        u64 m22;
        if ((s32)m17 <= (s32)0x0u) {
            u64 v14 = At<u64>((void*)m8, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            u64 r0 = ((u64 (*)(u64, f32))v15)(m8, m7);
            m22 = r0;
        } else {
            m22 = m8;
        }
        m31 = m11;
        m28 = m22;
        m30 = m10;
        goto tail2;
    }
    tail2:;
    {
        if (((m31 >> 0) & 1) != 0) {
            m137 = m28;
            goto tail16;
        } else {
            u64 v16 = self->mUnk30;
            m39 = v16;
            m36 = m28;
            m38 = m30;
            goto tail3;
        }
    }
    tail3:;
    {
        u32 v17 = (u32)At<u8>((void*)m39, 0x30);
        if (v17 == 0) {
            m86 = m38;  // warm 1
            m84 = m36;  // warm 1
            goto tail7;  // warm 1
        } else {
            u32 v18 = self->mUnk150;
            if (!((s32)v18 < (s32)0x1u)) {
                u64 l0 = m36;
                u64 l1 = 0x0;
                u64 l2 = 0x0;
                u64 l3 = 0x0;
                for (;;) {
                    u64 v19 = self->mUnk158;
                    u64 t12 = (u64)((u8*)v19) + l2;
                    u64 v20 = At<u64>((void*)t12, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0xB0);
                    u64 r1 = ((u64 (*)(u64, f32))v22)(v20, JUNK_S(0));
                    f32 v23 = At<f32>((void*)r1, 0x228);
                    f32 m40;
                    u64 m41;
                    u64 m43;
                    if (v23 > 0.0f) {
                        u64 v24 = self->mUnk158;
                        u64 t13 = (u64)((u8*)v24) + l2;
                        u64 v25 = At<u64>((void*)t13, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x30);
                        ((void (*)(u64, f32))v27)(v25, f0);
                        u64 v28 = self->mUnk158;
                        u64 t14 = (u64)((u8*)v28) + l2;
                        u64 v29 = At<u64>((void*)t14, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0xB0);
                        u64 r3 = ((u64 (*)(u64))v31)(v29);
                        f32 v32 = At<f32>((void*)r3, 0x228);
                        u32 t15 = (u32)((!(v32 > 0.0f)) ? (u32)l1 : 0x0u + 1);
                        m40 = v32;
                        m41 = r3;
                        m43 = (u64)t15;
                    } else {
                        m40 = v23;
                        m41 = r1;
                        m43 = l1;
                    }
                    m50 = l3;
                    m49 = l2;
                    m44 = m40;
                    m45 = m41;
                    m48 = m43;
                    m47 = m38;
                    goto tail4;
                }
            }
            m71 = 0x0;
            m70 = m38;
            m68 = m36;
            goto tail5;
        }
    }
    tail4:;
    {
        u64 v33 = (u64)(s32)self->mUnk150;
        u64 m63;
        u64 m61;
        if ((s64)(u64)((u64)m50 + 0x1) < (s64)v33) {
            u64 m58;
            u64 m56;
            f32 l4 = m44;
            u64 l5 = m45;
            u64 l6 = m48;
            u64 l7 = (u64)((u64)m49 + 0x10);
            u64 l8 = (u64)((u64)m50 + 0x1);
            for (;;) {
                u64 v34 = self->mUnk158;
                u64 t16 = (u64)((u8*)v34) + l7;
                u64 v35 = At<u64>((void*)t16, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0xB0);
                u64 r4 = ((u64 (*)(u64, f32))v37)(v35, l4);
                f32 v38 = At<f32>((void*)r4, 0x228);
                f32 m51;
                u64 m52;
                u64 m54;
                if (v38 > 0.0f) {
                    u64 v39 = self->mUnk158;
                    u64 t17 = (u64)((u8*)v39) + l7;
                    u64 v40 = At<u64>((void*)t17, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x30);
                    ((void (*)(u64, f32))v42)(v40, f0);
                    u64 v43 = self->mUnk158;
                    u64 t18 = (u64)((u8*)v43) + l7;
                    u64 v44 = At<u64>((void*)t18, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0xB0);
                    u64 r6 = ((u64 (*)(u64))v46)(v44);
                    f32 v47 = At<f32>((void*)r6, 0x228);
                    u32 t19 = (u32)((!(v47 > 0.0f)) ? (u32)l6 : 0x0u + 1);
                    m51 = v47;
                    m52 = r6;
                    m54 = (u64)t19;
                } else {
                    m51 = v38;
                    m52 = r4;
                    m54 = l6;
                }
                u64 v48 = (u64)(s32)self->mUnk150;
                if ((s64)(u64)((u64)l8 + 0x1) < (s64)v48) {
                    f32 nl4 = m51;
                    u64 nl5 = m52;
                    u64 nl6 = m54;
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m58 = m54;
                    m56 = m52;
                    break;
                }
            }
            m63 = m58;
            m61 = m56;
        } else {
            m63 = m48;
            m61 = m45;
        }
        m71 = m63;
        m70 = m47;
        m68 = m61;
        goto tail5;
    }
    tail5:;
    {
        u32 v49 = self->mUnk168;
        u32 t20 = (u32)((u32)m71 & 0x1u);
        if (((v49 >> 31) & 1) != 0) {
            f32 v50 = self->mUnk164;  // warm 1
            f32 m73;  // warm 1
            if (!(v50 > 0.0f)) {  // warm 1
                m73 = v50;  // warm 1
            } else {
                f32 t21 = v50 - f0;  // warm 1
                self->mUnk164 = t21;  // warm 1
                m73 = t21;  // warm 1
            }
            m74 = m73;  // warm 1
            m77 = m70;  // warm 1
            m78 = t20;  // warm 1
            m75 = m68;  // warm 1
            goto tail6;  // warm 1
        } else {
            m91 = t20;
            m90 = m70;
            m88 = m68;
            goto tail8;
        }
    }
    tail6:;
    {
        if (!(m74 <= 0.0f)) {
            m91 = m78;
            m90 = m77;
            m88 = m75;
            goto tail8;
        } else {
            u64 r7 = Fn_71009FE854(self, m77, m74);
            if ((((u32)r7 >> 0) & 1) == 0) {
                m137 = r7;
                goto tail16;
            } else {
                m91 = m78;
                m90 = m77;
                m88 = r7;
                goto tail8;
            }
        }
    }
    tail7:;
    {
        m91 = 0x0;
        m90 = m86;
        m88 = m84;
        goto tail8;
    }
    tail8:;
    {
        u32 v51 = self->mUnk168;
        if (((v51 >> 31) & 1) == 0) {
            u64 v52 = self->mUnk158;  // warm 1
            u64 t22 = (u64)(v52 + ((u64)v51 << 4));  // warm 1
            u64 v53 = At<u64>((void*)t22, 0x0);  // warm 1
            u64 v54 = At<u64>((void*)t22, 0x8);  // warm 1
            __atomic_add_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            if (v53 == 0) {  // warm 1
                m107 = m91;  // warm 1
                m103 = m88;  // warm 1
                m106 = v54;  // warm 1
                goto tail10;  // warm 1
            } else {
                u64 v55 = At<u64>((void*)v53, 0x0);  // warm 1
                u64 v56 = At<u64>((void*)v55, 0x28);  // warm 1
                ((void (*)(u64, void*, void*, f32))v56)(v53, m90, (u8*)self + 0xE8, f0);  // warm 1
                u64 v57 = At<u64>((void*)v53, 0x0);  // warm 1
                u64 v58 = At<u64>((void*)v57, 0x50);  // warm 1
                u64 r9 = ((u64 (*)(u64, void*))v58)(v53, m90);  // warm 1
                u64 m94;  // warm 1
                if ((((u32)r9 >> 0) & 1) != 0) {  // warm 1
                    u64 r10 = Fn_710125EBB8(self, m90, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // warm 1
                    m94 = r10;  // warm 1
                } else {
                    m94 = r9;  // warm 1
                }
                m102 = v54;  // warm 1
                m98 = m94;  // warm 1
                goto tail9;  // warm 1
            }
        } else {
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m107 = m91;
            m103 = m88;
            m106 = (u64)(u64)G_7101825338;
            goto tail10;
        }
    }
    tail9:;
    {
        m133 = m102;
        m131 = m98;
        goto tail15;
    }
    tail10:;
    {
        if (!(((m107 >> 0) & 1) != 0)) {
            u32 v59 = (u32)self->mUnk1C;
            u32 t31 = (u32)(v59 & 0xF8u);
            if (t31 != 0xD8u) {
                m121 = m106;  // warm 1
                goto tail13;  // warm 1
            } else {
                u32 v60 = self->mUnk168;
                if (((v60 >> 31) & 1) == 0) {
                    m117 = m106;  // warm 1
                    goto tail12;  // warm 1
                } else {
                    u32 v61 = self->mUnk150;
                    if ((s32)v61 < (s32)0x1u) {
                        m112 = m106;
                        goto tail11;
                    } else {
                        u64 l9 = m103;
                        u64 l10 = 0x0;
                        u64 l11 = 0x0;
                        for (;;) {
                            u64 v62 = self->mUnk158;
                            u64 t32 = (u64)((u8*)v62) + l10;
                            u64 v63 = At<u64>((void*)t32, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0x0);
                            u64 v65 = At<u64>((void*)v64, 0xB0);
                            u64 r11 = ((u64 (*)(u64, f32))v65)(v63, JUNK_S(0));
                            f32 v66 = At<f32>((void*)r11, 0x228);
                            if (v66 > 0.0f) {
                                m117 = m106;  // warm 1
                                goto tail12;  // warm 1
                            } else {
                                u64 v67 = (u64)(s32)self->mUnk150;
                                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v67) {
                                    u64 nl9 = r11;
                                    u64 nl10 = (u64)((u64)l10 + 0x10);
                                    u64 nl11 = (u64)((u64)l11 + 0x1);
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m112 = m106;
                                    goto tail11;
                                }
                            }
                        }
                    }
                }
            }
        }
        m133 = m106;
        m131 = m103;
        goto tail15;
    }
    tail11:;
    {
        u32 v68 = self->mUnk80;
        if (v68 == 0) {
            m121 = m112;  // warm 1
            goto tail13;  // warm 1
        }
        u64 v69 = self->mUnk30;
        u32 v70 = (u32)At<u8>((void*)v69, 0x30);
        u32 t33 = (u32)((v70 != 0x0u) ? 1 : 0);
        m126 = t33;
        m127 = m112;
        goto tail14;
    }
    tail12:;
    {
        m126 = 0x1;
        m127 = m117;
        goto tail14;
    }
    tail13:;
    {
        m126 = 0x0;
        m127 = m121;
        goto tail14;
    }
    tail14:;
    {
        u64 v71 = self->mUnk48;
        u64 m129;
        if (v71 == 0) {
            m129 = v71;
        } else {
            u64 v72 = At<u64>((void*)v71, 0x0);
            u64 v73 = At<u64>((void*)v72, 0x10);
            u64 r12 = ((u64 (*)(u64, void*, u64, f32))v73)(v71, (u8*)self + 0x40, (u64)m126, JUNK_S(0));
            m129 = r12;
        }
        m133 = m127;
        m131 = m129;
        goto tail15;
    }
    tail15:;
    {
        u32 m136;
        u32 t35 = __atomic_sub_fetch((u32*)((u8*)m133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m136 = t35;
        if ((s32)m136 <= (s32)0x0u) {
            u64 v74 = At<u64>((void*)m133, 0x0);  // warm 1
            u64 v75 = At<u64>((void*)v74, 0x8);  // warm 1
            return ((u64 (*)(u64, u64, u64, f32))v75)(m133, v75, JUNK_X(2), JUNK_S(0));  // warm 1
        } else {
            m137 = m131;
            goto tail16;
        }
    }
    tail16:;
    {
        return m137;
    }
}
