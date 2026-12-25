// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A5E770[] __asm__("g_7101A5E770") __attribute__((aligned(8)));
extern u8 G_7101A5E774[] __asm__("g_7101A5E774") __attribute__((aligned(4)));
extern u8 G_7101A5E7B0[] __asm__("g_7101A5E7B0") __attribute__((aligned(8)));
extern u8 G_7101A5E7D4[] __asm__("g_7101A5E7D4") __attribute__((aligned(4)));
Floats4f Fn_71006BAB18(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71006BAB18");
void Fn_71007B219C(void*, void*, void*) __asm__("Fn_71007B219C");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
bool Fn_Get7B2250(void*, u64) __asm__("_Z9Get7B2250P9Obj7B2250Ph");
bool Fn_IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
bool Fn_KeyFlagTable_IsFlagged(void*, void*) __asm__("_ZNK12KeyFlagTable9IsFlaggedERKj");
Floats4f Fn_SendOwnState5E0968(void*, void*, void*) __asm__("_Z18SendOwnState5E0968P16CEntityComponentS0_P12StateContext");
void Fn_SendStateFrom(void*, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7B1BC4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0xB];
    u8 mUnkC8;  // 0xC8
};

void Init7B1BC4(Obj7B1BC4* self, u8* a1, f32 f0);

