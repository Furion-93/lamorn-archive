// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013D1BA8[] __asm__("g_71013D1BA8");
Result Fn_71000EB760(u64, void*, f32, f32) __asm__("Fn_71000EB760");
u64 Fn_710019427C(void*, u64) __asm__("Fn_710019427C");
u64 Fn_7100F020E0(u64) __asm__("Fn_7100F020E0");
void Fn_7100FF3148(void*, u64) __asm__("Fn_7100FF3148");
u64 Fn_7100FF31B0(void*) __asm__("Fn_7100FF31B0");
u64 Fn_7100FF3554(void*, u64) __asm__("Fn_7100FF3554");
void Fn_7100FF3860(void*) __asm__("Fn_7100FF3860");
void Fn_7100FF3898(void*, void*) __asm__("Fn_7100FF3898");
void Fn_7101030710(u64, u64, u32, u64) __asm__("Fn_7101030710");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_InitFF36CC(void*, u64, void*, f32) __asm__("_Z10InitFF36CCP9ObjFF36CCmPhf");
u64 Fn_InitFF3908(void*, u64, u32) __asm__("_Z10InitFF3908P9ObjFF3908mmf");
u64 Fn_InitFF3A18(void*, u64, void*, u32, f32) __asm__("_Z10InitFF3A18P9ObjFF3A18mPhmf");

struct ObjFF2394 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
    u8 mUnk89;  // 0x89
    u8 mPad8A[0x1];
    u8 mUnk8B;  // 0x8B
    u8 mUnk8C;  // 0x8C
    u8 mUnk8D;  // 0x8D
    u8 mUnk8E;  // 0x8E
    u8 mPad8F[0x1];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x40];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x58];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x204];
    u32 mUnk348;  // 0x348
    u8 mPad34C[0x4];
    u64 mUnk350;  // 0x350
    u32 mUnk358;  // 0x358
    u8 mPad35C[0x1C];
    u32 mUnk378;  // 0x378
    u8 mPad37C[0xC];
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x1C];
    u32 mUnk3A8;  // 0x3A8
    u32 mUnk3AC;  // 0x3AC
    f32 mUnk3B0;  // 0x3B0
    u8 mPad3B4[0x4];
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x4];
    u64 mUnk3C0;  // 0x3C0
    u8 mUnk3C8;  // 0x3C8
    u8 mUnk3C9;  // 0x3C9
};

u64 InitFF2394(ObjFF2394* self, u64 a1, f32 f0);

