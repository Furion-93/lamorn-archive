// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D6014[] __asm__("g_71013D6014");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u32 G_71019FA124 __asm__("g_71019FA124");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71000EDDA0(void*, void*) __asm__("Fn_71000EDDA0");
void Fn_71000F710C(u64, void*, u64, u64, u64, f32) __asm__("Fn_71000F710C");
u64 Fn_7100120820(u64, void*, void*) __asm__("Fn_7100120820");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_710063B188(void*, void*) __asm__("Fn_710063B188");
u64 Fn_71006DE388(u64, void*) __asm__("Fn_71006DE388");
u64 Fn_710089F060(void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_710089F060");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_Init123427C(void*) __asm__("_Z11Init123427CP10Obj123427C");
Result Fn_Init63C2F0(void*, u64, u64) __asm__("_Z10Init63C2F0P9Obj63C2F0Phm");
Floats4f Fn_Lerp4(void*, void*, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");
u64 Fn_Owner78BAB0_Select(void*, void*, u64) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj63A8AC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF18];
    u32 mUnkF50;  // 0xF50
    u8 mPadF54[0x3C];
    f32 mUnkF90;  // 0xF90
    u8 mPadF94[0xCC];
    u64 mUnk1060;  // 0x1060
    u32 mUnk1068;  // 0x1068
    u8 mPad106C[0x64];
    u64 mUnk10D0;  // 0x10D0
    u8 mPad10D8[0x10];
    u64 mUnk10E8;  // 0x10E8
    u8 mPad10F0[0x220];
    u64 mUnk1310;  // 0x1310
    u8 mPad1318[0x20];
    u64 mUnk1338;  // 0x1338
    u8 mPad1340[0xB4];
    f32 mUnk13F4;  // 0x13F4
    u8 mPad13F8[0x11E4];
    f32 mUnk25DC;  // 0x25DC
    u8 mPad25E0[0xA0];
    f32 mUnk2680;  // 0x2680
};

u64 Init63A8AC(Obj63A8AC* self, u8* a1, f32 f0);

