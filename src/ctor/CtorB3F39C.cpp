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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71019E9A54 __asm__("g_71019E9A54");
extern u32 G_71019E9A6C __asm__("g_71019E9A6C");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710011D5C0(u64, void*, f32) __asm__("Fn_710011D5C0");
Result Fn_7100B3F9DC(void*, void*, void*) __asm__("Fn_7100B3F9DC");
u64 Fn_RunOpsE56A68(u64, u32, u32, u32) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
u64 Fn_SendStateFrom(void*, u32, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct ObjB3F39C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1A8];
    u8 mUnk1E0;  // 0x1E0
    u8 mUnk1E1;  // 0x1E1
    u8 mPad1E2[0x32];
    f32 mUnk214;  // 0x214
    f32 mUnk218;  // 0x218
    u8 mUnk21C;  // 0x21C
    u8 mUnk21D;  // 0x21D
    u8 mPad21E[0x16];
    u32 mUnk234;  // 0x234
    u8 mPad238[0x20];
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
};

u64 InitB3F39C(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, ObjB3F39C* self, u8* a1);

// 0x7100B3F39C
u64 InitB3F39C(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, ObjB3F39C* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    f32 v0 = At<f32>(self, 0x1D8);
    void* m17;
    u32 m18;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    u32 m19;
    if (v0 > 0.0f) {
        f32 v1 = At<f32>(self, 0x1DC);
        f32 t0 = v1 + f0;
        u64 v2 = self->mUnk30;
        f32 v3 = At<f32>((void*)v2, 0x544);
        f32 t1 = t0 + -100.0f;
        f32 t2 = (t1 >= 0.0f) ? 100.0f : t0;
        At<f32>(self, 0x1DC) = t2;
        u32 m3;
        f32 m2;
        if (!(v1 < v3)) {
            m3 = 0x0;
            m2 = v1;
        } else {
            u32 m1;
            f32 m0;
            if (t2 >= v3) {
                f32 v4 = At<f32>((void*)v2, 0x54C);
                u32 t3 = (u32)((v0 >= v4) ? 1 : 0);
                m1 = t3;
                m0 = v4;
            } else {
                m1 = 0x0;
                m0 = v1;
            }
            m3 = m1;
            m2 = m0;
        }
        u32 m8;
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m7;
        if (t2 >= v3) {
            f32 v5 = At<f32>((void*)v2, 0x550);
            f32 v6 = At<f32>((void*)v2, 0x540);
            f32 t4 = __builtin_elementwise_fma(-(v6), f0, v0);
            u32 t5 = (u32)((!(v0 >= v5)) ? 1 : 0);
            f32 t6 = 0.0f - t4;
            f32 t7 = (t6 >= 0.0f) ? 0.0f : t4;
            At<f32>(self, 0x1D8) = t7;
            u32 t8 = (u32)((t7 < v5) ? t5 : 0x0u + 1);
            m8 = t8;
            m4 = t7;
            m5 = v5;
            m6 = 0.0f;
            m7 = t6;
        } else {
            m8 = 0x1;
            m4 = v0;
            m5 = v3;
            m6 = t2;
            m7 = m2;
        }
        u64 v7 = At<u64>(a1, 0x10);
        u64 v8 = At<u64>((void*)v7, 0x8);
        u64 t9 = (u64)((u8*)v8) + 0x7F5D0ull;
        u64 v9 = At<u64>((void*)t9, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x1A0);
        u32 m10;
        if (v10 == 0) {
            m10 = 0x1;
        } else {
            u32 v11 = (u32)At<u8>((void*)v10, 0x98);
            u32 m9;
            if ((u32)(v11 & 0x78u) != 0) {
                m9 = 0x0;
            } else {
                m9 = 0x1;
            }
            m10 = m9;
        }
        u32 t10 = (u32)(m10 & m3);
        u32 t11 = (u32)(m10 & m8);
        m17 = a1;
        m18 = t11;
        m11 = m4;
        m12 = m5;
        m13 = m6;
        m14 = m7;
        m15 = 100.0f;
        m19 = t10;
    } else {
        m17 = a1;
        m18 = 0x1;
        m11 = v0;
        m12 = f1;
        m13 = f2;
        m14 = f3;
        m15 = f4;
        m19 = 0x0;
    }
    u64 t12 = (u64)((u8*)m17) + 0x6F0268ull;
    u64 v12 = At<u64>((void*)t12, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x820);
    At<u64>(loc8, 0x38) = v13;
    if (v13 != 0) {
        __atomic_add_fetch((u32*)((u8*)v13 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v14 = self->mUnk258;
    if (v14 != 0) {
        u32 v15 = (u32)self->mUnk1E1;
        u32 t17 = (u32)((v15 != 0x0u) ? 0x0u : m18);
        if (!(((t17 >> 0) & 1) != 0)) {
            u64 v16 = At<u64>((void*)v14, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x30);
            ((void (*)(u64, u32, f32, f32, f32, f32, f32))v17)(v14, 0x0, m11, m12, m13, m14, m15);
        }
        if (!(m19 == 0)) {
            u64 v18 = self->mUnk258;
            At<u8>(loc8, 0x30) = 0x0;
            u64 v19 = self->mUnk20;
            u64 v20 = At<u64>((void*)v18, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x28);
            ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*, f32, f32, f32, f32, f32))v21)(v18, v19, m17, 0x0, (loc8 + 0x38), 0x2, 0x0, (loc8 + 0x0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
    u64 v22 = self->mUnk260;
    if (!(v22 == 0)) {
        u32 v23 = (u32)self->mUnk1E1;
        u32 t18 = (u32)((v23 != 0x0u) ? 0x0u : m18);
        if (((t18 >> 0) & 1) == 0) {
            u64 v24 = At<u64>((void*)v22, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x30);
            ((void (*)(u64, u32, f32, f32, f32, f32, f32))v25)(v22, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        u32 v26 = (u32)self->mUnk1E0;
        if (v26 != 0) {
            u64 v27 = self->mUnk260;
            self->mUnk1E0 = 0x0;
            At<u8>(loc8, 0x30) = 0x0;
            u64 v28 = self->mUnk20;
            u64 v29 = At<u64>((void*)v27, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x28);
            ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*, f32, f32, f32, f32, f32))v30)(v27, v28, m17, 0x0, (loc8 + 0x38), 0x2, 0x0, (loc8 + 0x0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        u64 v31 = self->mUnk30;
        f32 v32 = At<f32>(self, 0x1D8);
        f32 v33 = At<f32>((void*)v31, 0x54C);
        f32 t19 = v32 - v33;
        f32 t20 = 0.0f - t19;
        f32 t21 = (t20 >= 0.0f) ? 0.0f : t19;
        f32 v34 = At<f32>((void*)v31, 0x548);
        f32 t22 = v34 - v33;
        if (!(!(t22 > 0.0f))) {
            u64 v35 = self->mUnk260;
            u64 v36 = At<u64>((void*)v35, 0x128);
            u64 v37 = At<u64>((void*)v36, 0xF8);
            if (!(v37 == 0)) {
                u32 v38 = At<u32>((void*)v37, 0x0);
                if (!((s32)v38 < (s32)0x1u)) {
                    u64 v39 = At<u64>((void*)v37, 0x8);
                    u64 v40 = At<u64>((void*)v37, 0x18);
                    u64 l0 = (u64)((u64)v39 + 0x8);
                    u64 l1 = v40;
                    u64 l2 = 0x0;
                    for (;;) {
                        u32 v41 = (u32)At<u8>((void*)l1, 0x0);
                        if ((u32)(v41 & 0x7u) != 0) {
                            if ((u64)v38 != (u64)((u64)l2 + 0x1)) {
                                u64 nl0 = (u64)((u64)l0 + 0x10);
                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 v42 = At<u64>((void*)l0, -0x8);
                            if (v42 == 0x401989D29827F205ull) {
                                u64 v43 = At<u64>((void*)l0, 0x0);
                                if (v43 != 0x87A597D76013B093ull) {
                                    if ((u64)v38 != (u64)((u64)l2 + 0x1)) {
                                        u64 nl0 = (u64)((u64)l0 + 0x10);
                                        u64 nl1 = (u64)((u64)l1 + 0x8);
                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    At<u16>(loc8, 0x0) = (u16)(u32)l2;
                                    if ((u32)(0xFFFFu & (u32)~(u32)l2) == 0) {
                                        break;
                                    } else {
                                        f32 t23 = t21 / t22;
                                        Fn_710011D5C0(v35, (loc8 + 0x0), t23);
                                        break;
                                    }
                                }
                            } else {
                                if ((u64)v38 != (u64)((u64)l2 + 0x1)) {
                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                    u64 nl1 = (u64)((u64)l1 + 0x8);
                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u32 v44 = (u32)self->mUnk1E1;
    if (v44 != 0) {
        self->mUnk1E1 = 0x0;
        At<u64>(self, 0x1D8) = 0x0;
    }
    u64 v45 = At<u64>(loc8, 0x38);
    u64 m95;
    if (v45 == 0) {
        m95 = v45;
    } else {
        u32 m84;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
        m84 = t25;
        u64 m89;
        if ((s32)m84 <= (s32)0x0u) {
            u64 r5 = Fn_71000FBF14(v45);
            m89 = r5;
        } else {
            m89 = v45;
        }
        m95 = m89;
    }
    u32 v46 = (u32)self->mUnk21C;
    u64 m107;
    if (v46 != 0) {
        f32 v47 = self->mUnk214;
        f32 t28 = v47 - f0;
        self->mUnk214 = t28;
        u64 m101;
        if (!(t28 <= 0.0f)) {
            m101 = m95;
        } else {
            self->mUnk21C = 0x0;
            At<u8>(loc8, 0xC) = 0x0;
            new ((loc8 + 0x38)) Result(Fn_7100B3F9DC(self, m17, (loc8 + 0x0)));
            u64 v48 = self->mUnk20;
            u32 v49 = At<u32>((void*)v48, 0x18);
            At<u32>(loc8, 0x0) = v49;
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), (loc8 + 0x38), 0x30);
            u32 v50 = G_71019E9A54;
            u64 r8 = Fn_SendStateFrom(self, (u64)v50, m17, (loc8 + 0x0));
            m101 = r8;
        }
        m107 = m101;
    } else {
        m107 = m95;
    }
    u32 v51 = (u32)self->mUnk21D;
    u64 m119;
    if (v51 != 0) {
        f32 v52 = self->mUnk218;
        f32 t29 = v52 - f0;
        self->mUnk218 = t29;
        u64 m113;
        if (!(t29 <= 0.0f)) {
            m113 = m107;
        } else {
            self->mUnk21D = 0x0;
            At<u8>(loc8, 0xC) = 0x0;
            new ((loc8 + 0x38)) Result(Fn_7100B3F9DC(self, m17, (loc8 + 0x0)));
            u64 v53 = self->mUnk20;
            u32 v54 = At<u32>((void*)v53, 0x18);
            At<u32>(loc8, 0x0) = v54;
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), (loc8 + 0x38), 0x30);
            u32 v55 = G_71019E9A6C;
            u64 r11 = Fn_SendStateFrom(self, (u64)v55, m17, (loc8 + 0x0));
            m113 = r11;
        }
        m119 = m113;
    } else {
        m119 = m107;
    }
    u64 v56 = self->mUnk20;
    u32 v57 = At<u32>((void*)v56, 0xF8);
    if (v57 == 0) {
        u64 v58 = At<u64>((void*)v56, 0xD0);
        u64 v59 = (u64)(s32)At<u32>((void*)v56, 0xC8);
        u64 m132;
        if ((u32)v59 == 0) {
            u64 t30 = (u64)&((f32*)(v58))[v59];
            u64 m121;
            if ((u8*)v58 != (u8*)t30) {
                u64 v60 = At<u64>((void*)v56, 0xB0);
                u64 t31 = (u64)(v58 - v58);
                u64 t32 = (u64)(v60 + t31);
                m121 = t32;
            } else {
                m121 = (u64)(u64)G_71013CE3C0;
            }
            m132 = m121;
        } else {
            u64 t33 = (u64)(v59 << 2);
            u64 m125;
            u64 l3 = v58;
            u64 l4 = t33;
            for (;;) {
                u32 v61 = At<u32>((void*)l3, 0x0);
                if (v61 == 0xDF31EC16u) {
                    u64 t34 = (u64)&((f32*)(v58))[v59];
                    if ((u8*)l3 != (u8*)t34) {
                        u64 v62 = At<u64>((void*)v56, 0xB0);
                        u64 t35 = (u64)(l3 - v58);
                        u64 t36 = (u64)(v62 + t35);
                        m125 = t36;
                        break;
                    } else {
                        m125 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t37 = (u64)(l4 - 0x4ull);
                    if (l4 != 0x4ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        u64 nl4 = t37;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m125 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m132 = m125;
        }
        u32 v63 = At<u32>((void*)m132, 0x0);
        if ((u32)(v63 + 0x1u) == 0) {
            return m119;
        } else {
            u64 t38 = (u64)((u64)v63 & 0x1FFFFull);
            u64 t39 = (u64)((u64)(u64)m17 + (t38 << 4));
            u64 t40 = (u64)((u8*)t39) + 0x570160ull;
            u64 v64 = At<u64>((void*)t40, 0x0);
            if (v64 == 0) {
                return m119;
            } else {
                u32 v65 = At<u32>((void*)v64, 0x18);
                if (v65 != v63) {
                    return m119;
                } else {
                    u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                    u32 t41 = (u32)(v66 & 0x6u);
                    if (t41 != 0x2u) {
                        return m119;
                    } else {
                        u64 v67 = At<u64>((void*)v64, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x10);
                        u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v68)(v64, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        if ((u32)r12 != 0xDF31EC16u) {
                            return r12;
                        } else {
                            u64 v69 = At<u64>((void*)v64, 0x148);
                            if (v69 != 0) {
                                u64 v70 = At<u64>((void*)v69, 0x0);
                                u64 v71 = At<u64>((void*)v70, 0x90);
                                u64 r13 = ((u64 (*)(u64))v71)(v69);
                                if (r13 == 0) {
                                    return r13;
                                } else {
                                    u32 v72 = self->mUnk234;
                                    if ((u32)(v72 + 0x1u) == 0) {
                                        return r13;
                                    } else {
                                        u64 v73 = At<u64>((void*)m17, 0x10);
                                        u64 v74 = self->mUnk30;
                                        u64 v75 = At<u64>((void*)v73, 0x8);
                                        u64 t42 = (u64)((u8*)v75) + 0x7F5F0ull;
                                        u64 v76 = At<u64>((void*)t42, 0x0);
                                        u64 v77 = At<u64>((void*)v76, 0x50);
                                        u64 v78 = (u64)(s32)At<u32>((void*)v76, 0x48);
                                        u64 t43 = (u64)(v77 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x14u);
                                        u64 m142;
                                        if ((s32)(u32)v78 < (s32)0x1u) {
                                            m142 = v77;
                                        } else {
                                            u64 t44 = (u64)&((f32*)(v78))[v78];
                                            u32 v79 = At<u32>((void*)v74, 0x200);
                                            u64 t45 = (u64)(t44 << 2);
                                            u64 t46 = (u64)(((unsigned __int128)(u64)t45 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                            u64 t47 = (u64)(t46 >> 4);
                                            u64 m136;
                                            u64 l5 = v77;
                                            u64 l6 = t47;
                                            for (;;) {
                                                u64 t48 = (u64)(l6 >> 1);
                                                u64 t49 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                                                u64 t51 = (u64)(l5 + t48 * 0x14ull);
                                                u32 v80 = At<u32>((void*)t51, 0x0);
                                                u64 t52 = (u64)(t48);
                                                if ((v80 < v79))  // cold
                                                    t52 = (u64)((u64)((u64)(l6 + t49)));  // cold
                                                u64 t53 = (u64)((v80 < v79) ? (u64)((u64)t51 + 0x14) : l5);
                                                if ((s64)t52 > (s64)0x0ull) {
                                                    u64 nl5 = t53;
                                                    u64 nl6 = t52;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    m136 = t53;
                                                    break;
                                                }
                                            }
                                            m142 = m136;
                                        }
                                        f32 m152;
                                        if (t43 == m142) {
                                            m152 = 0.5f;
                                        } else {
                                            u32 v81 = At<u32>((void*)v74, 0x200);
                                            u32 v82 = At<u32>((void*)m142, 0x0);
                                            f32 m147;
                                            if (v81 >= v82) {
                                                u64 v83 = At<u64>((void*)v76, 0x60);
                                                f32 m143;
                                                if (v83 == 0) {
                                                    m143 = 0.5f;
                                                } else {
                                                    u64 t54 = (u64)(m142 - v77);
                                                    u64 t55 = (u64)((s64)t54 >> 2);
                                                    u64 t56 = (u64)(t55 * 0x3333333333333338ull);
                                                    u64 t57 = (u64)((u8*)v83) + t56;
                                                    f32 v84 = At<f32>((void*)t57, 0x0);
                                                    f32 t58 = v84 + 0.5f;
                                                    m143 = t58;
                                                }
                                                m147 = m143;
                                            } else {
                                                m147 = 0.5f;
                                            }
                                            m152 = m147;
                                        }
                                        u32 t59 = (u32)(__builtin_floorf(m152) != __builtin_floorf(m152) ? 0 : __builtin_floorf(m152) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m152) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m152));
                                        u32 v85 = (u32)At<u16>((void*)r13, 0x16);
                                        u64 t60 = (u64)(r13 + (u64)v85);
                                        if (((v72 >> 31) & 1) != 0) {
                                            return Fn_RunOpsE56A68(t60, (u64)v72, (u64)t59, 0x0);
                                        } else {
                                            u64 t61 = (u64)(((u64)v72 >> 21) & 0x7);
                                            u64 t62 = (u64)((u64)v72 & 0x3Full);
                                            u64 t63 = (u64)&((u64*)(t60))[t61];
                                            u64 v86 = At<u64>((void*)t63, 0x30);
                                            u64 t64 = (u64)&((u64*)(v86))[t62];
                                            u64 v87 = At<u64>((void*)t64, 0x0);
                                            u32 t65 = (u32)((v72 >> 6) & 0x3FF);
                                            u64 t66 = (u64)&((f32*)(v87))[(u64)(u32)t65];
                                            At<u32>((void*)t66, 0x4) = t59;
                                            return t60;
                                        }
                                    }
                                }
                            } else {
                                return v69;
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v88 = At<u64>((void*)v56, 0x120);
        u64 v89 = At<u64>((void*)v88, 0x0);
        if (v89 == 0) {
            u64 v90 = At<u64>((void*)v56, 0xD0);
            u64 v91 = (u64)(s32)At<u32>((void*)v56, 0xC8);
            u64 m169;
            if ((u32)v91 == 0) {
                u64 t67 = (u64)&((f32*)(v90))[v91];
                u64 m158;
                if (v90 != t67) {
                    u64 v92 = At<u64>((void*)v56, 0xB0);
                    u64 t68 = (u64)(v90 - v90);
                    u64 t69 = (u64)(v92 + t68);
                    m158 = t69;
                } else {
                    m158 = (u64)(u64)G_71013CE3C0;
                }
                m169 = m158;
            } else {
                u64 t70 = (u64)(v91 << 2);
                u64 m162;
                u64 l7 = v90;
                u64 l8 = t70;
                for (;;) {
                    u32 v93 = At<u32>((void*)l7, 0x0);
                    if (v93 == 0xDF31EC16u) {
                        u64 t71 = (u64)&((f32*)(v90))[v91];
                        if (l7 != t71) {
                            u64 v94 = At<u64>((void*)v56, 0xB0);
                            u64 t72 = (u64)(l7 - v90);
                            u64 t73 = (u64)(v94 + t72);
                            m162 = t73;
                            break;
                        } else {
                            m162 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t74 = (u64)(l8 - 0x4ull);
                        if (l8 != 0x4ull) {
                            u64 nl7 = (u64)((u64)l7 + 0x4);
                            u64 nl8 = t74;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m162 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m169 = m162;
            }
            u32 v95 = At<u32>((void*)m169, 0x0);
            if ((u32)(v95 + 0x1u) == 0) {
                return v89;
            } else {
                u64 t75 = (u64)((u64)v95 & 0x1FFFFull);
                u64 t76 = (u64)((u64)(u64)m17 + (t75 << 4));
                u64 t77 = (u64)((u8*)t76) + 0x570160ull;
                u64 v96 = At<u64>((void*)t77, 0x0);
                if (v96 == 0) {
                    return v89;
                } else {
                    u32 v97 = At<u32>((void*)v96, 0x18);
                    if (v97 != v95) {
                        return v89;
                    } else {
                        u32 v98 = (u32)At<u8>((void*)v96, 0x1C);
                        u32 t78 = (u32)(v98 & 0x6u);
                        if (t78 != 0x2u) {
                            return v89;
                        } else {
                            u64 v99 = At<u64>((void*)v96, 0x0);
                            u64 v100 = At<u64>((void*)v99, 0x10);
                            u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v100)(v96, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            if ((u32)r15 != 0xDF31EC16u) {
                                return r15;
                            } else {
                                u64 v101 = At<u64>((void*)v96, 0x148);
                                if (v101 != 0) {
                                    u64 v102 = At<u64>((void*)v101, 0x0);
                                    u64 v103 = At<u64>((void*)v102, 0x90);
                                    u64 r16 = ((u64 (*)(u64))v103)(v101);
                                    if (r16 == 0) {
                                        return r16;
                                    } else {
                                        u32 v104 = self->mUnk234;
                                        if ((u32)(v104 + 0x1u) == 0) {
                                            return r16;
                                        } else {
                                            u64 v105 = At<u64>((void*)m17, 0x10);
                                            u64 v106 = self->mUnk30;
                                            u64 v107 = At<u64>((void*)v105, 0x8);
                                            u64 t79 = (u64)((u8*)v107) + 0x7F5F0ull;
                                            u64 v108 = At<u64>((void*)t79, 0x0);
                                            u64 v109 = At<u64>((void*)v108, 0x50);
                                            u64 v110 = (u64)(s32)At<u32>((void*)v108, 0x48);
                                            u64 t80 = (u64)(v109 + (u64)(s64)(s32)(u32)v110 * (u64)(s64)(s32)0x14u);
                                            u64 m179;
                                            if ((s32)(u32)v110 < (s32)0x1u) {
                                                m179 = v109;
                                            } else {
                                                u64 t81 = (u64)&((f32*)(v110))[v110];
                                                u32 v111 = At<u32>((void*)v106, 0x200);
                                                u64 t82 = (u64)(t81 << 2);
                                                u64 t83 = (u64)(((unsigned __int128)(u64)t82 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                u64 t84 = (u64)(t83 >> 4);
                                                u64 m173;
                                                u64 l9 = v109;
                                                u64 l10 = t84;
                                                for (;;) {
                                                    u64 t85 = (u64)(l10 >> 1);
                                                    u64 t86 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                                    u64 t87 = (u64)(l10 + t86);
                                                    u64 t88 = (u64)(l9 + t85 * 0x14ull);
                                                    u32 v112 = At<u32>((void*)t88, 0x0);
                                                    u64 t89 = (u64)((v112 < v111) ? t87 : t85);
                                                    u64 t90 = (u64)((v112 < v111) ? (u64)((u64)t88 + 0x14) : l9);
                                                    if ((s64)t89 > (s64)0x0ull) {
                                                        u64 nl9 = t90;
                                                        u64 nl10 = t89;
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        continue;
                                                    } else {
                                                        m173 = t90;
                                                        break;
                                                    }
                                                }
                                                m179 = m173;
                                            }
                                            f32 m189;
                                            if (t80 == m179) {
                                                m189 = 0.5f;
                                            } else {
                                                u32 v113 = At<u32>((void*)v106, 0x200);
                                                u32 v114 = At<u32>((void*)m179, 0x0);
                                                f32 m184;
                                                if (v113 >= v114) {
                                                    u64 v115 = At<u64>((void*)v108, 0x60);
                                                    f32 m180;
                                                    if (v115 == 0) {
                                                        m180 = 0.5f;
                                                    } else {
                                                        u64 t91 = (u64)(m179 - v109);
                                                        u64 t92 = (u64)((s64)t91 >> 2);
                                                        u64 t93 = (u64)(t92 * 0x3333333333333338ull);
                                                        u64 t94 = (u64)((u8*)v115) + t93;
                                                        f32 v116 = At<f32>((void*)t94, 0x0);
                                                        f32 t95 = v116 + 0.5f;
                                                        m180 = t95;
                                                    }
                                                    m184 = m180;
                                                } else {
                                                    m184 = 0.5f;
                                                }
                                                m189 = m184;
                                            }
                                            u32 t96 = (u32)(__builtin_floorf(m189) != __builtin_floorf(m189) ? 0 : __builtin_floorf(m189) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m189) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m189));
                                            u32 v117 = (u32)At<u16>((void*)r16, 0x16);
                                            u64 t97 = (u64)(r16 + (u64)v117);
                                            if (((v104 >> 31) & 1) != 0) {
                                                return Fn_RunOpsE56A68(t97, (u64)v104, (u64)t96, 0x0);
                                            } else {
                                                u64 t98 = (u64)(((u64)v104 >> 21) & 0x7);
                                                u64 t99 = (u64)((u64)v104 & 0x3Full);
                                                u64 t100 = (u64)&((u64*)(t97))[t98];
                                                u64 v118 = At<u64>((void*)t100, 0x30);
                                                u64 t101 = (u64)&((u64*)(v118))[t99];
                                                u64 v119 = At<u64>((void*)t101, 0x0);
                                                u32 t102 = (u32)((v104 >> 6) & 0x3FF);
                                                u64 t103 = (u64)&((f32*)(v119))[(u64)(u32)t102];
                                                At<u32>((void*)t103, 0x4) = t96;
                                                return t97;
                                            }
                                        }
                                    }
                                } else {
                                    return v101;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 v120 = At<u64>((void*)v89, 0x0);
            u64 v121 = At<u64>((void*)v120, 0x90);
            u64 r18 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v121)(v89, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if (r18 == 0) {
                return r18;
            } else {
                u32 v122 = self->mUnk234;
                if ((u32)(v122 + 0x1u) == 0) {
                    return r18;
                } else {
                    u64 v123 = At<u64>((void*)m17, 0x10);
                    u64 v124 = self->mUnk30;
                    u64 v125 = At<u64>((void*)v123, 0x8);
                    u64 t104 = (u64)((u8*)v125) + 0x7F5F0ull;
                    u64 v126 = At<u64>((void*)t104, 0x0);
                    u64 v127 = At<u64>((void*)v126, 0x50);
                    u64 v128 = (u64)(s32)At<u32>((void*)v126, 0x48);
                    u64 t105 = (u64)(v127 + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)0x14u);
                    u64 m201;
                    if ((s32)(u32)v128 < (s32)0x1u) {
                        m201 = v127;
                    } else {
                        u64 t106 = (u64)&((f32*)(v128))[v128];
                        u32 v129 = At<u32>((void*)v124, 0x200);
                        u64 t107 = (u64)(t106 << 2);
                        u64 t108 = (u64)(((unsigned __int128)(u64)t107 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t109 = (u64)(t108 >> 4);
                        u64 m195;
                        u64 l11 = v127;
                        u64 l12 = t109;
                        for (;;) {
                            u64 t110 = (u64)(l12 >> 1);
                            u64 t111 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                            u64 t112 = (u64)(l12 + t111);
                            u64 t113 = (u64)(l11 + t110 * 0x14ull);
                            u32 v130 = At<u32>((void*)t113, 0x0);
                            u64 t114 = (u64)((v130 < v129) ? t112 : t110);
                            u64 t115 = (u64)((v130 < v129) ? (u64)((u64)t113 + 0x14) : l11);
                            if ((s64)t114 > (s64)0x0ull) {
                                u64 nl11 = t115;
                                u64 nl12 = t114;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m195 = t115;
                                break;
                            }
                        }
                        m201 = m195;
                    }
                    f32 m211;
                    if (t105 == m201) {
                        m211 = 0.5f;
                    } else {
                        u32 v131 = At<u32>((void*)v124, 0x200);
                        u32 v132 = At<u32>((void*)m201, 0x0);
                        f32 m206;
                        if (v131 >= v132) {
                            u64 v133 = At<u64>((void*)v126, 0x60);
                            f32 m202;
                            if (v133 == 0) {
                                m202 = 0.5f;
                            } else {
                                u64 t116 = (u64)(m201 - v127);
                                u64 t117 = (u64)((s64)t116 >> 2);
                                u64 t118 = (u64)(t117 * 0x3333333333333338ull);
                                u64 t119 = (u64)((u8*)v133) + t118;
                                f32 v134 = At<f32>((void*)t119, 0x0);
                                f32 t120 = v134 + 0.5f;
                                m202 = t120;
                            }
                            m206 = m202;
                        } else {
                            m206 = 0.5f;
                        }
                        m211 = m206;
                    }
                    u32 t121 = (u32)(__builtin_floorf(m211) != __builtin_floorf(m211) ? 0 : __builtin_floorf(m211) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m211) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m211));
                    u32 v135 = (u32)At<u16>((void*)r18, 0x16);
                    u64 t122 = (u64)(r18 + (u64)v135);
                    if (((v122 >> 31) & 1) != 0) {
                        return Fn_RunOpsE56A68(t122, (u64)v122, (u64)t121, 0x0);
                    } else {
                        u64 t123 = (u64)(((u64)v122 >> 21) & 0x7);
                        u64 t124 = (u64)((u64)v122 & 0x3Full);
                        u64 t125 = (u64)&((u64*)(t122))[t123];
                        u64 v136 = At<u64>((void*)t125, 0x30);
                        u64 t126 = (u64)&((u64*)(v136))[t124];
                        u64 v137 = At<u64>((void*)t126, 0x0);
                        u32 t127 = (u32)((v122 >> 6) & 0x3FF);
                        u64 t128 = (u64)&((f32*)(v137))[(u64)(u32)t127];
                        At<u32>((void*)t128, 0x4) = t121;
                        return t122;
                    }
                }
            }
        }
    }
}
