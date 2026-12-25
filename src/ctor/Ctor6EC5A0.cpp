// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A04DF0 __asm__("g_7101A04DF0");
extern u32 G_7101A04DF4 __asm__("g_7101A04DF4");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
void Fn_71006E3968(void*, u64, void*) __asm__("Fn_71006E3968");
void Fn_71006EC924(void*, u64, void*) __asm__("Fn_71006EC924");
void Fn_71006ECCA4(void*, u64) __asm__("Fn_71006ECCA4");
void Fn_710073B2A0(void*, u64) __asm__("Fn_710073B2A0");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init93AA20(u64, u64, void*) __asm__("_Z10Init93AA20P9Obj93AA20mPh");
void Fn_InsertU32Copies(void*, u64, u64, void*, u64) __asm__("_Z15InsertU32CopiesP16HeapRecordVectorIjEPjlPKj");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6EC5A0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x58];
    u32 mUnk118;  // 0x118
    u8 mUnk11C;  // 0x11C
    u8 mPad11D[0x3];
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mPad128[0xC];
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
};

u32 Fn_71006EC5A0(Obj6EC5A0* self, u64 a1, u8* a2) __asm__("Fn_71006EC5A0");

// 0x71006EC5A0
u32 Fn_71006EC5A0(Obj6EC5A0* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x98];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x59);
    u32 v2 = self->mUnk118;
    if ((v1 != 0x0u) ? v2 != 0x0u : 0) {
        return 0x0;
    } else {
        u32 v3 = At<u32>(a2, 0x18);
        At<u32>(loc8, 0x64) = v3;
        u64 t0 = (u64)(s32)v2;
        u32 m287;
        if ((u32)t0 != 0) {
            u64 v4 = self->mUnk140;
            u32 v5 = At<u32>((void*)v4, 0x0);
            u32 m144;
            if (v5 == v3) {
                m144 = 0x0;
            } else {
                u64 t1 = (u64)(t0 << 2);
                u64 l0 = v4;
                u64 l1 = t1;
                u64 l2 = v4;
                for (;;) {
                    u32 v6 = At<u32>((void*)l2, 0x0);
                    if (v6 != v3) {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 == 0x4ull) {
                            if ((u32)(v5 + 0x1u) == 0) {
                                break;
                            } else {
                                u32 t3 = (u32)(v5 & 0x1FFFFu);
                                u64 t4 = (u64)((u64)a1 + ((u64)(u32)t3 << 4));
                                u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                                u64 v7 = At<u64>((void*)t5, 0x0);
                                if (v7 == 0) {
                                    break;
                                } else {
                                    u32 v8 = At<u32>((void*)v7, 0x18);
                                    if (v8 != v5) {
                                        break;
                                    } else {
                                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                        u32 t6 = (u32)(v9 & 0x6u);
                                        if (t6 != 0x2u) {
                                            break;
                                        } else {
                                            u64 v10 = At<u64>((void*)v7, 0x0);
                                            u64 v11 = At<u64>((void*)v10, 0x10);
                                            u64 r0 = ((u64 (*)(u64, void*))v11)(v7, (u8*)l0 + 0x4);
                                            if ((u32)r0 != 0x6208A59Au) {
                                                break;
                                            } else {
                                                Fn_Init93AA20(v7, a1, self);
                                                u32 v12 = G_7101A04DF4;
                                                Fn_CEntityComponent_SendState(self, (u64)v12, a1);
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t2;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        }
                    } else {
                        if (l1 == 0) {
                            u64 v13 = self->mUnk140;
                            u32 v14 = At<u32>((void*)v13, 0x0);
                            if ((u32)(v14 + 0x1u) == 0) {
                                break;
                            } else {
                                u32 t7 = (u32)(v14 & 0x1FFFFu);
                                u64 t8 = (u64)((u64)a1 + ((u64)(u32)t7 << 4));
                                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                                u64 v15 = At<u64>((void*)t9, 0x0);
                                if (v15 == 0) {
                                    break;
                                } else {
                                    u32 v16 = At<u32>((void*)v15, 0x18);
                                    if (v16 != v14) {
                                        break;
                                    } else {
                                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                        u32 t10 = (u32)(v17 & 0x6u);
                                        if (t10 != 0x2u) {
                                            break;
                                        } else {
                                            u64 v18 = At<u64>((void*)v15, 0x0);
                                            u64 v19 = At<u64>((void*)v18, 0x10);
                                            u64 r3 = ((u64 (*)(u64, u64))v19)(v15, l0);
                                            if ((u32)r3 != 0x6208A59Au) {
                                                break;
                                            } else {
                                                Fn_Init93AA20(v15, a1, self);
                                                u32 v20 = G_7101A04DF4;
                                                Fn_CEntityComponent_SendState(self, (u64)v20, a1);
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            Fn_71006E3968((u8*)self + 0x118, l0, (u8*)l0 + 0x4);
                            u32 v21 = self->mUnk118;
                            if (v21 == 0) {
                                break;
                            } else {
                                u64 v22 = self->mUnk140;
                                u32 v23 = At<u32>((void*)v22, 0x0);
                                if ((u32)(v23 + 0x1u) == 0) {
                                    break;
                                } else {
                                    u32 t11 = (u32)(v23 & 0x1FFFFu);
                                    u64 t12 = (u64)((u64)a1 + ((u64)(u32)t11 << 4));
                                    u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                                    u64 v24 = At<u64>((void*)t13, 0x0);
                                    if (v24 == 0) {
                                        break;
                                    } else {
                                        u32 v25 = At<u32>((void*)v24, 0x18);
                                        if (v25 != v23) {
                                            break;
                                        } else {
                                            u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                            u32 t14 = (u32)(v26 & 0x6u);
                                            if (t14 != 0x2u) {
                                                break;
                                            } else {
                                                u64 v27 = At<u64>((void*)v24, 0x0);
                                                u64 v28 = At<u64>((void*)v27, 0x10);
                                                u64 r7 = ((u64 (*)(u64))v28)(v24);
                                                if ((u32)r7 != 0x6208A59Au) {
                                                    break;
                                                } else {
                                                    Fn_Init93AA20(v24, a1, self);
                                                    u32 v29 = G_7101A04DF4;
                                                    Fn_CEntityComponent_SendState(self, (u64)v29, a1);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                u64 v30 = (u64)(s32)self->mUnk118;
                u32 v31 = (u32)self->mUnk11C;
                if (v31 != 0) {
                    u64 v32 = (u64)(s32)self->mUnk134;
                    if ((u64)(u64)((u8*)v30 + 0x1) > v32) {
                        u64 t15 = (u64)(v32 << 1);
                        u64 t16 = (u64)((t15 > 0x1ull) ? t15 : 0x0ull + 1);
                        u64 l3 = t16;
                        for (;;) {
                            u64 t17 = (u64)(l3 << 1);
                            if (l3 < (u64)(u64)((u8*)v30 + 0x1)) {
                                l3 = t17;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_71006ECCA4((u8*)self + 0x118, l3);
                        u32 v33 = self->mUnk118;
                        u32 v34 = (u32)self->mUnk11C;
                        u32 t18 = (u32)(v33 + 0x1u);
                        self->mUnk118 = t18;
                        u32 m35;
                        if (t18 < 0x3u) {
                            m35 = v34;
                        } else {
                            u32 m27;
                            if (v34 == 0) {
                                u64 t19 = (u64)(s32)t18;
                                self->mUnk11C = 0x1;
                                Fn_7100611E00((u8*)self + 0x130, t19);
                                u64 v35 = (u64)(s32)self->mUnk120;
                                if (!((u32)v35 == 0)) {
                                    u64 t20 = (u64)(v35 << 2);
                                    u64 l4 = (u64)(u64)(u8*)self + 0x124;
                                    u64 l5 = t20;
                                    for (;;) {
                                        Fn_710073B2A0((u8*)self + 0x130, l4);
                                        u64 t21 = (u64)(l5 - 0x4ull);
                                        if (l5 != 0x4ull) {
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                            u64 nl5 = t21;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v36 = self->mUnk138;
                                self->mUnk140 = v36;
                                u32 v37 = (u32)self->mUnk11C;
                                m27 = v37;
                            } else {
                                m27 = v34;
                            }
                            m35 = m27;
                        }
                        if (m35 != 0) {
                            u64 v38 = self->mUnk138;
                            Fn_InsertU32Copies((u8*)self + 0x130, v38, 0x1, (loc8 + 0x64), 0x0);
                            u64 v39 = self->mUnk138;
                            self->mUnk140 = v39;
                        } else {
                            u32 v40 = self->mUnk120;
                            if (!(((v40 >> 31) & 1) != 0)) {
                                u32 m39;
                                if (v40 != 0) {
                                    u64 t22 = (u64)((u64)v40 << 2);
                                    u64 l6 = t22;
                                    for (;;) {
                                        u64 t23 = (u64)((u64)(u64)self + l6);
                                        u64 t24 = (u64)(l6 - 0x4ull);
                                        u32 v41 = At<u32>((void*)t23, 0x120);
                                        At<u32>((void*)t23, 0x124) = v41;
                                        if (l6 != 0x4ull) {
                                            l6 = t24;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v42 = self->mUnk120;
                                    u32 t25 = (u32)(v42 + 0x1u);
                                    m39 = t25;
                                } else {
                                    m39 = 0x1;
                                }
                                self->mUnk124 = v3;
                                self->mUnk120 = m39;
                            }
                        }
                    } else {
                        u32 t26 = (u32)((u32)v30 + 0x1u);
                        self->mUnk118 = t26;
                        u64 v43 = self->mUnk138;
                        Fn_InsertU32Copies((u8*)self + 0x130, v43, 0x1, (loc8 + 0x64), 0x0);
                        u64 v44 = self->mUnk138;
                        self->mUnk140 = v44;
                    }
                } else {
                    u64 m64;
                    u32 m63;
                    if ((u64)(u64)((u8*)v30 + 0x1) > 0x2ull) {
                        u64 t27 = (u64)((0x4ull > 0x1ull) ? 0x4ull : 0x0ull + 1);
                        u64 l7 = t27;
                        for (;;) {
                            u64 t28 = (u64)(l7 << 1);
                            if (l7 < (u64)(u64)((u8*)v30 + 0x1)) {
                                l7 = t28;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_71006ECCA4((u8*)self + 0x118, l7);
                        u32 v45 = self->mUnk118;
                        u32 v46 = (u32)self->mUnk11C;
                        m64 = (u64)v45;
                        m63 = v46;
                    } else {
                        m64 = v30;
                        m63 = 0x0;
                    }
                    u32 t29 = (u32)((u32)m64 + 0x1u);
                    self->mUnk118 = t29;
                    u32 m93;
                    if (t29 < 0x3u) {
                        m93 = m63;
                    } else {
                        u32 m85;
                        if (m63 == 0) {
                            u64 t30 = (u64)(s32)t29;
                            self->mUnk11C = 0x1;
                            Fn_7100611E00((u8*)self + 0x130, t30);
                            u64 v47 = (u64)(s32)self->mUnk120;
                            if (!((u32)v47 == 0)) {
                                u64 t31 = (u64)(v47 << 2);
                                u64 l8 = (u64)(u64)(u8*)self + 0x124;
                                u64 l9 = t31;
                                for (;;) {
                                    Fn_710073B2A0((u8*)self + 0x130, l8);
                                    u64 t32 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        u64 nl9 = t32;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v48 = self->mUnk138;
                            self->mUnk140 = v48;
                            u32 v49 = (u32)self->mUnk11C;
                            m85 = v49;
                        } else {
                            m85 = m63;
                        }
                        m93 = m85;
                    }
                    if (m93 != 0) {
                        u64 v50 = self->mUnk138;
                        Fn_InsertU32Copies((u8*)self + 0x130, v50, 0x1, (loc8 + 0x64), 0x0);
                        u64 v51 = self->mUnk138;
                        self->mUnk140 = v51;
                    } else {
                        u32 v52 = self->mUnk120;
                        if (!(((v52 >> 31) & 1) != 0)) {
                            u32 m97;
                            if (v52 != 0) {
                                u64 t33 = (u64)((u64)v52 << 2);
                                u64 l10 = t33;
                                for (;;) {
                                    u64 t34 = (u64)((u64)(u64)self + l10);
                                    u64 t35 = (u64)(l10 - 0x4ull);
                                    u32 v53 = At<u32>((void*)t34, 0x120);
                                    At<u32>((void*)t34, 0x124) = v53;
                                    if (l10 != 0x4ull) {
                                        l10 = t35;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v54 = self->mUnk120;
                                u32 t36 = (u32)(v54 + 0x1u);
                                m97 = t36;
                            } else {
                                m97 = 0x1;
                            }
                            self->mUnk124 = v3;
                            self->mUnk120 = m97;
                        }
                    }
                }
                Fn_71006EC924(a2, a1, self);
                u64 v55 = self->mUnk20;
                u32 v56 = G_7101A04DF0;
                u32 v57 = self->mUnk18;
                At<u32>(loc8, 0x0) = v57;
                u64 v58 = At<u64>((void*)v55, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r20 = Fn_memcpy((loc8 + 0x4), v58, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                for (;;) {
                    u32 t37 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t38 = (u32)(t37 + 0x1u);
                    u32 t39 = t37;
                    u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t40 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v59 = self->mUnk10;
                u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x30);
                if (!((u32)v60 == 0)) {
                    u64 v61 = At<u64>((void*)v59, 0x38);
                    u64 t41 = (u64)(v60 << 6);
                    f32 l11 = r20.f0;
                    f32 l12 = r20.f1;
                    f32 l13 = r20.f2;
                    f32 l14 = r20.f3;
                    u64 l15 = 0x0;
                    u64 l16 = v61;
                    u64 l17 = t41;
                    for (;;) {
                        u32 v62 = At<u32>((void*)l16, 0x0);
                        u64 m120;
                        if (v62 == v56) {
                            Pair2 p21 = Fn_FireConnection(self, a1, l16, (loc8 + 0x38), (loc8 + 0x0));
                            u64 r21 = p21.x;
                            u64 y21 = p21.y;
                            m120 = y21;
                        } else {
                            m120 = l15;
                        }
                        u64 t42 = (u64)(l17 - 0x40ull);
                        if (l17 != 0x40ull) {
                            u64 nl15 = m120;
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x40;
                            u64 nl17 = t42;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v63 = At<u64>(loc8, 0x40);
                u32 m134;
                for (;;) {
                    u32 t43 = __atomic_load_n((u32*)((u8*)v63 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t44 = (u32)(t43 - 0x1u);
                    u32 t45 = t43;
                    u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v63 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t46 != 0) {
                        continue;
                    } else {
                        m134 = t44;
                        break;
                    }
                }
                if ((s32)m134 <= (s32)0x0u) {
                    u64 v64 = At<u64>(loc8, 0x40);
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x8);
                    ((void (*)(u64))v66)(v64);
                }
                u64 v67 = self->mUnkA8;
                self->mUnkA0 = 0x0;
                At<u64>(self, 0xB4) = v67;
                u32 v68 = self->mUnkB0;
                self->mUnkBC = v68;
                m144 = 0x1;
            }
            m287 = m144;
        } else {
            u64 v69 = (u64)(s32)self->mUnk118;
            u32 v70 = (u32)self->mUnk11C;
            if (v70 != 0) {
                u64 v71 = (u64)(s32)self->mUnk134;
                if ((u64)(u64)((u8*)v69 + 0x1) > v71) {
                    u64 t47 = (u64)(v71 << 1);
                    u64 t48 = (u64)((t47 > 0x1ull) ? t47 : 0x0ull + 1);
                    u64 l18 = t48;
                    for (;;) {
                        u64 t49 = (u64)(l18 << 1);
                        if (l18 < (u64)(u64)((u8*)v69 + 0x1)) {
                            l18 = t49;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71006ECCA4((u8*)self + 0x118, l18);
                    u32 v72 = self->mUnk118;
                    u32 v73 = (u32)self->mUnk11C;
                    u32 t50 = (u32)(v72 + 0x1u);
                    self->mUnk118 = t50;
                    u32 m178;
                    if (t50 < 0x3u) {
                        m178 = v73;
                    } else {
                        u32 m170;
                        if (v73 == 0) {
                            u64 t51 = (u64)(s32)t50;
                            self->mUnk11C = 0x1;
                            Fn_7100611E00((u8*)self + 0x130, t51);
                            u64 v74 = (u64)(s32)self->mUnk120;
                            if (!((u32)v74 == 0)) {
                                u64 t52 = (u64)(v74 << 2);
                                u64 l19 = (u64)(u64)(u8*)self + 0x124;
                                u64 l20 = t52;
                                for (;;) {
                                    Fn_710073B2A0((u8*)self + 0x130, l19);
                                    u64 t53 = (u64)(l20 - 0x4ull);
                                    if (l20 != 0x4ull) {
                                        u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                                        u64 nl20 = t53;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v75 = self->mUnk138;
                            self->mUnk140 = v75;
                            u32 v76 = (u32)self->mUnk11C;
                            m170 = v76;
                        } else {
                            m170 = v73;
                        }
                        m178 = m170;
                    }
                    if (m178 != 0) {
                        u64 v77 = self->mUnk138;
                        Fn_InsertU32Copies((u8*)self + 0x130, v77, 0x1, (loc8 + 0x64), 0x0);
                        u64 v78 = self->mUnk138;
                        self->mUnk140 = v78;
                    } else {
                        u32 v79 = self->mUnk120;
                        if (!(((v79 >> 31) & 1) != 0)) {
                            u32 m182;
                            if (v79 != 0) {
                                u64 t54 = (u64)((u64)v79 << 2);
                                u64 l21 = t54;
                                for (;;) {
                                    u64 t55 = (u64)((u64)(u64)self + l21);
                                    u64 t56 = (u64)(l21 - 0x4ull);
                                    u32 v80 = At<u32>((void*)t55, 0x120);
                                    At<u32>((void*)t55, 0x124) = v80;
                                    if (l21 != 0x4ull) {
                                        l21 = t56;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v81 = self->mUnk120;
                                u32 t57 = (u32)(v81 + 0x1u);
                                m182 = t57;
                            } else {
                                m182 = 0x1;
                            }
                            self->mUnk124 = v3;
                            self->mUnk120 = m182;
                        }
                    }
                } else {
                    u32 t58 = (u32)((u32)v69 + 0x1u);
                    self->mUnk118 = t58;
                    u64 v82 = self->mUnk138;
                    Fn_InsertU32Copies((u8*)self + 0x130, v82, 0x1, (loc8 + 0x64), 0x0);
                    u64 v83 = self->mUnk138;
                    self->mUnk140 = v83;
                }
            } else {
                u64 m207;
                u32 m206;
                if ((u64)(u64)((u8*)v69 + 0x1) > 0x2ull) {
                    u64 t59 = (u64)((0x4ull > 0x1ull) ? 0x4ull : 0x0ull + 1);
                    u64 l22 = t59;
                    for (;;) {
                        u64 t60 = (u64)(l22 << 1);
                        if (l22 < (u64)(u64)((u8*)v69 + 0x1)) {
                            l22 = t60;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71006ECCA4((u8*)self + 0x118, l22);
                    u32 v84 = self->mUnk118;
                    u32 v85 = (u32)self->mUnk11C;
                    m207 = (u64)v84;
                    m206 = v85;
                } else {
                    m207 = v69;
                    m206 = 0x0;
                }
                u32 t61 = (u32)((u32)m207 + 0x1u);
                self->mUnk118 = t61;
                u32 m236;
                if (t61 < 0x3u) {
                    m236 = m206;
                } else {
                    u32 m228;
                    if (m206 == 0) {
                        u64 t62 = (u64)(s32)t61;
                        self->mUnk11C = 0x1;
                        Fn_7100611E00((u8*)self + 0x130, t62);
                        u64 v86 = (u64)(s32)self->mUnk120;
                        if (!((u32)v86 == 0)) {
                            u64 t63 = (u64)(v86 << 2);
                            u64 l23 = (u64)(u64)(u8*)self + 0x124;
                            u64 l24 = t63;
                            for (;;) {
                                Fn_710073B2A0((u8*)self + 0x130, l23);
                                u64 t64 = (u64)(l24 - 0x4ull);
                                if (l24 != 0x4ull) {
                                    u64 nl23 = (u64)(u64)(u8*)l23 + 0x4;
                                    u64 nl24 = t64;
                                    l23 = nl23;
                                    l24 = nl24;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v87 = self->mUnk138;
                        self->mUnk140 = v87;
                        u32 v88 = (u32)self->mUnk11C;
                        m228 = v88;
                    } else {
                        m228 = m206;
                    }
                    m236 = m228;
                }
                if (m236 != 0) {
                    u64 v89 = self->mUnk138;
                    Fn_InsertU32Copies((u8*)self + 0x130, v89, 0x1, (loc8 + 0x64), 0x0);
                    u64 v90 = self->mUnk138;
                    self->mUnk140 = v90;
                } else {
                    u32 v91 = self->mUnk120;
                    if (!(((v91 >> 31) & 1) != 0)) {
                        u32 m240;
                        if (v91 != 0) {
                            u64 t65 = (u64)((u64)v91 << 2);
                            u64 l25 = t65;
                            for (;;) {
                                u64 t66 = (u64)((u64)(u64)self + l25);
                                u64 t67 = (u64)(l25 - 0x4ull);
                                u32 v92 = At<u32>((void*)t66, 0x120);
                                At<u32>((void*)t66, 0x124) = v92;
                                if (l25 != 0x4ull) {
                                    l25 = t67;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v93 = self->mUnk120;
                            u32 t68 = (u32)(v93 + 0x1u);
                            m240 = t68;
                        } else {
                            m240 = 0x1;
                        }
                        self->mUnk124 = v3;
                        self->mUnk120 = m240;
                    }
                }
            }
            Fn_71006EC924(a2, a1, self);
            u64 v94 = self->mUnk20;
            u32 v95 = G_7101A04DF0;
            u32 v96 = self->mUnk18;
            At<u32>(loc8, 0x0) = v96;
            u64 v97 = At<u64>((void*)v94, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Floats4f r33 = Fn_memcpy((loc8 + 0x4), v97, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            for (;;) {
                u32 t69 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t70 = (u32)(t69 + 0x1u);
                u32 t71 = t69;
                u32 t72 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t71, t70, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t72 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v98 = self->mUnk10;
            u64 v99 = (u64)(s32)At<u32>((void*)v98, 0x30);
            if (!((u32)v99 == 0)) {
                u64 v100 = At<u64>((void*)v98, 0x38);
                u64 t73 = (u64)(v99 << 6);
                f32 l26 = r33.f0;
                f32 l27 = r33.f1;
                f32 l28 = r33.f2;
                f32 l29 = r33.f3;
                u64 l30 = 0x0;
                u64 l31 = v100;
                u64 l32 = t73;
                for (;;) {
                    u32 v101 = At<u32>((void*)l31, 0x0);
                    u64 m263;
                    if (v101 == v95) {
                        Pair2 p34 = Fn_FireConnection(self, a1, l31, (loc8 + 0x38), (loc8 + 0x0));
                        u64 r34 = p34.x;
                        u64 y34 = p34.y;
                        m263 = y34;
                    } else {
                        m263 = l30;
                    }
                    u64 t74 = (u64)(l32 - 0x40ull);
                    if (l32 != 0x40ull) {
                        u64 nl30 = m263;
                        u64 nl31 = (u64)(u64)(u8*)l31 + 0x40;
                        u64 nl32 = t74;
                        l30 = nl30;
                        l31 = nl31;
                        l32 = nl32;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v102 = At<u64>(loc8, 0x40);
            u32 m277;
            for (;;) {
                u32 t75 = __atomic_load_n((u32*)((u8*)v102 + 0x8), __ATOMIC_ACQUIRE);
                u32 t76 = (u32)(t75 - 0x1u);
                u32 t77 = t75;
                u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v102 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t78 != 0) {
                    continue;
                } else {
                    m277 = t76;
                    break;
                }
            }
            if ((s32)m277 <= (s32)0x0u) {
                u64 v103 = At<u64>(loc8, 0x40);
                u64 v104 = At<u64>((void*)v103, 0x0);
                u64 v105 = At<u64>((void*)v104, 0x8);
                ((void (*)(u64))v105)(v103);
            }
            u64 v106 = self->mUnkA8;
            self->mUnkA0 = 0x0;
            At<u64>(self, 0xB4) = v106;
            u32 v107 = self->mUnkB0;
            self->mUnkBC = v107;
            m287 = 0x1;
        }
        return m287;
    }
}