// 0x710063A8AC
u64 Init63A8AC(Obj63A8AC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    f32 v0 = self->mUnk2680;
    u64 v1 = self->mUnk20;
    f32 t0 = v0 - f0;
    f32 t1 = 0.0f - t0;
    f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
    self->mUnk2680 = t2;
    f32 v2 = self->mUnk25DC;
    f32 t3 = v2 - f0;
    f32 t4 = 0.0f - t3;
    f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
    self->mUnk25DC = t5;
    u32 v3 = At<u32>((void*)v1, 0xF8);
    if (v3 == 0) {
        goto tail0;
    }
    {
        u64 v4 = At<u64>((void*)v1, 0x120);
        u64 v5 = At<u64>((void*)v4, 0x0);
        if (v5 == 0) {
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x90);
            u64 r0 = ((u64 (*)(u64, f32, f32, f32))v7)(v5, t5, 0.0f, t4);
            if (!(r0 == 0)) {
                u32 v8 = (u32)At<u16>((void*)r0, 0x18);
                if (!((u64)v8 == 0)) {
                    u64 t6 = (u64)(r0 + (u64)v8);
                    u64 v9 = At<u64>((void*)t6, 0x48);
                    if (!(v9 == 0)) {
                        u64 v10 = At<u64>((void*)v9, 0x38);
                        if (!(v10 == 0)) {
                            u64 v11 = self->mUnk1060;
                            u32 v12 = self->mUnk1068;
                            At<u32>((void*)v10, 0x8) = v12;
                            At<u64>((void*)v10, 0x0) = v11;
                        }
                    }
                }
            }
        }
        goto tail3;
    }
    tail0:;
    {
        u64 v13 = At<u64>((void*)v1, 0xD0);
        u64 v14 = (u64)(s32)At<u32>((void*)v1, 0xC8);
        u64 m12;
        u64 m17;
        if ((u32)v14 == 0) {
            m12 = v13;
            goto tail4;
        }
        {
            u64 t7 = (u64)(v14 << 2);
            u64 l0 = v13;
            u64 l1 = t7;
            for (;;) {
                u32 v15 = At<u32>((void*)l0, 0x0);
                if (v15 == 0xDF31EC16u) {
                    m12 = l0;
                    goto tail4;
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m17 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t9 = (u64)&((f32*)(v13))[v14];
            u64 m13;
            if (m12 != t9) {
                u64 v16 = At<u64>((void*)v1, 0xB0);
                u64 t10 = (u64)(m12 - v13);
                u64 t11 = (u64)(v16 + t10);
                m13 = t11;
            } else {
                m13 = (u64)(u64)G_71013CE3C0;
            }
            m17 = m13;
        }
        tail5:;
        u32 v17 = At<u32>((void*)m17, 0x0);
        if (!((u32)(v17 + 0x1u) == 0)) {
            u64 t12 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v18 = At<u64>((void*)t14, 0x0);
            if (!(v18 == 0)) {
                u32 v19 = At<u32>((void*)v18, 0x18);
                if (!(v19 != v17)) {
                    u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                    u32 t15 = (u32)(v20 & 0x6u);
                    if (!(t15 != 0x2u)) {
                        u64 v21 = At<u64>((void*)v18, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x10);
                        u64 r1 = ((u64 (*)(u64, f32, f32, f32))v22)(v18, t5, 0.0f, t4);
                        if (!((u32)r1 != 0xDF31EC16u)) {
                            u64 v23 = At<u64>((void*)v18, 0x148);
                            if (v23 != 0) {
                                u64 v24 = At<u64>((void*)v23, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x90);
                                u64 r2 = ((u64 (*)(u64))v25)(v23);
                                if (!(r2 == 0)) {
                                    u32 v26 = (u32)At<u16>((void*)r2, 0x18);
                                    if (!((u64)v26 == 0)) {
                                        u64 t16 = (u64)(r2 + (u64)v26);
                                        u64 v27 = At<u64>((void*)t16, 0x48);
                                        if (!(v27 == 0)) {
                                            u64 v28 = At<u64>((void*)v27, 0x38);
                                            if (!(v28 == 0)) {
                                                u64 v29 = self->mUnk1060;
                                                u32 v30 = self->mUnk1068;
                                                At<u32>((void*)v28, 0x8) = v30;
                                                At<u64>((void*)v28, 0x0) = v29;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail3:;
    u64 v31 = self->mUnk1310;
    if (v31 != 0) {
        u64 v32 = self->mUnk30;
        u32 v33 = At<u32>((void*)v32, 0xC40);
        u64 m71;
        if (v33 != 0x5u) {
            m71 = v31;
        } else {
            new ((frame + 0x8)) Result(Fn_Init123427C(self));
            u64 v34 = At<u64>((void*)v31, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x48);
            ((void (*)(u64, void*, void*))v35)(v31, a1, (frame + 0x8));
            u64 v36 = self->mUnk1310;
            m71 = v36;
        }
        u64 v37 = self->mUnk20;
        u64 v38 = At<u64>((void*)v37, 0x90);
        u64 t17 = (u64)(v38 + 0x3ECFull);
        u32 v39 = (u32)At<u8>((void*)t17, 0x0);
        u32 v40 = (u32)At<u8>((void*)t17, 0x1);
        u32 t18 = (u32)(((v39 != 0x0u) ? v40 == 0x0u : 0) ? 1 : 0);
        Fn_71000F710C(m71, a1, (u64)t18, JUNK_X(3), JUNK_X(4), f0);
    }
    u64 v41 = self->mUnk1338;
    u64 v42 = self->mUnk20;
    u64 m77;
    if (v41 != 0) {
        u64 v43 = At<u64>((void*)v42, 0x90);
        u64 t19 = (u64)(v43 + 0x3ECFull);
        u32 v44 = (u32)At<u8>((void*)t19, 0x0);
        u32 v45 = (u32)At<u8>((void*)t19, 0x1);
        u32 t20 = (u32)(((v44 != 0x0u) ? v45 == 0x0u : 0) ? 1 : 0);
        Fn_71000F710C(v41, a1, (u64)t20, JUNK_X(3), JUNK_X(4), f0);
        u64 v46 = self->mUnk20;
        m77 = v46;
    } else {
        m77 = v42;
    }
    u64 v47 = (u64)(s32)At<u32>((void*)m77, 0xE8);
    u64 t21 = (u64)((u64)(u64)self + 0x266Cull);
    u64 v48 = At<u64>((void*)m77, 0xF0);
    u64 m80;
    u64 m85;
    if ((u32)v47 == 0) {
        m80 = v48;
        goto tail6;
    }
    {
        u64 t22 = (u64)(v47 << 2);
        u64 l2 = v48;
        u64 l3 = t22;
        for (;;) {
            u32 v49 = At<u32>((void*)l2, 0x0);
            if (v49 == 0x3449A5DFu) {
                m80 = l2;
                goto tail6;
            } else {
                u64 t23 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t23;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m85 = (u64)(u64)G_71013CE3C0;
        goto tail7;
    }
    tail6:;
    {
        u64 t24 = (u64)&((f32*)(v48))[v47];
        u64 m81;
        if (m80 == t24) {
            m81 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v50 = At<u64>((void*)m77, 0xB0);
            u64 t25 = (u64)(m80 - v48);
            u64 t26 = (u64)(v50 + t25);
            m81 = t26;
        }
        m85 = m81;
    }
    tail7:;
    u32 v51 = At<u32>((void*)m85, 0x0);
    if (!((u32)(v51 + 0x1u) == 0)) {
        u64 t27 = (u64)((u64)v51 & 0x1FFFFull);
        u64 t28 = (u64)((u64)(u64)a1 + (t27 << 4));
        u64 t29 = (u64)((u8*)t28) + 0x570160ull;
        u64 v52 = At<u64>((void*)t29, 0x0);
        if (!(v52 == 0)) {
            u32 v53 = At<u32>((void*)v52, 0x18);
            if (!(v53 != v51)) {
                u32 v54 = (u32)At<u8>((void*)v52, 0x1C);
                u32 t30 = (u32)(v54 & 0x6u);
                if (!(t30 != 0x2u)) {
                    u64 v55 = At<u64>((void*)v52, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x10);
                    u64 r7 = ((u64 (*)(u64, f32, f32, f32))v56)(v52, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    if (!((u32)r7 != 0x3449A5DFu)) {
                        u64 v57 = At<u64>((void*)v52, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x10);
                        u64 r8 = ((u64 (*)(u64))v58)(v52);
                        if (!((u32)r8 != 0x3449A5DFu)) {
                            u32 v59 = (u32)At<u8>((void*)t21, 0x0);
                            At<u8>(frame, 0x6C) = 0x0;
                            if (v59 != 0) {
                                goto tail8;
                            }
                            {
                                u64 r9 = Fn_71000EDDA0(self, a1);
                                if ((((u32)r9 >> 0) & 1) == 0) {
                                    goto tail8;
                                } else {
                                    goto tail9;
                                }
                                tail9:;
                                {
                                    u64 v60 = self->mUnk10E8;
                                    if (v60 != 0) {
                                        u64 v61 = At<u64>((void*)v60, 0x0);
                                        u64 v62 = At<u64>((void*)v61, 0xC0);
                                        ((void (*)(u64, u64))v62)(v60, 0x0);
                                    }
                                }
                                goto tail11;
                            }
                            tail8:;
                            {
                                u32 v63 = self->mUnkF50;
                                if (v63 != 0x2u) {
                                    goto tail12;
                                }
                                {
                                    u64 r11 = Fn_7100120820(v52, a1, (frame + 0x60));
                                    if ((((u32)r11 >> 0) & 1) == 0) {
                                        goto tail12;
                                    }
                                    u64 v64 = self->mUnk10E8;
                                    u64 m102;
                                    if (!(v64 == 0)) {
                                        m102 = v64;
                                        goto tail13;
                                    }
                                    {
                                        u64 r12 = Fn_71006DE388(v52, a1);
                                        new ((frame + 0x8)) Result(Fn_Init63C2F0(self, r12, JUNK_X(2)));
                                        u32 v65 = (u32)At<u8>(frame, 0x20);
                                        if (v65 != 0) {
                                            u64 v66 = At<u64>(a1, 0x6F0268);
                                            u64 r14 = Fn_Owner78BAB0_Select(a1, self, 0x0);
                                            u64 v67 = self->mUnk20;
                                            u64 v68 = At<u64>((void*)v67, 0x90);
                                            u64 r15 = Fn_710089F060((frame + 0x8), self, (u8*)v66 + 0x820, 0x0, r14, v68, 0x0);
                                            u64 v69 = self->mUnk10E8;
                                            if (!(v69 == r15)) {
                                                self->mUnk10E8 = r15;
                                                if (!(v69 == 0)) {
                                                    u64 v70 = At<u64>((void*)v69, 0x0);
                                                    u64 v71 = At<u64>((void*)v70, 0x8);
                                                    ((void (*)(u64))v71)(v69);
                                                }
                                            }
                                            u32 v72 = (u32)At<u8>(frame, 0x20);
                                            if (!(v72 == 0)) {
                                                Fn_7100019F00((frame + 0x8));
                                            }
                                        }
                                        u64 v73 = self->mUnk10E8;
                                        if (!(v73 == 0)) {
                                            m102 = v73;
                                            goto tail13;
                                        }
                                        goto tail14;
                                    }
                                    tail13:;
                                    {
                                        u64 v74 = At<u64>((void*)m102, 0x0);
                                        u64 v75 = At<u64>((void*)v74, 0x100);
                                        ((void (*)(u64, void*))v75)(m102, (frame + 0x60));
                                    }
                                    tail14:;
                                    goto tail15;
                                }
                                tail12:;
                                {
                                    u64 v76 = self->mUnk10E8;
                                    if (v76 != 0) {
                                        u64 v77 = At<u64>((void*)v76, 0x0);
                                        u64 v78 = At<u64>((void*)v77, 0xC0);
                                        ((void (*)(u64, u32))v78)(v76, 0x0);
                                    }
                                }
                                tail15:;
                            }
                            tail11:;
                        }
                    }
                }
            }
        }
    }
    u64 v79 = self->mUnk10E8;
    u64 m138;
    if (v79 != 0) {
        u64 v80 = At<u64>((void*)v79, 0x0);
        f64 t31 = (f64)f0;
        u64 v81 = At<u64>((void*)v80, 0x30);
        ((void (*)(u64, u64, f64, f32, f32))v81)(v79, 0x1, t31, JUNK_S(1), JUNK_S(2));
        u64 v82 = self->mUnk10E8;
        u64 v83 = At<u64>((void*)v82, 0x0);
        u64 v84 = At<u64>((void*)v83, 0xD8);
        u64 r21 = ((u64 (*)(u64))v84)(v82);
        u64 m136;
        if ((((u32)r21 >> 0) & 1) == 0) {
            m136 = r21;
        } else {
            u64 v85 = self->mUnk10E8;
            u64 m130;
            if (v85 == 0) {
                m130 = v85;
            } else {
                self->mUnk10E8 = 0x0;
                u64 v86 = At<u64>((void*)v85, 0x0);
                u64 v87 = At<u64>((void*)v86, 0x8);
                u64 r22 = ((u64 (*)(u64))v87)(v85);
                m130 = r22;
            }
            m136 = m130;
        }
        m138 = m136;
    } else {
        m138 = v79;
    }
    u32 v88 = self->mUnkF50;
    u32 m140;
    u64 m139;
    if (v88 == 0x3u) {
        u64 r23 = Fn_710063B188(self, a1);
        u32 v89 = self->mUnkF50;
        m140 = v89;
        m139 = r23;
    } else {
        m140 = v88;
        m139 = m138;
    }
    u64 m234;
    if (!(m140 != 0)) {
        goto tail16;
    }
    {
        if (!(m140 != 0x3u)) {
            goto tail16;
        }
        m234 = m139;
        goto tail17;
    }
    tail16:;
    {
        u32 v90 = (u32)At<u8>((void*)t21, 0x40);
        u64 m231;
        if (v90 != 0) {
            u32 v91 = (u32)At<u8>((void*)t21, 0x41);
            u64 m228;
            if (v91 != 0) {
                m228 = m139;
            } else {
                u64 v92 = self->mUnk20;
                u64 v93 = At<u64>((void*)v92, 0xF0);
                u64 v94 = (u64)(s32)At<u32>((void*)v92, 0xE8);
                u64 m143;
                u64 m148;
                if ((u32)v94 == 0) {
                    m143 = v93;
                    goto tail18;
                }
                {
                    u64 t32 = (u64)(v94 << 2);
                    u64 l4 = v93;
                    u64 l5 = t32;
                    for (;;) {
                        u32 v95 = At<u32>((void*)l4, 0x0);
                        if (v95 == 0x3FFFCCB4u) {
                            m143 = l4;
                            goto tail18;
                        } else {
                            u64 t33 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t33;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m148 = (u64)(u64)G_71013CE3C0;
                    goto tail19;
                }
                tail18:;
                {
                    u64 t34 = (u64)&((f32*)(v93))[v94];
                    u64 m144;
                    if ((u8*)m143 == (u8*)t34) {
                        m144 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v96 = At<u64>((void*)v92, 0xB0);
                        u64 t35 = (u64)(m143 - v93);
                        u64 t36 = (u64)(v96 + t35);
                        m144 = t36;
                    }
                    m148 = m144;
                }
                tail19:;
                u32 v97 = At<u32>((void*)m148, 0x0);
                u64 m224;
                if ((u32)(v97 + 0x1u) == 0) {
                    m224 = m139;
                } else {
                    u64 t37 = (u64)((u64)v97 & 0x1FFFFull);
                    u64 t38 = (u64)((u64)(u64)a1 + (t37 << 4));
                    u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                    u64 v98 = At<u64>((void*)t39, 0x0);
                    u64 m220;
                    if (v98 == 0) {
                        m220 = m139;
                    } else {
                        u32 v99 = At<u32>((void*)v98, 0x18);
                        u64 m216;
                        if (v99 != v97) {
                            m216 = m139;
                        } else {
                            u32 v100 = (u32)At<u8>((void*)v98, 0x1C);
                            u32 t40 = (u32)(v100 & 0x6u);
                            u64 m212;
                            if (t40 != 0x2u) {
                                m212 = m139;
                            } else {
                                u64 v101 = At<u64>((void*)v98, 0x0);
                                u64 v102 = At<u64>((void*)v101, 0x10);
                                u64 r24 = ((u64 (*)(u64, f32, f32, f32))v102)(v98, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                u64 m207;
                                if ((u32)r24 != 0x3FFFCCB4u) {
                                    m207 = r24;
                                } else {
                                    u64 v103 = At<u64>(a1, 0x6F0298);
                                    u64 v104 = At<u64>((void*)v103, 0x8);
                                    u64 v105 = At<u64>((void*)v104, 0x188);
                                    f32 m160;
                                    u32 m164;
                                    if (!(v105 != 0)) {
                                        goto tail20;
                                    }
                                    {
                                        u64 v106 = (u64)(s32)At<u32>((void*)v105, 0x1D0);
                                        if ((u32)v106 == 0) {
                                            goto tail20;
                                        }
                                        u64 v107 = At<u64>((void*)v105, 0x1D8);
                                        u64 t41 = (u64)(v106 << 4);
                                        f32 m152;
                                        u32 m158;
                                        u64 l6 = t41;
                                        u64 l7 = v107;
                                        for (;;) {
                                            u64 v108 = At<u64>((void*)l7, 0x0);
                                            u32 v109 = At<u32>((void*)v108, 0x8);
                                            if (v109 == 0x4Eu) {
                                                u64 v110 = At<u64>((void*)v108, 0x10);
                                                f32 v111 = G_71013BEEAC;
                                                f32 v112 = At<f32>((void*)v108, 0xA4);
                                                f32 v113 = At<f32>((void*)v108, 0xA8);
                                                f32 v114 = At<f32>((void*)v110, 0xE0);
                                                f32 t42 = v114 - v112;
                                                f32 t43 = (t42 >= 0.0f) ? t42 : 0.0f;
                                                f32 t44 = __builtin_fabsf(v113);
                                                f32 t45 = (t44 < v111) ? 1.0f : v113;
                                                f32 t46 = t43 / t45;
                                                m152 = t46;
                                                m158 = 0x0;
                                                break;
                                            } else {
                                                u64 t47 = (u64)(l6 - 0x10ull);
                                                if (l6 != 0x10ull) {
                                                    u64 nl6 = t47;
                                                    u64 nl7 = (u64)((u64)l7 + 0x10);
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    m152 = 0.0f;
                                                    m158 = 0x1;
                                                    break;
                                                }
                                            }
                                        }
                                        m160 = m152;
                                        m164 = m158;
                                        goto tail21;
                                    }
                                    tail20:;
                                    {
                                        m160 = 0.0f;
                                        m164 = 0x1;
                                    }
                                    tail21:;
                                    u32 v115 = At<u32>((void*)v98, 0x598);
                                    u32 m165;
                                    if ((u32)(v115 + 0x1u) != 0) {
                                        m165 = v115;
                                    } else {
                                        u32 v116 = At<u32>((void*)v98, 0x594);
                                        m165 = v116;
                                    }
                                    u32 t48 = (u32)(m165 - 0x3u);
                                    void* m169;
                                    u32 m168;
                                    if (t48 >= 0x3u) {
                                        u32 t49 = (u32)(m165 - 0x1u);
                                        void* m167;
                                        u32 m166;
                                        if (t49 < 0x2u) {
                                            u64 v117 = self->mUnk30;
                                            m167 = (u8*)v117 + 0xDC8;
                                            m166 = 0x1;
                                        } else {
                                            u64 v118 = self->mUnk30;
                                            m167 = (u8*)v118 + 0xDC4;
                                            m166 = 0x0;
                                        }
                                        m169 = m167;
                                        m168 = m166;
                                    } else {
                                        u64 v119 = self->mUnk30;
                                        m169 = (u8*)v119 + 0xDCC;
                                        m168 = 0x2;
                                    }
                                    f32 v120 = At<f32>((void*)m169, 0x0);
                                    u32 t50 = (u32)((v120 >= m160) ? m164 : 0x0u + 1);
                                    u64 m199;
                                    if (((t50 >> 0) & 1) != 0) {
                                        m199 = r24;
                                    } else {
                                        At<u16>((void*)t21, 0x40) = 0x100;
                                        u32 v121 = G_71019FA124;
                                        Pair2 p25 = Fn_71005C4944(self, (u64)v121, 0x57D7DDEE);
                                        u64 r25 = p25.x;
                                        u64 y25 = p25.y;
                                        At<u64>(frame, 0x60) = r25;
                                        At<u64>(frame, 0x68) = y25;
                                        Pair2 p26 = Fn_FindEntry50B01C((frame + 0x60));
                                        u64 r26 = p26.x;
                                        u64 y26 = p26.y;
                                        At<u64>(frame, 0x50) = r26;
                                        At<u64>(frame, 0x58) = y26;
                                        Pair2 p27 = Fn_71005C4954((frame + 0x60));
                                        u64 r27 = p27.x;
                                        u64 y27 = p27.y;
                                        u64 m191;
                                        if (y26 == y27) {
                                            m191 = r27;
                                        } else {
                                            u64 m184;
                                            u64 l8 = y26;
                                            for (;;) {
                                                u64 v122 = At<u64>((void*)l8, 0x20);
                                                u32 v123 = At<u32>((void*)v122, 0x8);
                                                if (v123 == m168) {
                                                    At<u64>(frame, 0x40) = 0x0;
                                                    At<void*>(frame, 0x48) = G_7101825338;
                                                    for (;;) {
                                                        u32 t51 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                        u32 t52 = (u32)(t51 + 0x1u);
                                                        u32 t53 = t51;
                                                        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t54 != 0) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v124 = self->mUnk20;
                                                    u32 v125 = self->mUnk18;
                                                    At<u8>(frame, 0x3C) = 0x1;
                                                    At<u32>(frame, 0x8) = v125;
                                                    u64 v126 = At<u64>((void*)v124, 0x38);
                                                    Fn_memcpy((frame + 0xC), v126, 0x30);
                                                    Fn_FireConnection(self, a1, l8, (frame + 0x40), (frame + 0x8));
                                                    u64 v127 = At<u64>(frame, 0x48);
                                                    u32 m173;
                                                    for (;;) {
                                                        u32 t55 = __atomic_load_n((u32*)((u8*)v127 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t56 = (u32)(t55 - 0x1u);
                                                        u32 t57 = t55;
                                                        u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v127 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t58 != 0) {
                                                            continue;
                                                        } else {
                                                            m173 = t56;
                                                            break;
                                                        }
                                                    }
                                                    if (!((s32)m173 > (s32)0x0u)) {
                                                        u64 v128 = At<u64>(frame, 0x48);
                                                        u64 v129 = At<u64>((void*)v128, 0x0);
                                                        u64 v130 = At<u64>((void*)v129, 0x8);
                                                        ((void (*)(u64))v130)(v128);
                                                    }
                                                }
                                                u64 r31 = Fn_FilteredIterator_Next((frame + 0x50));
                                                u64 v131 = At<u64>(frame, 0x58);
                                                if (v131 != y27) {
                                                    l8 = v131;
                                                    continue;
                                                } else {
                                                    m184 = r31;
                                                    break;
                                                }
                                            }
                                            m191 = m184;
                                        }
                                        m199 = m191;
                                    }
                                    m207 = m199;
                                }
                                m212 = m207;
                            }
                            m216 = m212;
                        }
                        m220 = m216;
                    }
                    m224 = m220;
                }
                m228 = m224;
            }
            m231 = m228;
        } else {
            m231 = m139;
        }
        m234 = m231;
    }
    tail17:;
    f32 v132 = self->mUnkF90;
    f32 t59 = v132 + f0;
    f32 v133 = self->mUnk13F4;
    f32 t60 = t59 + -100.0f;
    f32 t61 = (t60 >= 0.0f) ? 100.0f : t59;
    f32 v134 = G_71013BEEAC;
    self->mUnkF90 = t61;
    f32 t62 = __builtin_fabsf(v133);
    u64 m250;
    if (!(t62 < v134)) {
        f32 t63 = v133 - f0;
        f32 t64 = (t63 >= 0.0f) ? t63 : 0.0f;
        f32 t65 = __builtin_fabsf(t64);
        f32 m237;
        if (t65 < v134) {
            m237 = 0.0f;
        } else {
            m237 = t64;
        }
        u64 v135 = self->mUnk30;
        self->mUnk13F4 = m237;
        f32 v136 = At<f32>((void*)v135, 0xC44);
        f32 t66 = v136 * 0.5f;
        f32 t67 = __builtin_fabsf(t66);
        u64 m245;
        if (t67 < v134) {
            m245 = m234;
        } else {
            void* m239;
            f32 m238;
            if (m237 < t66) {
                u64 v137 = At<u64>((void*)v135, 0xC30);
                u64 v138 = At<u64>((void*)v135, 0xC38);
                At<u64>(frame, 0x8) = v137;
                At<u64>(frame, 0x10) = v138;
                m239 = G_71013D6014;
                m238 = t66;
            } else {
                At<u64>(frame, 0x8) = 0x3F8000003F800000;
                At<u64>(frame, 0x10) = 0x3F8000003F800000;
                m239 = (u8*)v135 + 0xC30;
                m238 = 0.0f;
            }
            f32 t68 = v136 - m237;
            u64 v139 = At<u64>((void*)m239, 0x0);
            u64 v140 = At<u64>((void*)m239, 0x8);
            f32 t69 = t68 - m238;
            At<u64>(frame, 0x60) = v139;
            At<u64>(frame, 0x68) = v140;
            f32 t70 = t69 / t66;
            Floats4f r32 = Fn_Lerp4((frame + 0x8), (frame + 0x60), t70, v136);
            u64 v141 = self->mUnk10D0;
            At<f32>(frame, 0x50) = r32.f0;
            At<f32>(frame, 0x54) = r32.f1;
            At<f32>(frame, 0x58) = r32.f2;
            At<f32>(frame, 0x5C) = r32.f3;
            u64 v142 = At<u64>((void*)v141, 0x0);
            u64 v143 = At<u64>((void*)v142, 0xE0);
            u64 r33 = ((u64 (*)(u64, void*, u64))v143)(v141, (frame + 0x50), 0x1);
            m245 = r33;
        }
        m250 = m245;
    } else {
        m250 = m234;
    }
    return m250;
}
