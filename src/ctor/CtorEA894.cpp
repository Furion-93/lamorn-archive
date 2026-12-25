// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71000EADF4(void*, u64) __asm__("Fn_71000EADF4");
u64 Fn_71000EAE40(void*, void*, void*, u64, void*, u64, u64, u64) __asm__("Fn_71000EAE40");
u64 Fn_71000EB120(void*, u64, u64) __asm__("Fn_71000EB120");
Result Fn_71000EB320(u64, void*, void*, f32) __asm__("Fn_71000EB320");
u64 Fn_71000EB560(void*, u64) __asm__("Fn_71000EB560");
Result Fn_71000EB760(u64, void*, void*, f32, f32) __asm__("Fn_71000EB760");
u64 Fn_71000EB91C(u64, void*, u64, u64, void*) __asm__("Fn_71000EB91C");
void Fn_71002105D8(u64) __asm__("Fn_71002105D8");
u64 Fn_710029F348(void*) __asm__("Fn_710029F348");
u64 Fn_71003871E0(void*, void*) __asm__("Fn_71003871E0");
void Fn_NodeTreeNode_SetValue(u64, u64) __asm__("_ZN12NodeTreeNode8SetValueEs");
void Fn_Optional62CCBC_Emplace(void*, void*) __asm__("_ZN14Optional62CCBC7EmplaceEPKv");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjEA894 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x3];
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x84];
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mPad164[0xC64];
    u8 mUnkDC8;  // 0xDC8
    u8 mUnkDC9;  // 0xDC9
    u8 mUnkDCA;  // 0xDCA
};

u64 InitEA894(ObjEA894* self, u8* a1, f32 f0);