// 0x71007B1BC4
void Init7B1BC4(Obj7B1BC4* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)At<u8>(self, 0xAC);
    if (v0 != 0) {
        f32 v1 = At<f32>(self, 0xA0);
        f32 m0;
        if (!(v1 > 0.0f)) {
            m0 = v1;
        } else {
            f32 t0 = v1 - f0;
            At<f32>(self, 0xA0) = t0;
            m0 = t0;
        }
        u32 v2 = At<u32>(self, 0xA4);
        if (!((m0 <= 0.0f) ? (s32)v2 > (s32)0x0u : 1)) {
            At<u64>(self, 0xA5) = 0x0;
            At<u64>(self, 0xA0) = 0x0;
        }
    }
    u32 v3 = At<u32>(self, 0xB4);
    void* m236;
    if ((u32)(v3 + 0x1u) != 0) {
        f32 v4 = At<f32>(self, 0xB0);
        void* m203;
        if (!(v4 > 0.0f)) {
            m203 = a1;
        } else {
            u64 v5 = self->mUnk20;
            u64 v6 = At<u64>((void*)v5, 0xF0);
            u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);
            u64 m6;
            u64 m13;
            if ((u32)v7 == 0) {
                m6 = v6;
                goto tail0;
            }
            {
                u64 t1 = (u64)(v7 << 2);
                u64 l0 = v6;
                u64 l1 = t1;
                for (;;) {
                    u32 v8 = At<u32>((void*)l0, 0x0);
                    if (v8 == 0xCDF88CA0u) {
                        m6 = l0;
                        goto tail0;
                    } else {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m13 = (u64)(u64)G_71013CE3C0;
                goto tail1;
            }
            tail0:;
            {
                u64 t3 = (u64)&((f32*)(v6))[v7];
                u64 m9;
                if (m6 == t3) {
                    m9 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v9 = At<u64>((void*)v5, 0xB0);
                    u64 t4 = (u64)(m6 - v6);
                    u64 t5 = (u64)(v9 + t4);
                    m9 = t5;
                }
                m13 = m9;
            }
            tail1:;
            u32 v10 = At<u32>((void*)m13, 0x0);
            void* m147;
            void* m176;
            if ((u32)(v10 + 0x1u) == 0) {
                m147 = a1;
                goto tail2;
            }
            {
                u64 t6 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                u64 v11 = At<u64>((void*)t8, 0x0);
                if (v11 == 0) {
                    m147 = a1;
                    goto tail2;
                }
                u32 v12 = At<u32>((void*)v11, 0x18);
                if (v12 != v10) {
                    m147 = a1;
                    goto tail2;
                }
                u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                u32 t9 = (u32)(v13 & 0x6u);
                if (t9 != 0x2u) {
                    m147 = a1;
                    goto tail2;
                }
                u64 v14 = At<u64>((void*)v11, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x10);
                u64 r0 = ((u64 (*)(u64, f32))v15)(v11, v4);
                if ((u32)r0 != 0xCDF88CA0u) {
                    m147 = a1;
                    goto tail2;
                }
                u64 v16 = At<u64>((void*)v11, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                u64 r1 = ((u64 (*)(u64))v17)(v11);
                if ((u32)r1 != 0xCDF88CA0u) {
                    m147 = a1;
                    goto tail2;
                }
                u64 v18 = self->mUnk30;
                u64 v19 = (u64)(s32)At<u32>((void*)v11, 0xA8);
                u32 v20 = At<u32>((void*)v18, 0x60);
                u64 v21 = At<u64>((void*)v11, 0xB0);
                u64 t10 = (u64)&((f32*)(v21))[v19];
                u64 m25;
                if ((s32)(u32)v19 < (s32)0x1u) {
                    m25 = v21;
                } else {
                    u64 t11 = (u64)(v19 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m19;
                    u64 l2 = v21;
                    u64 l3 = t11;
                    u64 l4 = 0x0;
                    for (;;) {
                        u64 t12 = (u64)(l3 >> 1);
                        u64 t13 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t14 = (u64)(l3 + t13);
                        u64 t15 = (u64)&((f32*)(l2))[t12];
                        u32 v22 = At<u32>((void*)t15, 0x0);
                        u64 t16 = (u64)((v22 < v20) ? t14 : t12);
                        u64 t17 = (u64)((v22 < v20) ? (u64)((u64)t15 + 0x4) : l2);
                        if ((s64)t16 > (s64)0x0ull) {
                            u64 nl2 = t17;
                            u64 nl3 = t16;
                            u64 nl4 = t12;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m19 = t17;
                            break;
                        }
                    }
                    m25 = m19;
                }
                if (t10 == m25) {
                    m147 = a1;
                    goto tail2;
                }
                u32 v23 = At<u32>((void*)m25, 0x0);
                if (!(v23 <= v20)) {
                    m147 = a1;
                    goto tail2;
                }
                u64 v24 = At<u64>((void*)v11, 0xC0);
                if (v24 == 0) {
                    m147 = a1;
                    goto tail2;
                }
                u64 t18 = (u64)(m25 - v21);
                u64 t19 = (u64)&((u16*)(v24))[t18];
                u32 v25 = (u32)At<u8>((void*)t19, 0x4);
                if (v25 == 0) {
                    m147 = a1;
                    goto tail2;
                }
                u64 v26 = self->mUnk20;
                u64 v27 = At<u64>((void*)v26, 0xF0);
                u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
                u64 m35;
                u64 m42;
                if ((u32)v28 == 0) {
                    m35 = v27;
                    goto tail7;
                }
                {
                    u64 t20 = (u64)(v28 << 2);
                    u64 l5 = v27;
                    u64 l6 = t20;
                    for (;;) {
                        u32 v29 = At<u32>((void*)l5, 0x0);
                        if (v29 == 0x9007569Fu) {
                            m35 = l5;
                            goto tail7;
                        } else {
                            u64 t21 = (u64)(l6 - 0x4ull);
                            if (l6 != 0x4ull) {
                                u64 nl5 = (u64)((u64)l5 + 0x4);
                                u64 nl6 = t21;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m42 = (u64)(u64)G_71013CE3C0;
                    goto tail8;
                }
                tail7:;
                {
                    u64 t22 = (u64)&((f32*)(v27))[v28];
                    u64 m38;
                    if (m35 == t22) {
                        m38 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v30 = At<u64>((void*)v26, 0xB0);
                        u64 t23 = (u64)(m35 - v27);
                        u64 t24 = (u64)(v30 + t23);
                        m38 = t24;
                    }
                    m42 = m38;
                }
                tail8:;
                u32 v31 = At<u32>((void*)m42, 0x0);
                if ((u32)(v31 + 0x1u) == 0) {
                    goto tail9;
                } else {
                    u64 t25 = (u64)((u64)v31 & 0x1FFFFull);
                    u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                    u64 v32 = At<u64>((void*)t27, 0x0);
                    if (v32 == 0) {
                        goto tail9;
                    } else {
                        u32 v33 = At<u32>((void*)v32, 0x18);
                        if (v33 != v31) {
                            goto tail9;
                        } else {
                            u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                            u32 t28 = (u32)(v34 & 0x6u);
                            if (t28 != 0x2u) {
                                goto tail9;
                            } else {
                                u64 v35 = At<u64>((void*)v32, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x10);
                                u64 r2 = ((u64 (*)(u64))v36)(v32);
                                if ((u32)r2 != 0x9007569Fu) {
                                    goto tail9;
                                } else {
                                    u64 v37 = At<u64>((void*)v32, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x10);
                                    u64 r3 = ((u64 (*)(u64))v38)(v32);
                                    if ((u32)r3 != 0x9007569Fu) {
                                        goto tail9;
                                    } else {
                                        u32 v39 = At<u32>((void*)v32, 0xFD8);
                                        if ((u32)(v39 + 0x1u) != 0) {
                                            m147 = a1;
                                            goto tail2;
                                        } else {
                                            goto tail9;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail9:;
                {
                    f32 v40 = At<f32>(self, 0xB0);
                    f32 t29 = v40 - f0;
                    At<f32>(self, 0xB0) = t29;
                    if (!(!(t29 <= 0.0f))) {
                        u64 v41 = At<u64>(a1, 0x10);
                        u64 v42 = At<u64>((void*)v41, 0x8);
                        u64 t30 = (u64)((u8*)v42) + 0x7F5F0ull;
                        u64 v43 = At<u64>((void*)t30, 0x0);
                        u64 v44 = self->mUnk30;
                        bool r4 = Fn_IsPositive5339D0(v43, (u8*)v44 + 0x24);
                        f32 m61;
                        f32 m62;
                        f32 m63;
                        f32 m64;
                        if (!r4) {
                            m61 = JUNK_S(0);
                            m62 = JUNK_S(1);
                            m63 = JUNK_S(2);
                            m64 = JUNK_S(3);
                        } else {
                            Floats4f r5 = Fn_SendOwnState5E0968((u8*)self + 0xA0, self, a1);
                            m61 = r5.f0;
                            m62 = r5.f1;
                            m63 = r5.f2;
                            m64 = r5.f3;
                        }
                        u32 v45 = At<u32>(self, 0xB4);
                        u32 m80;
                        u32 m92;
                        f32 m84;
                        f32 m88;
                        f32 m87;
                        f32 m82;
                        f32 m83;
                        f32 m85;
                        f32 m86;
                        if ((u32)(v45 + 0x1u) == 0) {
                            m80 = 0xFFFFFFFF;
                            goto tail16;
                        }
                        {
                            u64 t31 = (u64)((u64)v45 & 0x1FFFFull);
                            u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
                            u64 v46 = At<u64>((void*)t33, 0x0);
                            if (v46 == 0) {
                                m80 = v45;
                                goto tail16;
                            }
                            u32 v47 = At<u32>((void*)v46, 0x18);
                            if (v47 != v45) {
                                m80 = v45;
                                goto tail16;
                            }
                            u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                            u32 t34 = (u32)(v48 & 0x6u);
                            if (t34 != 0x2u) {
                                m80 = v45;
                                goto tail16;
                            }
                            u64 v49 = At<u64>((void*)v46, 0x20);
                            u32 m77;
                            f32 m69;
                            f32 m73;
                            f32 m72;
                            f32 m67;
                            f32 m68;
                            f32 m70;
                            f32 m71;
                            if (v49 == 0) {
                                m77 = v45;
                                m69 = 0.0f;
                                m73 = 0.0f;
                                m72 = 0.0f;
                                m67 = m61;
                                m68 = m62;
                                m70 = m63;
                                m71 = m64;
                            } else {
                                u64 v50 = At<u64>((void*)v49, 0x38);
                                f32 v51 = At<f32>((void*)v50, 0x3C);
                                f32 v52 = At<f32>((void*)v50, 0x40);
                                f32 v53 = At<f32>((void*)v50, 0x44);
                                Floats4f r6 = Fn_71006BAB18((u8*)a1 + 0x38, v49, 0x0, m61, m62, m63, m64);
                                u32 v54 = At<u32>(self, 0xA4);
                                u32 t35 = (u32)(v54 - 0x1u);
                                u32 t36 = (u32)(((s32)v54 > (s32)0x0u) ? t35 : 0x0u);
                                At<u32>(self, 0xA4) = t36;
                                u32 v55 = At<u32>(self, 0xB4);
                                m77 = v55;
                                m69 = v51;
                                m73 = v52;
                                m72 = v53;
                                m67 = r6.f0;
                                m68 = r6.f1;
                                m70 = r6.f2;
                                m71 = r6.f3;
                            }
                            m92 = m77;
                            m84 = m69;
                            m88 = m73;
                            m87 = m72;
                            m82 = m67;
                            m83 = m68;
                            m85 = m70;
                            m86 = m71;
                            goto tail19;
                        }
                        tail16:;
                        {
                            m92 = m80;
                            m84 = 0.0f;
                            m88 = 0.0f;
                            m87 = 0.0f;
                            m82 = m61;
                            m83 = m62;
                            m85 = m63;
                            m86 = m64;
                        }
                        tail19:;
                        At<u32>(loc8, 0x0) = m92;
                        At<u8>(loc8, 0x34) = 0x1;
                        u64 v56 = At<u64>(G_71013C0168, 0);
                        At<f32>(loc8, 0x10) = m84;
                        At<f32>(loc8, 0x20) = m88;
                        At<f32>(loc8, 0x30) = m87;
                        At<u64>(loc8, 0x4) = v56;
                        u32 v57 = At<u32>(G_71013C0168, 0x8);
                        At<u32>(loc8, 0xC) = v57;
                        u64 v58 = At<u64>(G_71013C0168, 0x10);
                        At<u64>(loc8, 0x14) = v58;
                        u32 v59 = At<u32>(G_71013C0168, 0x18);
                        At<u32>(loc8, 0x1C) = v59;
                        u64 v60 = At<u64>(G_71013C0168, 0x20);
                        At<u64>(loc8, 0x24) = v60;
                        u32 v61 = At<u32>(G_71013C0168, 0x28);
                        At<u32>(loc8, 0x2C) = v61;
                        u32 v62 = At<u32>(G_7101A5E770, 0);
                        Fn_SendStateFrom(self, (u64)v62, a1, (loc8 + 0x0), m82, m83, m85, m86);
                        u32 v63 = At<u32>(G_7101A5E774, 0);
                        Fn_CEntityComponent_SendState(self, (u64)v63, a1);
                        At<u64>(self, 0xB0) = 0xFFFFFFFF00000000;
                    }
                }
                m176 = a1;
                goto tail20;
            }
            tail2:;
            {
                Fn_71007B219C((u8*)self + 0xA0, self, m147);
                m176 = m147;
            }
            tail20:;
            m203 = m176;
        }
        m236 = m203;
    } else {
        m236 = a1;
    }
    u32 v64 = At<u32>(self, 0xC0);
    if ((u32)(v64 + 0x1u) != 0) {
        u64 v65 = self->mUnk20;
        u64 r10 = Fn_FindEntity5D2A20(v65, m236);
        if (!(r10 == 0)) {
            u64 v66 = self->mUnk30;
            bool r11 = Fn_KeyFlagTable_IsFlagged((u8*)r10 + 0xA8, (u8*)v66 + 0x74);
            if (!r11) {
                goto tail21;
            }
            {
                u64 v67 = self->mUnk20;
                bool r12 = Fn_Get7B2250(m236, v67);
                if (!(!r12)) {
                    goto tail21;
                }
                goto tail22;
            }
            tail21:;
            {
                u32 v68 = At<u32>(G_7101A5E7B0, 0);
                Fn_CEntityComponent_SendState(self, (u64)v68, m236);
                At<u32>(self, 0xC0) = 0xFFFFFFFF;
            }
            tail22:;
        }
    }
    u64 t37 = (u64)((u8*)m236) + 0x6F0298ull;
    u64 v69 = At<u64>((void*)t37, 0x0);
    u64 v70 = At<u64>((void*)v69, 0x8);
    u32 v71 = (u32)At<u8>((void*)v70, 0x134);
    u64 v72 = At<u64>((void*)v70, 0x190);
    u32 v73 = (u32)self->mUnkC8;
    u32 t38 = (u32)(((v71 == 0x0u) ? v72 != 0x0ull : 1) ? 1 : 0);
    if (v73 != t38) {
        self->mUnkC8 = (u8)t38;
        At<u64>(self, 0xB0) = 0xFFFFFFFF00000000;
        u32 v74 = At<u32>(G_7101A5E7D4, 0);
        u64 v75 = self->mUnk20;
        self->mUnkB8 = 0xFFFFFFFF;
        At<u64>(self, 0xC0) = 0xFFFFFFFFFFFFFFFF;
        u32 v76 = self->mUnk18;
        At<u64>(self, 0xA0) = 0x0;
        At<u64>(self, 0xA5) = 0x0;
        self->mUnkBC = 0x0;
        u64 v77 = At<u64>((void*)v75, 0x38);
        At<u32>(loc8, 0x0) = v76;
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v77, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v78 = self->mUnk10;
        u64 v79 = (u64)(s32)At<u32>((void*)v78, 0x30);
        if (!((u32)v79 == 0)) {
            u64 v80 = At<u64>((void*)v78, 0x38);
            u64 t43 = (u64)(v79 << 6);
            u64 l7 = v80;
            u64 l8 = t43;
            for (;;) {
                u32 v81 = At<u32>((void*)l7, 0x0);
                if (v81 == v74) {
                    Fn_FireConnection(self, m236, l7, (loc8 + 0x38), (loc8 + 0x0));
                }
                u64 t44 = (u64)(l8 - 0x40ull);
                if (l8 != 0x40ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x40);
                    u64 nl8 = t44;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v82 = At<u64>(loc8, 0x40);
        u32 m317;
        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m317 = t46;
        if (!((s32)m317 > (s32)0x0u)) {
            u64 v83 = At<u64>(loc8, 0x40);
            u64 v84 = At<u64>((void*)v83, 0x0);
            u64 v85 = At<u64>((void*)v84, 0x8);
            ((void (*)(u64))v85)(v83);
        }
    }
}
