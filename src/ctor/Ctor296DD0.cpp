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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710017316C(u64) __asm__("Fn_710017316C");
void Fn_710121F4A8(void*, u64, u64, u64) __asm__("Fn_710121F4A8");
Pair2 Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Get28F0E0(void*, u64) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj296DD0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x130];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x3];
    u8 mUnk138;  // 0x138
    u8 mPad139[0x3];
    f32 mUnk13C;  // 0x13C
    u8 mUnk140;  // 0x140
};

void Init296DD0(Obj296DD0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x7100296DD0
void Init296DD0(Obj296DD0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x110];
    u32 v0 = (u32)self->mUnk140;
    u32 v1 = (u32)self->mUnk138;
    At<u64>(frame, 0x28) = a1;
    self->mUnk140 = 0x0;
    At<u32>(frame, 0x20) = v0;
    At<u64>(frame, 0x10) = a3;
    At<u64>(frame, 0x18) = a4;
    void* m58;
    void* m57;
    if (v1 == 0) {
        u64 v2 = At<u64>(a2, 0x20);
        u64 v3 = At<u64>((void*)v2, 0xF0);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m11;
        if ((u32)v4 == 0) {
            u64 t0 = (u64)(v3 + (v4 << 2));  // warm 1
            u64 m0;  // warm 1
            if (v3 == t0) {  // warm 1
                m0 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v5 = At<u64>((void*)v2, 0xB0);  // cold
                u64 t1 = (u64)(v3 - v3);  // cold
                u64 t2 = (u64)(v5 + t1);  // cold
                m0 = t2;  // cold
            }
            m11 = m0;  // cold
        } else {
            u64 t3 = (u64)(v4 << 2);
            u64 m4;
            u64 l0 = v3;
            u64 l1 = t3;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0x97EE0FEAu) {
                    u64 t4 = (u64)(v3 + (v4 << 2));  // cold
                    if (l0 == t4) {  // cold
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0xB0);  // cold
                        u64 t5 = (u64)(l0 - v3);  // cold
                        u64 t6 = (u64)(v7 + t5);  // cold
                        m4 = t6;  // cold
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v8 = At<u32>((void*)m11, 0x0);
        void* m50;
        if ((u32)(v8 + 0x1u) == 0) {
            m50 = G_71013CB294;
        } else {
            u64 v9 = At<u64>(frame, 0x28);
            u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t9 = (u64)&((Stride<16>*)(v9))[t8];
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v10 = At<u64>((void*)t10, 0x0);
            void* m43;
            if (v10 == 0) {
                m43 = G_71013CB294;
            } else {
                u32 v11 = At<u32>((void*)v10, 0x18);
                void* m36;
                if (v11 != v8) {
                    m36 = G_71013CB294;
                } else {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t11 = (u32)(v12 & 0x6u);
                    void* m29;
                    if (t11 != 0x2u) {
                        m29 = G_71013CB294;
                    } else {
                        u64 v13 = At<u64>((void*)v10, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u32 r0 = ((u32 (*)(u64))v14)(v10);
                        void* m22;
                        if (r0 != 0x97EE0FEAu) {
                            m22 = G_71013CB294;
                        } else {
                            u64 v15 = At<u64>((void*)v10, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            u32 r1 = ((u32 (*)(u64))v16)(v10);
                            void* m15;
                            if (r1 != 0x97EE0FEAu) {
                                m15 = G_71013CB294;
                            } else {
                                u64 v17 = At<u64>((void*)v10, 0x30);
                                m15 = (u8*)v17 + 0x8;
                            }
                            m22 = m15;
                        }
                        m29 = m22;
                    }
                    m36 = m29;
                }
                m43 = m36;
            }
            m50 = m43;
        }
        m58 = m50;
        m57 = a2;
    } else {
        m58 = (u8*)self + 0x110;
        m57 = a2;
    }
    u32 v18 = At<u32>((void*)m58, 0x0);
    self->mUnk138 = 0x0;
    At<u32>(frame, 0x24) = v18;
    u64 v19 = At<u64>((void*)m57, 0x20);
    u64 v20 = At<u64>((void*)v19, 0xF0);
    u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
    u64 m69;
    if ((u32)v21 == 0) {
        u64 t12 = (u64)(v20 + (v21 << 2));
        u64 m60;
        if (v20 == t12) {
            m60 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v22 = At<u64>((void*)v19, 0xB0);
            u64 t13 = (u64)(v20 - v20);
            u64 t14 = (u64)(v22 + t13);
            m60 = t14;
        }
        m69 = m60;
    } else {
        u64 t15 = (u64)(v21 << 2);
        u64 m63;
        u64 l2 = v20;
        u64 l3 = t15;
        for (;;) {
            u32 v23 = At<u32>((void*)l2, 0x0);
            if (v23 == 0x21C57D2Bu) {
                u64 t16 = (u64)(v20 + (v21 << 2));
                if (l2 == t16) {
                    m63 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v24 = At<u64>((void*)v19, 0xB0);
                    u64 t17 = (u64)(l2 - v20);
                    u64 t18 = (u64)(v24 + t17);
                    m63 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m63 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m69 = m63;
    }
    u32 v25 = At<u32>((void*)m69, 0x0);
    u64 m279;
    u64 m280;
    if ((u32)(v25 + 0x1u) != 0) {
        u64 v26 = At<u64>(frame, 0x28);
        u32 t20 = (u32)(v25 & 0x1FFFFu);
        u64 t21 = (u64)(v26 + ((u64)(u32)t20 << 4));
        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
        u64 v27 = At<u64>((void*)t22, 0x0);
        u64 m162;
        u64 m163;
        if (v27 == 0) {
            m162 = (u64)(u64)m57;
            m163 = a5;
        } else {
            u32 v28 = At<u32>((void*)v27, 0x18);
            u64 m157;
            u64 m158;
            if (v28 != v25) {
                m157 = (u64)(u64)m57;
                m158 = a5;
            } else {
                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                u32 t23 = (u32)(v29 & 0x6u);
                u64 m152;
                u64 m153;
                if (t23 != 0x2u) {
                    m152 = (u64)(u64)m57;
                    m153 = a5;
                } else {
                    u64 v30 = At<u64>((void*)v27, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x18);
                    u32 r2 = ((u32 (*)(u64))v31)(v27);
                    u64 m147;
                    u64 m148;
                    if (r2 != 0xFBBDACDu) {
                        m147 = (u64)(u64)m57;
                        m148 = a5;
                    } else {
                        u64 v32 = At<u64>((void*)v27, 0x0);
                        u64 v33 = At<u64>(frame, 0x28);
                        u64 v34 = At<u64>((void*)v32, 0x80);
                        u64 r3 = ((u64 (*)(u64, u64))v34)(v27, v33);
                        u64 m142;
                        u64 m143;
                        if (r3 == 0) {
                            m142 = (u64)(u64)m57;
                            m143 = a5;
                        } else {
                            u64 v35 = At<u64>(frame, 0x28);
                            u64 v36 = At<u64>((void*)v35, 0x6F02B8);
                            u64 m78;
                            u64 m76;
                            if (v36 == 0) {
                                u64 v37 = At<u64>(frame, 0x28);  // cold
                                u64 r4 = Fn_710017316C(v37);  // cold
                                u64 v38 = At<u64>((void*)v35, 0x6F02B8);  // cold
                                m78 = v38;  // cold
                                m76 = r4;  // cold
                            } else {
                                m78 = v36;
                                m76 = r3;
                            }
                            u32 v39 = self->mUnk00;
                            u64 m136;
                            u64 m137;
                            if ((u32)(v39 + 0x1u) == 0) {
                                m136 = (u64)(u64)m57;
                                m137 = a5;
                            } else {
                                u64 t24 = (u64)((u64)v39 & 0x7FFull);
                                u64 t25 = (u64)(m78 + (t24 << 3));
                                u64 v40 = At<u64>((void*)t25, 0x10);
                                u64 m130;
                                u64 m131;
                                if (v40 == 0) {
                                    m130 = (u64)(u64)m57;
                                    m131 = a5;
                                } else {
                                    u32 v41 = At<u32>((void*)v40, 0x0);
                                    u64 m124;
                                    u64 m125;
                                    if (v41 != v39) {
                                        m124 = (u64)(u64)m57;
                                        m125 = a5;
                                    } else {
                                        u32 v42 = At<u32>((void*)v40, 0x10);
                                        u64 m118;
                                        u64 m119;
                                        if (v42 != 0x1u) {
                                            self->mUnk140 = 0x0;
                                            m118 = (u64)(u64)m57;
                                            m119 = a5;
                                        } else {
                                            u32 v43 = At<u32>((void*)v40, 0x14C);
                                            u32 t26 = (u32)((v43 == 0x1u) ? 1 : 0);
                                            self->mUnk140 = (u8)t26;
                                            u64 m112;
                                            u64 m113;
                                            if (v43 != 0x1u) {
                                                m112 = (u64)(u64)m57;
                                                m113 = a5;
                                            } else {
                                                u64 v44 = (u64)(s32)At<u32>((void*)v40, 0x220);
                                                u64 m106;
                                                u64 m107;
                                                if ((u32)v44 == 0) {
                                                    m106 = (u64)(u64)m57;
                                                    m107 = a5;
                                                } else {
                                                    f32 v45 = At<f32>((void*)r3, 0x40);
                                                    f32 v46 = At<f32>((void*)r3, 0x44);
                                                    u64 t27 = (u64)(v44 + (v44 << 3));
                                                    f32 v47 = At<f32>((void*)r3, 0x48);
                                                    f32 v48 = At<f32>((void*)r3, 0x4C);
                                                    u64 v49 = At<u64>((void*)v40, 0xB40);
                                                    u64 t28 = (u64)(t27 << 4);
                                                    f32 t29 = v46 + v46;
                                                    f32 t30 = v48 + v48;
                                                    At<void*>(frame, 0x0) = (u8*)self + 0x128;
                                                    At<void*>(frame, 0x8) = (u8*)self + 0xF0;
                                                    f32 t31 = v47 + v47;
                                                    f32 t32 = v45 * t29;
                                                    f32 t33 = v45 * t30;
                                                    f32 t34 = v46 * t29;
                                                    f32 t35 = t29 * v47;
                                                    f32 t36 = t31 * v48;
                                                    f32 t37 = v48 * t30;
                                                    f32 t38 = t35 - t33;
                                                    f32 t39 = t32 + t36;
                                                    f32 t40 = 1.0f - t34;
                                                    f32 t41 = t40 - t37;
                                                    f32 l4 = t40;
                                                    f32 l5 = -1.0f;
                                                    u64 l6 = m76;
                                                    u64 l7 = t28;
                                                    u64 l8 = (u64)(u64)m57;
                                                    u64 l9 = a5;
                                                    u64 l10 = v49;
                                                    u64 l11 = (u64)((u64)self + 0xF0);
                                                    for (;;) {
                                                        u32 v50 = At<u32>((void*)v40, 0x0);
                                                        u32 v51 = At<u32>((void*)l10, 0x30);
                                                        u64 t42 = (u64)((v51 != v50) ? l10 : (u64)((u64)l10 + 0x48));
                                                        u64 r5 = Fn_Get28F0E0((u8*)r3 + 0x10, t42);
                                                        f32 m93;
                                                        u64 m94;
                                                        u64 m96;
                                                        if ((((u32)r5 >> 0) & 1) == 0) {
                                                            m93 = l5;
                                                            m94 = r5;
                                                            m96 = l11;
                                                        } else {
                                                            f32 v52 = At<f32>((void*)t42, 0x8);
                                                            f32 v53 = At<f32>((void*)t42, 0xC);
                                                            f32 t43 = t41 * v53;
                                                            f32 v54 = At<f32>((void*)t42, 0x10);
                                                            f32 t44 = __builtin_elementwise_fma(v52, t38, t43);
                                                            f32 t45 = __builtin_elementwise_fma(v54, t39, t44);
                                                            f32 m88;
                                                            u64 m90;
                                                            u64 m92;
                                                            if (!(l5 < t45)) {
                                                                m88 = l5;
                                                                m90 = r5;
                                                                m92 = l11;
                                                            } else {
                                                                u32 v55 = (u32)self->mUnk138;
                                                                u64 r6 = Fn_memcpy(l11, t42, 0x38);
                                                                u64 m85;
                                                                if (v55 == 0) {
                                                                    u32 v56 = (u32)At<u8>((void*)t42, 0x44);
                                                                    self->mUnk134 = (u8)v56;
                                                                    u32 v57 = (u32)At<u8>((void*)t42, 0x44);
                                                                    if (!(v57 == 0)) {
                                                                        u64 v58 = At<u64>((void*)t42, 0x38);
                                                                        u32 v59 = At<u32>((void*)t42, 0x40);
                                                                        u64 v60 = At<u64>(frame, 0x0);
                                                                        At<u32>((void*)v60, 0x8) = v59;
                                                                        At<u64>((void*)v60, 0x0) = v58;
                                                                    }
                                                                    self->mUnk138 = 0x1;
                                                                    u64 v61 = At<u64>(frame, 0x8);
                                                                    m85 = v61;
                                                                } else {
                                                                    u64 m84;
                                                                    if (l11 == t42) {
                                                                        u64 v62 = At<u64>(frame, 0x8);
                                                                        m84 = v62;
                                                                    } else {
                                                                        u32 v63 = (u32)At<u8>((void*)t42, 0x44);
                                                                        u64 m82;
                                                                        if (v63 == 0) {
                                                                            u64 v64 = At<u64>(frame, 0x8);
                                                                            self->mUnk134 = (u8)v63;
                                                                            m82 = v64;
                                                                        } else {
                                                                            u64 t46 = (u64)(t42 + 0x38ull);
                                                                            u64 v65 = At<u64>(frame, 0x0);
                                                                            u32 v66 = At<u32>((void*)t46, 0x8);
                                                                            u64 v67 = At<u64>((void*)t46, 0x0);
                                                                            At<u64>((void*)v65, 0x0) = v67;
                                                                            u32 v68 = (u32)self->mUnk134;
                                                                            At<u32>((void*)v65, 0x8) = v66;
                                                                            u64 m80;
                                                                            if (v68 != 0) {
                                                                                u64 v69 = At<u64>(frame, 0x8);
                                                                                m80 = v69;
                                                                            } else {
                                                                                u64 v70 = At<u64>(frame, 0x8);
                                                                                self->mUnk134 = 0x1;
                                                                                m80 = v70;
                                                                            }
                                                                            m82 = m80;
                                                                        }
                                                                        m84 = m82;
                                                                    }
                                                                    m85 = m84;
                                                                }
                                                                m88 = t45;
                                                                m90 = r6;
                                                                m92 = m85;
                                                            }
                                                            m93 = m88;
                                                            m94 = m90;
                                                            m96 = m92;
                                                        }
                                                        u64 t47 = (u64)(l7 - 0x90ull);
                                                        if (l7 != 0x90ull) {
                                                            f32 nl5 = m93;
                                                            u64 nl6 = m94;
                                                            u64 nl7 = t47;
                                                            u64 nl10 = (u64)((u64)l10 + 0x90);
                                                            u64 nl11 = m96;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            l10 = nl10;
                                                            l11 = nl11;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m106 = l8;
                                                    m107 = l9;
                                                }
                                                m112 = m106;
                                                m113 = m107;
                                            }
                                            m118 = m112;
                                            m119 = m113;
                                        }
                                        m124 = m118;
                                        m125 = m119;
                                    }
                                    m130 = m124;
                                    m131 = m125;
                                }
                                m136 = m130;
                                m137 = m131;
                            }
                            m142 = m136;
                            m143 = m137;
                        }
                        m147 = m142;
                        m148 = m143;
                    }
                    m152 = m147;
                    m153 = m148;
                }
                m157 = m152;
                m158 = m153;
            }
            m162 = m157;
            m163 = m158;
        }
        m279 = m162;
        m280 = m163;
    } else {
        u64 v71 = At<u64>((void*)v19, 0xD0);
        u64 v72 = (u64)(s32)At<u32>((void*)v19, 0xC8);
        u64 m175;
        if ((u32)v72 == 0) {
            u64 t48 = (u64)(v71 + (v72 << 2));
            u64 m164;
            if (v71 != t48) {
                u64 v73 = At<u64>((void*)v19, 0xB0);
                u64 t49 = (u64)(v71 - v71);
                u64 t50 = (u64)(v73 + t49);
                m164 = t50;
            } else {
                m164 = (u64)(u64)G_71013CE3C0;
            }
            m175 = m164;
        } else {
            u64 t51 = (u64)(v72 << 2);
            u64 m168;
            u64 l12 = v71;
            u64 l13 = t51;
            for (;;) {
                u32 v74 = At<u32>((void*)l12, 0x0);
                if (v74 == 0xFBBDACDu) {
                    u64 t52 = (u64)(v71 + (v72 << 2));
                    if (l12 != t52) {
                        u64 v75 = At<u64>((void*)v19, 0xB0);
                        u64 t53 = (u64)(l12 - v71);
                        u64 t54 = (u64)(v75 + t53);
                        m168 = t54;
                        break;
                    } else {
                        m168 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t55 = (u64)(l13 - 0x4ull);
                    if (l13 != 0x4ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = t55;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m168 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m175 = m168;
        }
        u32 v76 = At<u32>((void*)m175, 0x0);
        u64 m274;
        u64 m275;
        if ((u32)(v76 + 0x1u) == 0) {
            m274 = (u64)(u64)m57;
            m275 = a5;
        } else {
            u64 v77 = At<u64>(frame, 0x28);
            u32 t56 = (u32)(v76 & 0x1FFFFu);
            u64 t57 = (u64)(v77 + ((u64)(u32)t56 << 4));
            u64 t58 = (u64)((u8*)t57) + 0x570160ull;
            u64 v78 = At<u64>((void*)t58, 0x0);
            u64 m269;
            u64 m270;
            if (v78 == 0) {
                m269 = (u64)(u64)m57;
                m270 = a5;
            } else {
                u32 v79 = At<u32>((void*)v78, 0x18);
                u64 m264;
                u64 m265;
                if (v79 != v76) {
                    m264 = (u64)(u64)m57;
                    m265 = a5;
                } else {
                    u32 v80 = (u32)At<u8>((void*)v78, 0x1C);
                    u32 t59 = (u32)(v80 & 0x6u);
                    u64 m259;
                    u64 m260;
                    if (t59 != 0x2u) {
                        m259 = (u64)(u64)m57;
                        m260 = a5;
                    } else {
                        u64 v81 = At<u64>((void*)v78, 0x0);
                        u64 v82 = At<u64>((void*)v81, 0x18);
                        u32 r7 = ((u32 (*)(u64))v82)(v78);
                        u64 m254;
                        u64 m255;
                        if (r7 != 0xFBBDACDu) {
                            m254 = (u64)(u64)m57;
                            m255 = a5;
                        } else {
                            u64 v83 = At<u64>((void*)v78, 0x0);
                            u64 v84 = At<u64>(frame, 0x28);
                            u64 v85 = At<u64>((void*)v83, 0x80);
                            u64 r8 = ((u64 (*)(u64, u64))v85)(v78, v84);
                            u64 m249;
                            u64 m250;
                            if (r8 == 0) {
                                m249 = (u64)(u64)m57;
                                m250 = a5;
                            } else {
                                u64 v86 = At<u64>(frame, 0x28);
                                u64 v87 = At<u64>((void*)v86, 0x6F02B8);
                                u64 m185;
                                u64 m183;
                                if (v87 == 0) {
                                    u64 v88 = At<u64>(frame, 0x28);  // cold
                                    u64 r9 = Fn_710017316C(v88);  // cold
                                    u64 v89 = At<u64>((void*)v86, 0x6F02B8);  // cold
                                    m185 = v89;  // cold
                                    m183 = r9;  // cold
                                } else {
                                    m185 = v87;
                                    m183 = r8;
                                }
                                u32 v90 = self->mUnk00;
                                u64 m243;
                                u64 m244;
                                if ((u32)(v90 + 0x1u) == 0) {
                                    m243 = (u64)(u64)m57;
                                    m244 = a5;
                                } else {
                                    u64 t60 = (u64)((u64)v90 & 0x7FFull);
                                    u64 t61 = (u64)(m185 + (t60 << 3));
                                    u64 v91 = At<u64>((void*)t61, 0x10);
                                    u64 m237;
                                    u64 m238;
                                    if (v91 == 0) {
                                        m237 = (u64)(u64)m57;
                                        m238 = a5;
                                    } else {
                                        u32 v92 = At<u32>((void*)v91, 0x0);
                                        u64 m231;
                                        u64 m232;
                                        if (v92 != v90) {
                                            m231 = (u64)(u64)m57;
                                            m232 = a5;
                                        } else {
                                            u32 v93 = At<u32>((void*)v91, 0x10);
                                            u64 m225;
                                            u64 m226;
                                            if (v93 != 0x1u) {
                                                self->mUnk140 = 0x0;
                                                m225 = (u64)(u64)m57;
                                                m226 = a5;
                                            } else {
                                                u32 v94 = At<u32>((void*)v91, 0x14C);
                                                u32 t62 = (u32)((v94 == 0x1u) ? 1 : 0);
                                                self->mUnk140 = (u8)t62;
                                                u64 m219;
                                                u64 m220;
                                                if (v94 != 0x1u) {
                                                    m219 = (u64)(u64)m57;
                                                    m220 = a5;
                                                } else {
                                                    u64 v95 = (u64)(s32)At<u32>((void*)v91, 0x220);
                                                    u64 m213;
                                                    u64 m214;
                                                    if ((u32)v95 == 0) {
                                                        m213 = (u64)(u64)m57;
                                                        m214 = a5;
                                                    } else {
                                                        f32 v96 = At<f32>((void*)r8, 0x40);
                                                        f32 v97 = At<f32>((void*)r8, 0x44);
                                                        u64 t63 = (u64)(v95 + (v95 << 3));
                                                        f32 v98 = At<f32>((void*)r8, 0x48);
                                                        f32 v99 = At<f32>((void*)r8, 0x4C);
                                                        u64 v100 = At<u64>((void*)v91, 0xB40);
                                                        u64 t64 = (u64)(t63 << 4);
                                                        f32 t65 = v97 + v97;
                                                        f32 t66 = v99 + v99;
                                                        At<void*>(frame, 0x0) = (u8*)self + 0x128;
                                                        At<void*>(frame, 0x8) = (u8*)self + 0xF0;
                                                        f32 t67 = v98 + v98;
                                                        f32 t68 = v96 * t65;
                                                        f32 t69 = v96 * t66;
                                                        f32 t70 = v97 * t65;
                                                        f32 t71 = t65 * v98;
                                                        f32 t72 = t67 * v99;
                                                        f32 t73 = v99 * t66;
                                                        f32 t74 = t71 - t69;
                                                        f32 t75 = t68 + t72;
                                                        f32 t76 = 1.0f - t70;
                                                        f32 t77 = t76 - t73;
                                                        f32 l14 = t76;
                                                        f32 l15 = -1.0f;
                                                        u64 l16 = m183;
                                                        u64 l17 = t64;
                                                        u64 l18 = (u64)(u64)m57;
                                                        u64 l19 = a5;
                                                        u64 l20 = v100;
                                                        u64 l21 = (u64)((u64)self + 0xF0);
                                                        for (;;) {
                                                            u32 v101 = At<u32>((void*)v91, 0x0);
                                                            u32 v102 = At<u32>((void*)l20, 0x30);
                                                            u64 t78 = (u64)((v102 != v101) ? l20 : (u64)((u64)l20 + 0x48));
                                                            u64 r10 = Fn_Get28F0E0((u8*)r8 + 0x10, t78);
                                                            f32 m200;
                                                            u64 m201;
                                                            u64 m203;
                                                            if ((((u32)r10 >> 0) & 1) == 0) {
                                                                m200 = l15;
                                                                m201 = r10;
                                                                m203 = l21;
                                                            } else {
                                                                f32 v103 = At<f32>((void*)t78, 0x8);
                                                                f32 v104 = At<f32>((void*)t78, 0xC);
                                                                f32 t79 = t77 * v104;
                                                                f32 v105 = At<f32>((void*)t78, 0x10);
                                                                f32 t80 = __builtin_elementwise_fma(v103, t74, t79);
                                                                f32 t81 = __builtin_elementwise_fma(v105, t75, t80);
                                                                f32 m195;
                                                                u64 m197;
                                                                u64 m199;
                                                                if (!(l15 < t81)) {
                                                                    m195 = l15;
                                                                    m197 = r10;
                                                                    m199 = l21;
                                                                } else {
                                                                    u32 v106 = (u32)self->mUnk138;
                                                                    u64 r11 = Fn_memcpy(l21, t78, 0x38);
                                                                    u64 m192;
                                                                    if (v106 == 0) {
                                                                        u32 v107 = (u32)At<u8>((void*)t78, 0x44);
                                                                        self->mUnk134 = (u8)v107;
                                                                        u32 v108 = (u32)At<u8>((void*)t78, 0x44);
                                                                        if (!(v108 == 0)) {
                                                                            u64 v109 = At<u64>((void*)t78, 0x38);
                                                                            u32 v110 = At<u32>((void*)t78, 0x40);
                                                                            u64 v111 = At<u64>(frame, 0x0);
                                                                            At<u32>((void*)v111, 0x8) = v110;
                                                                            At<u64>((void*)v111, 0x0) = v109;
                                                                        }
                                                                        self->mUnk138 = 0x1;
                                                                        u64 v112 = At<u64>(frame, 0x8);
                                                                        m192 = v112;
                                                                    } else {
                                                                        u64 m191;
                                                                        if (l21 == t78) {
                                                                            u64 v113 = At<u64>(frame, 0x8);
                                                                            m191 = v113;
                                                                        } else {
                                                                            u32 v114 = (u32)At<u8>((void*)t78, 0x44);
                                                                            u64 m189;
                                                                            if (v114 == 0) {
                                                                                u64 v115 = At<u64>(frame, 0x8);
                                                                                self->mUnk134 = (u8)v114;
                                                                                m189 = v115;
                                                                            } else {
                                                                                u64 t82 = (u64)(t78 + 0x38ull);
                                                                                u64 v116 = At<u64>(frame, 0x0);
                                                                                u32 v117 = At<u32>((void*)t82, 0x8);
                                                                                u64 v118 = At<u64>((void*)t82, 0x0);
                                                                                At<u64>((void*)v116, 0x0) = v118;
                                                                                u32 v119 = (u32)self->mUnk134;
                                                                                At<u32>((void*)v116, 0x8) = v117;
                                                                                u64 m187;
                                                                                if (v119 != 0) {
                                                                                    u64 v120 = At<u64>(frame, 0x8);
                                                                                    m187 = v120;
                                                                                } else {
                                                                                    u64 v121 = At<u64>(frame, 0x8);
                                                                                    self->mUnk134 = 0x1;
                                                                                    m187 = v121;
                                                                                }
                                                                                m189 = m187;
                                                                            }
                                                                            m191 = m189;
                                                                        }
                                                                        m192 = m191;
                                                                    }
                                                                    m195 = t81;
                                                                    m197 = r11;
                                                                    m199 = m192;
                                                                }
                                                                m200 = m195;
                                                                m201 = m197;
                                                                m203 = m199;
                                                            }
                                                            u64 t83 = (u64)(l17 - 0x90ull);
                                                            if (l17 != 0x90ull) {
                                                                f32 nl15 = m200;
                                                                u64 nl16 = m201;
                                                                u64 nl17 = t83;
                                                                u64 nl20 = (u64)((u64)l20 + 0x90);
                                                                u64 nl21 = m203;
                                                                l15 = nl15;
                                                                l16 = nl16;
                                                                l17 = nl17;
                                                                l20 = nl20;
                                                                l21 = nl21;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m213 = l18;
                                                        m214 = l19;
                                                    }
                                                    m219 = m213;
                                                    m220 = m214;
                                                }
                                                m225 = m219;
                                                m226 = m220;
                                            }
                                            m231 = m225;
                                            m232 = m226;
                                        }
                                        m237 = m231;
                                        m238 = m232;
                                    }
                                    m243 = m237;
                                    m244 = m238;
                                }
                                m249 = m243;
                                m250 = m244;
                            }
                            m254 = m249;
                            m255 = m250;
                        }
                        m259 = m254;
                        m260 = m255;
                    }
                    m264 = m259;
                    m265 = m260;
                }
                m269 = m264;
                m270 = m265;
            }
            m274 = m269;
            m275 = m270;
        }
        m279 = m274;
        m280 = m275;
    }
    u32 v122 = (u32)self->mUnk140;
    u32 v123 = At<u32>(frame, 0x20);
    u32 m309;
    if (v123 != v122) {
        u64 v124 = At<u64>(frame, 0x10);
        u64 v125 = At<u64>(frame, 0x18);
        self->mUnk13C = f0;
        u64 t84 = (u64)((v122 == 0x0u) ? v125 : v124);
        u64 v126 = At<u64>((void*)m279, 0x20);
        u32 v127 = At<u32>((void*)t84, 0x0);
        u32 v128 = At<u32>((void*)m279, 0x18);
        u64 v129 = At<u64>((void*)v126, 0x38);
        At<u32>(frame, 0x30) = v128;
        At<u8>(frame, 0x64) = 0x1;
        Floats4f r12 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(frame + 0x34), v129, 0x30);
        At<u64>(frame, 0x68) = 0x0;
        At<void*>(frame, 0x70) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v130 = At<u64>((void*)m279, 0x10);
        u64 v131 = (u64)(s32)At<u32>((void*)v130, 0x30);
        if (!((u32)v131 == 0)) {
            u64 v132 = At<u64>((void*)v130, 0x38);
            u64 t89 = (u64)(v131 << 6);
            f32 l22 = r12.f0;
            f32 l23 = r12.f1;
            f32 l24 = r12.f2;
            f32 l25 = r12.f3;
            u64 l26 = 0x0;
            u64 l27 = v132;
            u64 l28 = t89;
            for (;;) {
                u32 v133 = At<u32>((void*)l27, 0x0);
                u64 m287;
                if (v133 != v127) {
                    m287 = l26;
                } else {
                    u64 v134 = At<u64>(frame, 0x28);
                    Pair2 p13 = Fn_FireConnection(m279, v134, l27, (frame + 0x68), (frame + 0x30));
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    m287 = y13;
                }
                u64 t90 = (u64)(l28 - 0x40ull);
                if (l28 != 0x40ull) {
                    u64 nl26 = m287;
                    u64 nl27 = (u64)((u64)l27 + 0x40);
                    u64 nl28 = t90;
                    l26 = nl26;
                    l27 = nl27;
                    l28 = nl28;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v135 = At<u64>(frame, 0x70);
        u32 m300;
        u32 t92 = __atomic_sub_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m300 = t92;
        u32 v136 = At<u32>(frame, 0x24);
        if ((s32)m300 <= (s32)0x0u) {
            u64 v137 = At<u64>(frame, 0x70);  // cold
            u64 v138 = At<u64>((void*)v137, 0x0);  // cold
            u64 v139 = At<u64>((void*)v138, 0x8);  // cold
            ((void (*)(u64))v139)(v137);  // cold
        }
        m309 = v136;
    } else {
        f32 v140 = self->mUnk13C;
        f32 t95 = v140 + f0;
        u32 v141 = At<u32>(frame, 0x24);
        self->mUnk13C = t95;
        m309 = v141;
    }
    u32 v142 = (u32)self->mUnk138;
    void* m348;
    if (v142 == 0) {
        u64 v143 = At<u64>((void*)m279, 0x20);  // cold
        u64 v144 = At<u64>((void*)v143, 0xF0);  // cold
        u64 v145 = (u64)(s32)At<u32>((void*)v143, 0xE8);  // cold
        u64 m321;  // cold
        if ((u32)v145 == 0) {  // cold
            u64 t96 = (u64)(v144 + (v145 << 2));  // cold
            u64 m310;  // cold
            if (v144 == t96) {  // cold
                m310 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v146 = At<u64>((void*)v143, 0xB0);  // cold
                u64 t97 = (u64)(v144 - v144);  // cold
                u64 t98 = (u64)(v146 + t97);  // cold
                m310 = t98;  // cold
            }
            m321 = m310;  // cold
        } else {
            u64 t99 = (u64)(v145 << 2);  // cold
            u64 m314;  // cold
            u64 l29 = v144;  // cold
            u64 l30 = t99;  // cold
            for (;;) {  // cold
                u32 v147 = At<u32>((void*)l29, 0x0);  // cold
                if (v147 == 0x97EE0FEAu) {  // cold
                    u64 t100 = (u64)(v144 + (v145 << 2));  // cold
                    if (l29 == t100) {  // cold
                        m314 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v148 = At<u64>((void*)v143, 0xB0);  // cold
                        u64 t101 = (u64)(l29 - v144);  // cold
                        u64 t102 = (u64)(v148 + t101);  // cold
                        m314 = t102;  // cold
                        break;
                    }
                } else {
                    u64 t103 = (u64)(l30 - 0x4ull);  // cold
                    if (l30 != 0x4ull) {  // cold
                        u64 nl29 = (u64)((u64)l29 + 0x4);  // cold
                        u64 nl30 = t103;  // cold
                        l29 = nl29;  // cold
                        l30 = nl30;  // cold
                        continue;
                    } else {
                        m314 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    }
                }
            }
            m321 = m314;  // cold
        }
        u32 v149 = At<u32>((void*)m321, 0x0);  // cold
        void* m344;  // cold
        if ((u32)(v149 + 0x1u) == 0) {  // cold
            m344 = G_71013CB294;  // cold
        } else {
            u64 v150 = At<u64>(frame, 0x28);  // cold
            u64 t104 = (u64)((u64)v149 & 0x1FFFFull);  // cold
            u64 t105 = (u64)(v150 + (t104 << 4));  // cold
            u64 t106 = (u64)((u8*)t105) + 0x570160ull;  // cold
            u64 v151 = At<u64>((void*)t106, 0x0);  // cold
            void* m341;  // cold
            if (v151 == 0) {  // cold
                m341 = G_71013CB294;  // cold
            } else {
                u32 v152 = At<u32>((void*)v151, 0x18);  // cold
                void* m338;  // cold
                if (v152 != v149) {  // cold
                    m338 = G_71013CB294;  // cold
                } else {
                    u32 v153 = (u32)At<u8>((void*)v151, 0x1C);  // cold
                    u32 t107 = (u32)(v153 & 0x6u);  // cold
                    void* m335;  // cold
                    if (t107 != 0x2u) {  // cold
                        m335 = G_71013CB294;  // cold
                    } else {
                        u64 v154 = At<u64>((void*)v151, 0x0);  // cold
                        u64 v155 = At<u64>((void*)v154, 0x10);  // cold
                        u32 r15 = ((u32 (*)(u64))v155)(v151);  // cold
                        void* m332;  // cold
                        if (r15 != 0x97EE0FEAu) {  // cold
                            m332 = G_71013CB294;  // cold
                        } else {
                            u64 v156 = At<u64>((void*)v151, 0x0);  // cold
                            u64 v157 = At<u64>((void*)v156, 0x10);  // cold
                            u32 r16 = ((u32 (*)(u64))v157)(v151);  // cold
                            void* m325;  // cold
                            if (r16 != 0x97EE0FEAu) {  // cold
                                m325 = G_71013CB294;  // cold
                            } else {
                                u64 v158 = At<u64>((void*)v151, 0x30);  // cold
                                m325 = (u8*)v158 + 0x8;  // cold
                            }
                            m332 = m325;  // cold
                        }
                        m335 = m332;  // cold
                    }
                    m338 = m335;  // cold
                }
                m341 = m338;  // cold
            }
            m344 = m341;  // cold
        }
        m348 = m344;  // cold
    } else {
        m348 = (u8*)self + 0x110;
    }
    u32 v159 = At<u32>((void*)m348, 0x0);
    if (!(m309 == v159)) {
        u64 v160 = At<u64>(frame, 0x28);
        Fn_710121F4A8(self, v160, m279, m280);
    }
}