// 0x71000EA894
u64 InitEA894(ObjEA894* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk10;
    u64 v1 = self->mUnk30;
    u32 v2 = At<u32>((void*)v0, 0x50);
    if (v2 != 0) {
        u64 v3 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v3;
        u64 l3 = (u64)v2;
        u64 l4 = v3;
        for (;;) {
            u32 v4 = (u32)At<u8>((void*)l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m2;
            u64 m1;
            if (((v4 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m3 = (u64)v6;
                m4 = v5;
                m2 = r0;
                m1 = r0;
            } else {
                m3 = l3;
                m4 = l4;
                m2 = (u64)(u64)(u8*)l2 + 0x30;
                m1 = l1;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                break;
            } else {
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u32 v7 = (u32)At<u8>((void*)v1, 0x81);
    if (v7 != 0) {
        u64 v8 = At<u64>((void*)v1, 0x60);
        if (!(v8 == 0)) {
            u32 v9 = self->mUnkCC;
            if (!((u32)(v9 + 0x1u) == 0)) {
                u64 t1 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v10 = At<u64>((void*)t3, 0x0);
                if (!(v10 == 0)) {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    if (!(v11 != v9)) {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t4 = (u32)(v12 & 0x6u);
                        if (!(t4 != 0x2u)) {
                            u64 v13 = At<u64>((void*)v10, 0x20);
                            if (!(v13 == 0)) {
                                u64 r1 = Fn_71000EB560(a1, v13);
                                if (!(r1 == 0)) {
                                    u32 v14 = At<u32>((void*)v1, 0x60);
                                    u32 m18;
                                    if ((s32)v14 < (s32)0x1u) {
                                        m18 = 0x811C9DC5;
                                    } else {
                                        u64 v15 = At<u64>((void*)v1, 0x50);
                                        u32 m16;
                                        u64 l5 = v15;
                                        u64 l6 = 0x811C9DC5;
                                        u64 l7 = (u64)v14;
                                        for (;;) {
                                            u32 v16 = (u32)At<u8>((void*)l5, 0x0);
                                            u32 t5 = (u32)((u32)l7 - 0x1u);
                                            u32 t6 = (u32)((u32)l6 ^ v16);
                                            u32 t7 = (u32)(t6 * 0x1000193u);
                                            if ((u32)l7 != 0x1u) {
                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                                u64 nl6 = (u64)t7;
                                                u64 nl7 = (u64)t5;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m16 = t7;
                                                break;
                                            }
                                        }
                                        m18 = m16;
                                    }
                                    u64 v17 = At<u64>((void*)r1, 0x8);
                                    u64 v18 = At<u64>((void*)v17, 0x18);
                                    u64 v19 = At<u64>((void*)v18, 0x18);
                                    u64 v20 = At<u64>((void*)v19, 0x8);
                                    u32 v21 = (u32)At<u16>((void*)v20, 0x0);
                                    u32 m26;
                                    if ((u64)v21 == 0) {
                                        m26 = 0xFFFFFFFF;
                                    } else {
                                        u32 m23;
                                        u64 l8 = (u64)(u64)(u8*)v20 + 0x8;
                                        u64 l9 = (u64)v21;
                                        u64 l10 = (u64)(u64)(u8*)v19 + 0x10;
                                        for (;;) {
                                            u32 v22 = At<u32>((void*)l8, 0x0);
                                            if (v22 == m18) {
                                                u32 v23 = At<u32>((void*)l10, 0x0);
                                                m23 = v23;
                                                break;
                                            } else {
                                                u64 t8 = (u64)(l9 - 0x1ull);
                                                if (l9 != 0x1ull) {
                                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                                    u64 nl9 = t8;
                                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    m23 = 0xFFFFFFFF;
                                                    break;
                                                }
                                            }
                                        }
                                        m26 = m23;
                                    }
                                    self->mUnkD0 = m26;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v24 = self->mUnk20;
    u32 v25 = (u32)self->mUnkC8;
    u64 m51;
    if (v25 != 0) {
        m51 = v24;
    } else {
        u64 v26 = self->mUnk30;
        u64 v27 = At<u64>((void*)v24, 0x90);
        u64 r2 = Fn_71003871E0((u8*)v26 + 0x88, (u8*)v27 + 0x10);
        u32 v28 = (u32)self->mUnkC8;
        if (!(v28 != 0)) {
            self->mUnkC8 = 0x1;
        }
        u64 v29 = self->mUnk20;
        self->mUnkC0 = r2;
        m51 = v29;
    }
    u32 v30 = (u32)self->mUnkDCA;
    u32 t9 = (u32)((v30 != 0x0u) ? 0x2u : ~0x0u);
    u64 r3 = Fn_71000EB120(a1, m51, (u64)t9);
    u32 v31 = (u32)self->mUnkC8;
    u32 v32 = (u32)self->mUnkDC8;
    u64 v33 = self->mUnk20;
    u64 t10 = (u64)((v31 == 0x0u) ? 0x0ull : (u64)(u64)((u8*)self + 0xC0));
    u64 v34 = At<u64>((void*)v33, 0x90);
    u64 r4 = Fn_71000EAE40((u8*)v1 + 0x8, self, (u8*)self + 0x150, t10, (u8*)v34 + 0x90, v34, (u64)v32, (u64)(u32)r3);
    if (!(r4 == 0)) {
        u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r5, 0x0) = r4;
        At<u32>((void*)r5, 0x10) = 0x0;
        At<u32>((void*)r5, 0x14) = 0x0;
        u64 v35 = self->mUnk158;
        if (v35 != r5) {
            self->mUnk158 = r5;
            if (!(v35 == 0)) {
                Fn_71002105D8(v35);
                u64 v36 = At<u64>(G_710182C348, 0x10);
                u64 v37 = At<u64>(G_710182C348, 0);
                u64 t11 = (u64)(v35 - v37);
                u64 t12 = (u64)(t11 >> 17);
                u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                u64 t14 = (u64)((u8*)v36) + t13;
                u64 v38 = At<u64>((void*)t14, 0x0);
                u64 v39 = At<u64>(G_710182C348, 0x20);
                u64 t15 = (u64)((v38 == 0x0ull) ? v39 : v38);
                if (!(t15 == 0)) {
                    u64 v40 = At<u64>((void*)t15, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x30);
                    ((void (*)(u64, u64))v41)(t15, v35);
                }
            }
        }
        u32 v42 = At<u32>((void*)v1, 0x68);
        if (v42 != 0x1344B4AAu) {
            u64 v43 = At<u64>(a1, 0x6F0270);
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0xA8);
            u64 r8 = ((u64 (*)(u64, void*))v45)(v43, (u8*)v1 + 0x68);
            Fn_NodeTreeNode_SetValue(r4, (u64)(u32)r8);
        }
        u64 v46 = At<u64>((void*)r4, 0x0);
        u64 v47 = At<u64>((void*)v46, 0xE0);
        ((void (*)(u64, void*, u64))v47)(r4, (u8*)v1 + 0x3C, 0x1);
    }
    u64 v48 = self->mUnk158;
    if (!(v48 == 0)) {
        u64 v49 = At<u64>((void*)v24, 0x38);
        Floats4f r11 = Fn_RotationToQuat(v49);
        u64 v50 = At<u64>((void*)v48, 0x0);
        f32 v51 = At<f32>((void*)v49, 0xC);
        f32 v52 = At<f32>((void*)v49, 0x1C);
        f32 v53 = At<f32>((void*)v49, 0x2C);
        f32 v54 = At<f32>((void*)v49, 0x30);
        u64 v55 = At<u64>((void*)v50, 0x18);
        u64 v56 = At<u64>((void*)v50, 0x38);
        f32 v57 = At<f32>((void*)v49, 0x34);
        f32 v58 = At<f32>((void*)v49, 0x38);
        u32 v59 = At<u32>((void*)v55, 0x28);
        u64 t16 = (u64)((u64)v59 & 0x7FFull);
        u64 t17 = (u64)(v56 + (t16 << 2));
        At<f32>((void*)t17, 0x0) = r11.f0;
        At<f32>((void*)t17, 0x4) = r11.f1;
        At<f32>((void*)t17, 0x8) = r11.f2;
        At<f32>((void*)t17, 0xC) = r11.f3;
        u32 v60 = At<u32>((void*)v55, 0x30);
        u64 t18 = (u64)((u64)v60 & 0x7FFull);
        f32 t19 = v54 + -0.0009765625f;
        f32 t20 = v57 + -0.0009765625f;
        f32 t21 = v58 + -0.0009765625f;
        u64 v61 = At<u64>((void*)v50, 0x38);
        u64 t22 = (u64)(v61 + (t18 << 2));
        f32 t23 = (t19 >= 0.0f) ? v54 : 0.0009765625f;
        f32 t24 = (t20 >= 0.0f) ? v57 : 0.0009765625f;
        f32 t25 = (t21 >= 0.0f) ? v58 : 0.0009765625f;
        At<f32>((void*)t22, 0x0) = t23;
        At<f32>((void*)t22, 0x4) = t24;
        At<f32>((void*)t22, 0x8) = t25;
        u32 v62 = At<u32>((void*)v55, 0x2C);
        u64 v63 = At<u64>((void*)v50, 0x38);
        u64 t26 = (u64)((u64)v62 & 0x7FFull);
        u64 t27 = (u64)(v63 + (t26 << 2));
        At<f32>((void*)t27, 0x0) = v51;
        At<f32>((void*)t27, 0x4) = v52;
        At<f32>((void*)t27, 0x8) = v53;
    }
    u32 v64 = (u32)At<u8>((void*)v1, 0x7D);
    if (v64 != 0) {
        new ((frame + 0x0)) Result(Fn_71000EB760(v24, (u8*)v1 + 0x18, (u8*)v1 + 0x18, 1.0f, 0.0f));
    } else {
        u64 v65 = At<u64>((void*)v24, 0x38);
        new ((frame + 0x0)) Result(Fn_71000EB320(v24, (u8*)v65 + 0x3C, (u8*)v1 + 0x18, 1.0f));
    }
    u32 v66 = At<u32>(frame, 0x0);
    self->mUnk160 = v66;
    u64 v67 = self->mUnk30;
    u32 v68 = (u32)At<u8>((void*)v67, 0x7C);
    u64 r14 = Fn_71000EADF4((u8*)self + 0x160, (u64)v68);
    u32 v69 = self->mUnk160;
    if (!((u32)(v69 + 0x1u) == 0)) {
        u32 v70 = (u32)At<u8>((void*)v1, 0x7F);
        u32 m95;
        if (v70 != 0) {
            m95 = 0x1;
        } else {
            u64 t28 = (u64)((u64)v69 & 0x7Full);
            u64 t29 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x3B8u);
            u32 v71 = At<u32>((void*)t29, 0x8);
            u64 m94;
            if (v71 != v69) {
                m94 = t28;
            } else {
                u64 t30 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x3B8u);
                u32 v72 = (u32)At<u8>((void*)t30, 0x28);
                u32 m92;
                if (v72 == 0) {
                    m92 = 0x0;
                } else {
                    u64 t31 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x3B8u);
                    u64 v73 = At<u64>((void*)t31, 0x20);
                    u32 v74 = (u32)At<u8>((void*)v73, 0x18);
                    u32 t32 = (u32)(v74 & 0x1u);
                    m92 = t32;
                }
                m94 = (u64)m92;
            }
            u32 t33 = (u32)((v71 == v69) ? 1 : 0);
            u32 t34 = (u32)(t33 & (u32)m94);
            m95 = t34;
        }
        self->mUnkDC9 = (u8)m95;
    }
    u32 v75 = At<u32>((void*)v1, 0x28);
    u64 m129;
    if (v75 != 0x1344B4AAu) {
        u64 v76 = At<u64>(a1, 0x6F02F0);
        u64 m122;
        if (v76 == 0) {
            m122 = r14;
        } else {
            u64 v77 = (u64)(s32)At<u32>((void*)v76, 0x390);
            u64 m115;
            if ((u32)v77 == 0) {
                m115 = r14;
            } else {
                u64 v78 = At<u64>((void*)v76, 0x398);
                u64 t35 = (u64)(v77 + (v77 << 1));
                u64 t36 = (u64)(t35 << 3);
                u64 m108;
                u64 l11 = t36;
                u64 l12 = v78;
                for (;;) {
                    u32 v79 = At<u32>((void*)l12, 0x0);
                    if (v79 == v75) {
                        u32 v80 = At<u32>((void*)l12, 0x14);
                        if ((u32)(v80 + 0x1u) == 0) {
                            m108 = r14;
                            break;
                        } else {
                            u64 t37 = (u64)((u64)v80 & 0x1FFFFull);
                            u64 t38 = (u64)((u64)(u64)a1 + (t37 << 4));
                            u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                            u64 v81 = At<u64>((void*)t39, 0x0);
                            if (v81 == 0) {
                                m108 = r14;
                                break;
                            } else {
                                u32 v82 = At<u32>((void*)v81, 0x18);
                                if (v82 != v80) {
                                    m108 = r14;
                                    break;
                                } else {
                                    u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
                                    u32 t40 = (u32)(v83 & 0x6u);
                                    if (t40 != 0x2u) {
                                        m108 = r14;
                                        break;
                                    } else {
                                        u64 v84 = At<u64>((void*)v81, 0x0);
                                        u64 v85 = At<u64>((void*)v84, 0x10);
                                        u64 r15 = ((u64 (*)(u64))v85)(v81);
                                        if ((u32)r15 != 0xA6EED34Fu) {
                                            m108 = r15;
                                            break;
                                        } else {
                                            At<u8>(frame, 0x38) = 0x0;
                                            u64 v86 = At<u64>((void*)v81, 0x30);
                                            u32 v87 = (u32)At<u8>((void*)v86, 0x2F9);
                                            if (v87 != 0) {
                                                Fn_Optional62CCBC_Emplace((frame + 0x0), (u8*)v86 + 0x2C0);
                                            }
                                            u64 v88 = self->mUnk20;
                                            u64 r17 = Fn_71000EB91C(v76, a1, v81, v88, (frame + 0x0));
                                            u32 v89 = (u32)At<u8>(frame, 0x38);
                                            if (v89 == 0) {
                                                m108 = r17;
                                                break;
                                            } else {
                                                u64 r18 = Fn_710029F348((frame + 0x8));
                                                m108 = r18;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t41 = (u64)(l11 - 0x18ull);
                        if (l11 != 0x18ull) {
                            u64 nl11 = t41;
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x18;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m108 = r14;
                            break;
                        }
                    }
                }
                m115 = m108;
            }
            m122 = m115;
        }
        m129 = m122;
    } else {
        m129 = r14;
    }
    return m129;
}