// 0x7100FF2394
u64 InitFF2394(ObjFF2394* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0x88];
    u64 v0 = self->mUnkE0;
    f32 v1 = At<f32>((void*)v0, 0x38);
    f32 t0 = v1 + f0;
    At<f32>((void*)v0, 0x38) = t0;
    u64 r0 = Fn_710019427C((u8*)self + 0xB0, a1);
    f32 v2 = self->mUnk3B0;
    f32 m0;
    if (!(v2 > 0.0f)) {
        m0 = v2;
    } else {
        f32 t1 = v2 - f0;
        self->mUnk3B0 = t1;
        m0 = t1;
    }
    u32 v3 = (u32)self->mUnk88;
    u32 v4 = (u32)self->mUnk89;
    if (!(((!(m0 > 0.0f)) ? v3 == 0x0u : 0) ? v4 == 0x0u : 0)) {
        f32 v5 = self->mUnk80;
        f32 t2 = v5 + f0;
        u64 v6 = self->mUnk30;
        self->mUnk80 = t2;
        u32 v7 = (u32)At<u8>((void*)v6, 0x5C);
        if (v7 == 0) {
            u32 v8 = self->mUnk90;
            u32 m186;
            u64 m184;
            u64 m185;
            if ((s32)v8 < (s32)0x1u) {
                m186 = v4;
                m184 = 0x1;
                m185 = 0x1;
            } else {
                u64 v9 = self->mUnk98;
                u64 m35;
                u32 m37;
                if (v4 == 0) {
                    m35 = r0;
                    m37 = 0x1;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v9, 0xC);
                    u64 m27;
                    u32 m29;
                    if (v10 == 0) {
                        f32 v11 = At<f32>((void*)v9, 0x4);
                        f32 v12 = self->mUnk84;
                        f32 t3 = v11 + v12;
                        u64 m18;
                        u32 m20;
                        if (!(t2 >= t3)) {
                            m18 = r0;
                            m20 = 0x0;
                        } else {
                            At<u8>((void*)v9, 0xC) = 0x1;
                            u32 v13 = At<u32>((void*)v9, 0x0);
                            u64 m10;
                            u32 m12;
                            if (v13 > 0x9u) {
                                f32 v14 = self->mUnk80;
                                f32 v15 = At<f32>((void*)v9, 0x4);
                                u32 m1;
                                if (!(v14 < v15)) {
                                    m1 = 0x1;
                                } else {
                                    m1 = 0x0;
                                }
                                m10 = r0;
                                m12 = m1;
                            } else {
                                u64 t4 = (u64)(G_71013D1BA8) + ((u64)v13 << 2);
                                u32 v16 = At<u32>((void*)t4, 0x0);
                                u64 r1 = Fn_CEntityComponent_SendState(self, (u64)v16, a1);
                                u32 v17 = (u32)At<u8>((void*)v9, 0xC);
                                u32 m5;
                                if (v17 != 0) {
                                    f32 v18 = self->mUnk80;
                                    f32 v19 = At<f32>((void*)v9, 0x4);
                                    u32 m2;
                                    if (!(v18 < v19)) {
                                        m2 = 0x1;
                                    } else {
                                        m2 = 0x0;
                                    }
                                    m5 = m2;
                                } else {
                                    m5 = 0x0;
                                }
                                m10 = r1;
                                m12 = m5;
                            }
                            m18 = m10;
                            m20 = m12;
                        }
                        m27 = m18;
                        m29 = m20;
                    } else {
                        f32 v20 = self->mUnk80;
                        f32 v21 = At<f32>((void*)v9, 0x4);
                        u32 m22;
                        if (!(v20 < v21)) {
                            m22 = 0x1;
                        } else {
                            m22 = 0x0;
                        }
                        m27 = r0;
                        m29 = m22;
                    }
                    m35 = m27;
                    m37 = m29;
                }
                u32 v22 = self->mUnk90;
                u32 m45;
                u32 m46;
                u32 m47;
                if ((s32)v22 < (s32)0x2u) {
                    m45 = 0x0;
                    m46 = 0x0;
                    m47 = 0x0;
                } else {
                    u64 v23 = self->mUnk98;
                    f32 v24 = At<f32>((void*)v9, 0x4);
                    f32 v25 = At<f32>((void*)v23, 0x14);
                    f32 t5 = __builtin_fabsf(v24 - v25);
                    f32 v26 = G_71013BEEAC;
                    u32 m39;
                    u32 m40;
                    u32 m41;
                    if (!(t5 < v26)) {
                        m39 = 0x0;
                        m40 = 0x0;
                        m41 = 0x0;
                    } else {
                        u32 v27 = At<u32>((void*)v9, 0x8);
                        u32 t6 = (u32)((v27 == 0x0u) ? 1 : 0);
                        u32 t7 = (u32)((v27 != 0x0u) ? 1 : 0);
                        m39 = t6;
                        m40 = t7;
                        m41 = 0x1;
                    }
                    m45 = m39;
                    m46 = m40;
                    m47 = m41;
                }
                u32 v28 = (u32)self->mUnk88;
                u64 m81;
                u32 m83;
                if (v28 == 0) {
                    m81 = m35;
                    m83 = 0x1;
                } else {
                    u64 v29 = self->mUnk30;
                    u32 v30 = (u32)At<u8>((void*)v29, 0x5D);
                    u64 m65;
                    if (v30 == 0) {
                        m65 = m35;
                    } else {
                        u32 v31 = At<u32>((void*)v9, 0x8);
                        u64 m59;
                        if (v31 == 0) {
                            f32 v32 = At<f32>((void*)v9, 0x4);
                            f32 v33 = At<f32>((void*)v29, 0x4C);
                            f32 t8 = v32 + v33;
                            f32 v34 = self->mUnk80;
                            u64 m53;
                            if (!(v34 > t8)) {
                                m53 = m35;
                            } else {
                                At<u32>((void*)v9, 0x8) = 0x2;
                                Fn_CEntityComponent_SendState(self, 0x6E3B299A, a1);
                                u64 r3 = Fn_7100FF3554(self, a1);
                                m53 = r3;
                            }
                            m59 = m53;
                        } else {
                            m59 = m35;
                        }
                        m65 = m59;
                    }
                    u32 v35 = At<u32>((void*)v9, 0x8);
                    u32 m75;
                    if (v35 == 0) {
                        m75 = 0x0;
                    } else {
                        u64 v36 = self->mUnk30;
                        u32 v37 = (u32)At<u8>((void*)v36, 0x5D);
                        u32 m71;
                        if (v37 == 0) {
                            m71 = 0x1;
                        } else {
                            f32 v38 = At<f32>((void*)v9, 0x4);
                            f32 v39 = At<f32>((void*)v36, 0x4C);
                            f32 t9 = v38 + v39;
                            f32 v40 = self->mUnk80;
                            u32 m67;
                            if (v40 <= t9) {
                                m67 = 0x0;
                            } else {
                                m67 = 0x1;
                            }
                            m71 = m67;
                        }
                        m75 = m71;
                    }
                    m81 = m65;
                    m83 = m75;
                }
                u32 v41 = self->mUnk90;
                u64 m174;
                u64 m178;
                if ((s32)v41 < (s32)0x2u) {
                    m174 = (u64)m37;
                    m178 = (u64)m83;
                } else {
                    f32 v42 = G_71013BEEAC;
                    u64 m163;
                    u64 m167;
                    u64 l0 = m81;
                    u64 l1 = 0x1;
                    u64 l2 = (u64)m37;
                    u64 l3 = (u64)m45;
                    u64 l4 = (u64)m46;
                    u64 l5 = (u64)m47;
                    u64 l6 = (u64)m83;
                    u64 l7 = 0x0;
                    for (;;) {
                        u64 v43 = self->mUnk98;
                        u64 t10 = (u64)(v43 + l7);
                        u32 v44 = (u32)self->mUnk89;
                        u64 m108;
                        u64 m109;
                        if (v44 == 0) {
                            m108 = l0;
                            m109 = l2;
                        } else {
                            u32 v45 = (u32)At<u8>((void*)t10, 0x1C);
                            u64 m105;
                            u64 m106;
                            if (v45 == 0) {
                                f32 v46 = At<f32>((void*)t10, 0x14);
                                f32 v47 = self->mUnk80;
                                f32 v48 = self->mUnk84;
                                f32 t11 = v46 + v48;
                                u64 m99;
                                u64 m100;
                                if (v47 >= t11) {
                                    At<u8>((void*)t10, 0x1C) = 0x1;
                                    u32 v49 = At<u32>((void*)t10, 0x10);
                                    u64 m93;
                                    u64 m94;
                                    if (v49 > 0x9u) {
                                        f32 v50 = self->mUnk80;
                                        f32 v51 = At<f32>((void*)t10, 0x14);
                                        u64 m85;
                                        if (v50 < v51) {
                                            m85 = 0x0;
                                        } else {
                                            m85 = l2;
                                        }
                                        m93 = l0;
                                        m94 = m85;
                                    } else {
                                        u64 t12 = (u64)(G_71013D1BA8) + ((u64)v49 << 2);
                                        u32 v52 = At<u32>((void*)t12, 0x0);
                                        u64 r4 = Fn_CEntityComponent_SendState(self, (u64)v52, a1);
                                        u32 v53 = (u32)At<u8>((void*)t10, 0x1C);
                                        u64 m89;
                                        if (v53 != 0) {
                                            f32 v54 = self->mUnk80;
                                            f32 v55 = At<f32>((void*)t10, 0x14);
                                            u64 m86;
                                            if (v54 < v55) {
                                                m86 = 0x0;
                                            } else {
                                                m86 = l2;
                                            }
                                            m89 = m86;
                                        } else {
                                            m89 = 0x0;
                                        }
                                        m93 = r4;
                                        m94 = m89;
                                    }
                                    m99 = m93;
                                    m100 = m94;
                                } else {
                                    m99 = l0;
                                    m100 = 0x0;
                                }
                                m105 = m99;
                                m106 = m100;
                            } else {
                                f32 v56 = self->mUnk80;
                                f32 v57 = At<f32>((void*)t10, 0x14);
                                u64 m102;
                                if (v56 < v57) {
                                    m102 = 0x0;
                                } else {
                                    m102 = l2;
                                }
                                m105 = l0;
                                m106 = m102;
                            }
                            m108 = m105;
                            m109 = m106;
                        }
                        u64 v58 = self->mUnk98;
                        u64 t13 = (u64)(v58 + l7);
                        u64 v59 = (u64)(s32)self->mUnk90;
                        f32 v60 = At<f32>((void*)t10, 0x14);
                        f32 v61 = At<f32>((void*)t13, 0x4);
                        u32 m111;
                        if ((s64)l1 >= (s64)(u64)(u64)((u8*)v59 - 0x1)) {
                            m111 = 0x0;
                        } else {
                            f32 v62 = At<f32>((void*)t13, 0x24);
                            f32 t14 = __builtin_fabsf(v60 - v62);
                            u32 t15 = (u32)((t14 < v42) ? 1 : 0);
                            m111 = t15;
                        }
                        f32 t16 = __builtin_fabsf(v60 - v61);
                        u32 m125;
                        u32 m126;
                        u64 m124;
                        u64 m123;
                        if ((((u32)l5 >> 0) & 1) == 0) {
                            u32 t17 = (u32)((!(t16 < v42)) ? m111 : 0x0u + 1);
                            u32 m115;
                            u64 m114;
                            u64 m113;
                            if (((t17 >> 0) & 1) == 0) {
                                m115 = 0x0;
                                m114 = l4;
                                m113 = l3;
                            } else {
                                u32 v63 = At<u32>((void*)t10, 0x18);
                                u32 t18 = (u32)((v63 != 0x0u) ? 1 : 0);
                                u32 t19 = (u32)((v63 == 0x0u) ? 1 : 0);
                                u32 t20 = (u32)(t19 | 0x0u);
                                u32 t21 = (u32)(t18 | 0x0u);
                                m115 = 0x1;
                                m114 = (u64)t21;
                                m113 = (u64)t20;
                            }
                            m125 = m115;
                            m126 = 0x0;
                            m124 = m114;
                            m123 = m113;
                        } else {
                            u32 t22 = (u32)((!(t16 < v42)) ? m111 : 0x0u + 1);
                            u32 m119;
                            u32 m120;
                            u64 m118;
                            u64 m117;
                            if (t22 != 0x1u) {
                                m119 = 0x0;
                                m120 = 0x1;
                                m118 = l4;
                                m117 = l3;
                            } else {
                                u32 v64 = At<u32>((void*)t10, 0x18);
                                u32 t23 = (u32)((v64 != 0x0u) ? 1 : 0);
                                u32 t24 = (u32)((v64 == 0x0u) ? 1 : 0);
                                u32 t25 = (u32)(t24 | (u32)l3);
                                u32 t26 = (u32)(t23 | (u32)l4);
                                m119 = 0x1;
                                m120 = 0x0;
                                m118 = (u64)t26;
                                m117 = (u64)t25;
                            }
                            m125 = m119;
                            m126 = m120;
                            m124 = m118;
                            m123 = m117;
                        }
                        u32 t27 = (u32)(m125 | m126);
                        u64 m136;
                        if (t27 != 0x1u) {
                            m136 = m108;
                        } else {
                            u64 m133;
                            if ((((u32)m124 >> 0) & 1) == 0) {
                                m133 = m108;
                            } else {
                                u64 m130;
                                if ((((u32)m123 >> 0) & 1) == 0) {
                                    m130 = m108;
                                } else {
                                    Fn_7100FF3554(self, a1);
                                    u32 t28 = (u32)((u32)l1 - 0x1u);
                                    u64 r6 = Fn_InitFF3908(self, a1, (u64)t28);
                                    m130 = r6;
                                }
                                m133 = m130;
                            }
                            m136 = m133;
                        }
                        u32 v65 = (u32)self->mUnk88;
                        u64 m157;
                        u64 m158;
                        if (v65 == 0) {
                            m157 = m136;
                            m158 = l6;
                        } else {
                            u64 v66 = self->mUnk30;
                            u32 v67 = (u32)At<u8>((void*)v66, 0x5D);
                            u64 m146;
                            if (v67 == 0) {
                                m146 = m136;
                            } else {
                                u32 v68 = At<u32>((void*)t10, 0x18);
                                u64 m143;
                                if (v68 == 0) {
                                    f32 v69 = At<f32>((void*)t10, 0x14);
                                    f32 v70 = At<f32>((void*)v66, 0x4C);
                                    f32 t29 = v69 + v70;
                                    f32 v71 = self->mUnk80;
                                    u64 m140;
                                    if (!(v71 > t29)) {
                                        m140 = m136;
                                    } else {
                                        At<u32>((void*)t10, 0x18) = 0x2;
                                        Fn_CEntityComponent_SendState(self, 0x6E3B299A, a1);
                                        u64 r8 = Fn_7100FF3554(self, a1);
                                        m140 = r8;
                                    }
                                    m143 = m140;
                                } else {
                                    m143 = m136;
                                }
                                m146 = m143;
                            }
                            u32 v72 = At<u32>((void*)t10, 0x18);
                            u64 m153;
                            if (v72 == 0) {
                                m153 = 0x0;
                            } else {
                                u64 v73 = self->mUnk30;
                                u32 v74 = (u32)At<u8>((void*)v73, 0x5D);
                                u64 m150;
                                if (v74 == 0) {
                                    m150 = l6;
                                } else {
                                    f32 v75 = At<f32>((void*)t10, 0x14);
                                    f32 v76 = At<f32>((void*)v73, 0x4C);
                                    f32 t30 = v75 + v76;
                                    f32 v77 = self->mUnk80;
                                    u64 m147;
                                    if (!(v77 <= t30)) {
                                        m147 = l6;
                                    } else {
                                        m147 = 0x0;
                                    }
                                    m150 = m147;
                                }
                                m153 = m150;
                            }
                            m157 = m146;
                            m158 = m153;
                        }
                        u64 v78 = (u64)(s32)self->mUnk90;
                        if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)v78) {
                            u64 nl0 = m157;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            u64 nl2 = m109;
                            u64 nl3 = m123;
                            u64 nl4 = m124;
                            u64 nl5 = (u64)m125;
                            u64 nl6 = m158;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m163 = m109;
                            m167 = m158;
                            break;
                        }
                    }
                    m174 = m163;
                    m178 = m167;
                }
                u32 v79 = (u32)self->mUnk89;
                m186 = v79;
                m184 = m174;
                m185 = m178;
            }
            if (!(m186 == 0)) {
                if (!((((u32)m184 >> 0) & 1) == 0)) {
                    self->mUnk89 = 0x0;
                    Fn_CEntityComponent_SendState(self, 0x97BB6782, a1);
                }
            }
            u32 v80 = (u32)self->mUnk88;
            u32 t31 = (u32)((v80 != 0x0u) ? 1 : 0);
            u32 t32 = (u32)(t31 & (u32)m185);
            if (!(t32 != 0x1u)) {
                self->mUnk88 = 0x0;
                self->mUnk8B = (u8)t32;
                Fn_CEntityComponent_SendState(self, 0xC73EE523, a1);
                u32 v81 = (u32)self->mUnk8C;
                if (!(v81 != 0)) {
                    u32 v82 = (u32)self->mUnk8D;
                    if (!(v82 != 0)) {
                        Fn_CEntityComponent_SendState(self, 0x719F8561, a1);
                        self->mUnk8D = 0x1;
                    }
                }
            }
        } else {
            Fn_InitFF36CC(self, a1, (u8*)self + 0x148, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x168, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x188, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x1A8, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x1C8, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x1E8, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x208, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x228, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x248, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x268, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x288, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x2A8, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x2C8, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x2E8, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x308, f0);
            Fn_InitFF36CC(self, a1, (u8*)self + 0x328, f0);
            u32 v83 = self->mUnk348;
            if (!((s32)v83 <= (s32)0x0u)) {
                At<void*>(locC, 0x4) = (u8*)self + 0x3D0;
                u64 l8 = (u64)v83;
                for (;;) {
                    u64 v84 = self->mUnk350;
                    u64 t33 = (u64)((u64)(u64)((u8*)l8 - 0x1) & 0xFFFFFFFFull);
                    u64 t34 = (u64)(v84 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x18u);
                    f32 v85 = At<f32>((void*)t34, 0x4);
                    f32 t35 = v85 - f0;
                    At<f32>((void*)t34, 0x4) = t35;
                    if (!(!(t35 <= 0.0f))) {
                        u32 v86 = At<u32>((void*)t34, 0x0);
                        if (v86 == 0) {
                            u64 t36 = (u64)(v84 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x18u);
                            u64 t37 = (u64)(t36 + 0x8ull);
                            u64 r28 = Fn_7100F020E0(t37);
                            u32 v87 = (u32)self->mUnk3C8;
                            u32 t38 = (u32)((u32)r28 >> 16);
                            u32 v88 = (u32)self->mUnk3C9;
                            if (!((v87 == (u32)(u8)t38) ? v88 == 0x0u : 0)) {
                                u32 v89 = (u32)At<u8>((void*)t37, 0x0);
                                u32 t39 = (u32)(v89 - 0x2u);
                                if (t39 >= 0x5u) {
                                    u32 t40 = (u32)(((u32)r28 >> 16) & 0xFF);
                                    if (v89 == 0x1u) {
                                        u32 v90 = self->mUnk18;
                                        u64 v91 = At<u64>(locC, 0x4);
                                        At<u32>(locC, 0x0) = t40;
                                        Fn_7101030710(v91, a1, (u64)v90, t37);
                                        if (v87 != (u32)(u8)t38) {
                                            u64 v92 = self->mUnk30;
                                            u32 v93 = At<u32>(locC, 0x0);
                                            u32 v94 = At<u32>((void*)v92, 0x54);
                                            if (!(v93 != v94)) {
                                                u32 v95 = At<u32>((void*)v92, 0x50);
                                                u32 t41 = (u32)((u32)r28 & 0xFF00FFFFu);
                                                u32 t42 = (u32)__builtin_bswap32(t41);
                                                u64 t43 = (u64)(((u64)v95 & 0xFF) << 8);
                                                u64 t44 = (u64)((0x1ull & ~((u64)0xFF << 8)) | (((u64)v95 & 0xFF) << 8));
                                                u32 t45 = (u32)((u32)t43 | t42);
                                                At<u64>(loc18, 0x0) = t44;
                                                At<u64>(loc18, 0x8) = (u64)t45;
                                                u32 v96 = self->mUnk18;
                                                u64 v97 = At<u64>(locC, 0x4);
                                                Fn_7101030710(v97, a1, (u64)v96, (u64)(u64)(loc18 + 0x0));
                                            }
                                        } else {
                                            u32 v98 = self->mUnk3B8;
                                            if (!((s32)v98 < (s32)0x1u)) {
                                                u64 t46 = (u64)((u64)v98 + 0x1ull);
                                                u64 l9 = t46;
                                                for (;;) {
                                                    u64 v99 = self->mUnk3C0;
                                                    u32 t47 = (u32)((u32)l9 - 0x2u);
                                                    u64 t48 = (u64)(v99 + (u64)(u64)(u32)t47 * (u64)(u64)(u32)0x18u);
                                                    u64 t49 = (u64)(t48 + 0x8ull);
                                                    u64 r31 = Fn_7100F020E0(t49);
                                                    u32 t50 = (u32)((u32)r31 ^ (u32)r28);
                                                    if (!((u32)(t50 & 0xFFu) != 0)) {
                                                        u64 v100 = (u64)(s32)self->mUnk3B8;
                                                        u64 v101 = self->mUnk3C0;
                                                        u64 t51 = (u64)(v101 + (u64)(s64)(s32)(u32)v100 * (u64)(s64)(s32)0x18u);
                                                        u64 t52 = (u64)(v101 + (u64)(u64)(u32)t47 * (u64)(u64)(u32)0x18u);
                                                        u64 v102 = At<u64>((void*)t51, -0x18);
                                                        u64 v103 = At<u64>((void*)t51, -0x10);
                                                        u64 v104 = At<u64>((void*)t51, -0x8);
                                                        At<u64>((void*)t52, 0x8) = v103;
                                                        At<u64>((void*)t52, 0x10) = v104;
                                                        At<u64>((void*)t52, 0x0) = v102;
                                                        u32 v105 = self->mUnk3B8;
                                                        u32 t53 = (u32)(v105 - 0x1u);
                                                        self->mUnk3B8 = t53;
                                                    }
                                                    if ((u64)(u64)((u8*)l9 - 0x1) > 0x1ull) {
                                                        l9 = (u64)(u64)(u8*)l9 - 0x1;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if (!(v89 != 0)) {
                                            u32 v106 = self->mUnk18;
                                            u64 v107 = At<u64>(locC, 0x4);
                                            At<u32>(locC, 0x0) = t40;
                                            Fn_7101030710(v107, a1, (u64)v106, t37);
                                            if (v87 != (u32)(u8)t38) {
                                                u64 v108 = self->mUnk30;
                                                u32 v109 = At<u32>(locC, 0x0);
                                                u32 v110 = At<u32>((void*)v108, 0x54);
                                                if (!(v109 != v110)) {
                                                    u32 v111 = At<u32>((void*)v108, 0x50);
                                                    u32 t54 = (u32)((u32)r28 & 0xFF00FFFFu);
                                                    u32 t55 = (u32)__builtin_bswap32(t54);
                                                    u64 t56 = (u64)(((u64)v111 & 0xFF) << 8);
                                                    u32 t57 = (u32)((u32)t56 | t55);
                                                    At<u64>(loc18, 0x0) = t56;
                                                    At<u64>(loc18, 0x8) = (u64)t57;
                                                    u32 v112 = self->mUnk18;
                                                    u64 v113 = At<u64>(locC, 0x4);
                                                    Fn_7101030710(v113, a1, (u64)v112, (u64)(u64)(loc18 + 0x0));
                                                }
                                            } else {
                                                Fn_7100FF3860((u8*)self + 0x3B8);
                                                At<u64>(loc18, 0x0) = 0x0;
                                                u64 v114 = At<u64>((void*)t37, 0x0);
                                                At<u64>(loc18, 0x8) = v114;
                                                u64 v115 = At<u64>((void*)t37, 0x8);
                                                At<u64>(loc18, 0x10) = v115;
                                                Fn_7100FF3898((u8*)self + 0x3B8, (loc18 + 0x0));
                                            }
                                        }
                                    }
                                } else {
                                    u32 v116 = self->mUnk18;
                                    u64 v117 = At<u64>(locC, 0x4);
                                    Fn_7101030710(v117, a1, (u64)v116, t37);
                                }
                            }
                        } else {
                            if (v86 == 0x2u) {
                                Fn_7100FF3148(self, a1);
                                u64 v118 = self->mUnk30;
                                f32 v119 = At<f32>((void*)v118, 0x4C);
                                self->mUnk8E = 0x1;
                                self->mUnk3B0 = v119;
                            } else {
                                if (!(v86 != 0x1u)) {
                                    self->mUnk8B = 0x0;
                                    self->mUnk88 = 0x1;
                                }
                            }
                        }
                        u64 v120 = (u64)(s32)self->mUnk348;
                        u64 v121 = self->mUnk350;
                        u64 t58 = (u64)(v121 + (u64)(s64)(s32)(u32)v120 * (u64)(s64)(s32)0x18u);
                        u64 v122 = At<u64>((void*)t58, -0x18);
                        u64 v123 = At<u64>((void*)t58, -0x10);
                        u64 v124 = At<u64>((void*)t58, -0x8);
                        At<u64>((void*)t34, 0x8) = v123;
                        At<u64>((void*)t34, 0x10) = v124;
                        At<u64>((void*)t34, 0x0) = v122;
                        u32 v125 = self->mUnk348;
                        u32 t59 = (u32)(v125 - 0x1u);
                        self->mUnk348 = t59;
                    }
                    if ((s64)l8 > (s64)0x1ull) {
                        l8 = (u64)(u64)(u8*)l8 - 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            f32 v126 = self->mUnk80;
            if (v126 >= 0.0f) {
                u64 v127 = self->mUnk30;
                u64 v128 = At<u64>((void*)v127, 0x38);
                if (v128 == 0) {
                    u64 v129 = At<u64>((void*)v127, 0x40);
                    if (v129 != 0) {
                        u32 v130 = self->mUnk3AC;
                        if (!((u32)(v130 + 0x1u) != 0)) {
                            u64 v131 = self->mUnk20;
                            new ((loc18 + 0x0)) Result(Fn_71000EB760(v131, (u8*)v127 + 0x38, 1.0f, 0.0f));
                            u32 v132 = At<u32>(loc18, 0x0);
                            self->mUnk3AC = v132;
                        }
                    }
                } else {
                    u32 v133 = self->mUnk3AC;
                    if (!((u32)(v133 + 0x1u) != 0)) {
                        u64 v134 = self->mUnk20;
                        new ((loc18 + 0x0)) Result(Fn_71000EB760(v134, (u8*)v127 + 0x38, 1.0f, 0.0f));
                        u32 v135 = At<u32>(loc18, 0x0);
                        self->mUnk3AC = v135;
                    }
                }
            }
        }
    }
    Fn_InitFF3A18(self, a1, (u8*)self + 0x358, 0x1, f0);
    Fn_InitFF3A18(self, a1, (u8*)self + 0x378, 0x0, f0);
    u64 r42 = Fn_InitFF3A18(self, a1, (u8*)self + 0x388, 0x1, f0);
    u64 v136 = self->mUnk30;
    u32 v137 = (u32)At<u8>((void*)v136, 0x5C);
    u64 m339;
    if (v137 == 0) {
        m339 = r42;
    } else {
        u32 v138 = (u32)self->mUnk8E;
        u64 m333;
        if (v138 == 0) {
            m333 = r42;
        } else {
            u32 v139 = (u32)self->mUnk8B;
            u64 m327;
            if (v139 == 0) {
                u64 v140 = (u64)(s32)self->mUnk3A8;
                u64 t60 = (u64)((u64)(u64)self + (v140 << 5));
                u32 v141 = At<u32>((void*)t60, 0x164);
                u64 m321;
                if (v141 != 0) {
                    m321 = r42;
                } else {
                    self->mUnk8B = 0x1;
                    u64 r43 = Fn_CEntityComponent_SendState(self, 0xC73EE523, a1);
                    u32 v142 = (u32)self->mUnk8C;
                    u64 m315;
                    if (v142 != 0) {
                        m315 = r43;
                    } else {
                        u32 v143 = (u32)self->mUnk8D;
                        u64 m309;
                        if (v143 != 0) {
                            m309 = r43;
                        } else {
                            self->mUnk8D = 0x1;
                            u64 r44 = Fn_CEntityComponent_SendState(self, 0x719F8561, a1);
                            m309 = r44;
                        }
                        m315 = m309;
                    }
                    m321 = m315;
                }
                m327 = m321;
            } else {
                m327 = r42;
            }
            m333 = m327;
        }
        m339 = m333;
    }
    u64 v144 = self->mUnk30;
    u32 v145 = (u32)At<u8>((void*)v144, 0x5C);
    u32 m350;
    if (v145 == 0) {
        m350 = 0x0;
    } else {
        u32 v146 = self->mUnk348;
        u32 m349;
        if (v146 != 0) {
            m349 = 0x1;
        } else {
            u32 v147 = self->mUnk358;
            u32 m347;
            if (v147 != 0) {
                m347 = 0x1;
            } else {
                u32 v148 = self->mUnk378;
                u32 m345;
                if (v148 != 0) {
                    m345 = 0x1;
                } else {
                    u32 v149 = self->mUnk388;
                    u32 m343;
                    if (v149 != 0) {
                        m343 = 0x1;
                    } else {
                        u32 v150 = self->mUnk140;
                        u32 m341;
                        if (v150 != 0) {
                            m341 = 0x1;
                        } else {
                            u32 v151 = self->mUnk3B8;
                            u32 t61 = (u32)((v151 != 0x0u) ? 1 : 0);
                            m341 = t61;
                        }
                        m343 = m341;
                    }
                    m345 = m343;
                }
                m347 = m345;
            }
            m349 = m347;
        }
        m350 = m349;
    }
    u64 m386;
    if (((m350 >> 0) & 1) != 0) {
        m386 = m339;
    } else {
        u32 v152 = (u32)self->mUnk88;
        u64 m380;
        if (v152 != 0) {
            m380 = m339;
        } else {
            u32 v153 = (u32)self->mUnk89;
            u64 m374;
            if (v153 != 0) {
                m374 = m339;
            } else {
                f32 v154 = self->mUnk3B0;
                u64 m368;
                if (!(v154 <= 0.0f)) {
                    m368 = m339;
                } else {
                    u64 v155 = self->mUnk48;
                    u32 m357;
                    u64 m355;
                    if (v155 == 0) {
                        m357 = v145;
                        m355 = v155;
                    } else {
                        u64 v156 = At<u64>((void*)v155, 0x0);
                        u64 v157 = At<u64>((void*)v156, 0x10);
                        u64 r45 = ((u64 (*)(u64, void*, u32, f32))v157)(v155, (u8*)self + 0x40, 0x0, v154);
                        u64 v158 = self->mUnk30;
                        u32 v159 = (u32)At<u8>((void*)v158, 0x5C);
                        m357 = v159;
                        m355 = r45;
                    }
                    u64 m362;
                    if (m357 == 0) {
                        m362 = m355;
                    } else {
                        u64 r46 = Fn_7100FF31B0(self);
                        m362 = r46;
                    }
                    m368 = m362;
                }
                m374 = m368;
            }
            m380 = m374;
        }
        m386 = m380;
    }
    return m386;
}
