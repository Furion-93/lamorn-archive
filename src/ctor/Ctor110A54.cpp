// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_IndexFlagArrays_Reserve(void*, u64) __asm__("_ZN15IndexFlagArrays7ReserveEm");
void Fn_Init1106D8(void*, void*, void*) __asm__("_Z10Init1106D8P9Obj1106D8PhS1_");
u32 Fn_Init110880(void*, u64) __asm__("_Z10Init110880P9Obj110880Ph");

struct Obj110A54 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x60];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x2C];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x1D];
    u8 mUnk165;  // 0x165
    u8 mUnk166;  // 0x166
};

u32 Init110A54(Obj110A54* self, u8* a1, u64 a2, u64 a3);

// 0x7100110A54
u32 Init110A54(Obj110A54* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a1, 0x0);
    u32 m309;
    if (v0 == 0x1344B4AAu) {
        m309 = 0x0;
    } else {
        u32 m306;
        if ((u32)a3 == 0) {
            u32 v1 = (u32)self->mUnk165;
            u32 m256;
            if (v1 != 0) {
                m256 = 0x0;
            } else {
                u64 v2 = self->mUnk130;
                u64 v3 = (u64)(s32)self->mUnk128;
                u64 t0 = (u64)&((f32*)(v2))[v3];
                u64 m6;
                if ((s32)(u32)v3 < (s32)0x1u) {
                    m6 = v2;
                } else {
                    u64 t1 = (u64)(v3 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m0;
                    u64 l0 = v2;
                    u64 l1 = t1;
                    for (;;) {
                        u64 t2 = (u64)(l1 >> 1);
                        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t4 = (u64)(l1 + t3);
                        u64 t5 = (u64)&((f32*)(l0))[t2];
                        u32 v4 = At<u32>((void*)t5, 0x0);
                        u64 t6 = (u64)((v4 < v0) ? t4 : t2);
                        u64 t7 = (u64)((v4 < v0) ? (u64)(u64)((u8*)t5 + 0x4) : l0);
                        if ((s64)t6 > (s64)0x0ull) {
                            u64 nl0 = t7;
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m0 = t7;
                            break;
                        }
                    }
                    m6 = m0;
                }
                u32 m252;
                if (t0 == m6) {
                    u64 v5 = self->mUnkB0;
                    u64 v6 = (u64)(s32)self->mUnkA8;
                    u64 t8 = (u64)&((f32*)(v5))[v6];
                    u32 v7 = self->mUnkF8;
                    u64 m13;
                    if ((s32)(u32)v6 < (s32)0x1u) {
                        m13 = v5;
                    } else {
                        u64 t9 = (u64)(v6 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m7;
                        u64 l2 = v5;
                        u64 l3 = t9;
                        for (;;) {
                            u64 t10 = (u64)(l3 >> 1);
                            u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t12 = (u64)(l3 + t11);
                            u64 t13 = (u64)&((f32*)(l2))[t10];
                            u32 v8 = At<u32>((void*)t13, 0x0);
                            u64 t14 = (u64)((v8 < v0) ? t12 : t10);
                            u64 t15 = (u64)((v8 < v0) ? (u64)(u64)((u8*)t13 + 0x4) : l2);
                            if ((s64)t14 > (s64)0x0ull) {
                                u64 nl2 = t15;
                                u64 nl3 = t14;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m7 = t15;
                                break;
                            }
                        }
                        m13 = m7;
                    }
                    u32 m21;
                    if (t8 == m13) {
                        m21 = v7;
                    } else {
                        u32 v9 = At<u32>((void*)m13, 0x0);
                        u32 m18;
                        if (v9 <= v0) {
                            u64 v10 = self->mUnkC0;
                            u32 m15;
                            if (v10 == 0) {
                                m15 = v7;
                            } else {
                                u64 t16 = (u64)(m13 - v5);
                                u64 t17 = (u64)((u8*)v10) + t16;
                                u32 v11 = At<u32>((void*)t17, 0x0);
                                u32 t18 = (u32)(v11 + v7);
                                m15 = t18;
                            }
                            m18 = m15;
                        } else {
                            m18 = v7;
                        }
                        m21 = m18;
                    }
                    u64 v12 = self->mUnkD8;
                    u64 v13 = (u64)(s32)self->mUnkD0;
                    u64 t19 = (u64)&((f32*)(v12))[v13];
                    u64 m28;
                    if ((s32)(u32)v13 < (s32)0x1u) {
                        m28 = v12;
                    } else {
                        u64 t20 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m22;
                        u64 l4 = v12;
                        u64 l5 = t20;
                        for (;;) {
                            u64 t21 = (u64)(l5 >> 1);
                            u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                            u64 t23 = (u64)(l5 + t22);
                            u64 t24 = (u64)&((f32*)(l4))[t21];
                            u32 v14 = At<u32>((void*)t24, 0x0);
                            u64 t25 = (u64)((v14 < v0) ? t23 : t21);
                            u64 t26 = (u64)((v14 < v0) ? (u64)(u64)((u8*)t24 + 0x4) : l4);
                            if ((s64)t25 > (s64)0x0ull) {
                                u64 nl4 = t26;
                                u64 nl5 = t25;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m22 = t26;
                                break;
                            }
                        }
                        m28 = m22;
                    }
                    u32 m32;
                    if ((u8*)t19 == (u8*)m28) {
                        m32 = 0x0;
                    } else {
                        u32 v15 = At<u32>((void*)m28, 0x0);
                        u32 m30;
                        if (v15 <= v0) {
                            u64 v16 = self->mUnkE8;
                            u32 m29;
                            if (v16 == 0) {
                                m29 = 0x0;
                            } else {
                                u64 t27 = (u64)(m28 - v12);
                                u64 t28 = (u64)((u8*)v16) + t27;
                                u32 v17 = At<u32>((void*)t28, 0x0);
                                m29 = v17;
                            }
                            m30 = m29;
                        } else {
                            m30 = 0x0;
                        }
                        m32 = m30;
                    }
                    u32 m84;
                    if (m21 <= m32) {
                        u64 v18 = (u64)(s32)self->mUnk28;
                        u64 v19 = self->mUnk30;
                        u64 t29 = (u64)&((f32*)(v19))[v18];
                        u64 m40;
                        if ((s32)(u32)v18 < (s32)0x1u) {
                            m40 = v19;
                        } else {
                            u64 t30 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m34;
                            u64 l6 = v19;
                            u64 l7 = t30;
                            for (;;) {
                                u64 t31 = (u64)(l7 >> 1);
                                u64 t32 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                u64 t33 = (u64)(l7 + t32);
                                u64 t34 = (u64)&((f32*)(l6))[t31];
                                u32 v20 = At<u32>((void*)t34, 0x0);
                                u64 t35 = (u64)((v20 < v0) ? t33 : t31);
                                u64 t36 = (u64)((v20 < v0) ? (u64)(u64)((u8*)t34 + 0x4) : l6);
                                if ((s64)t35 > (s64)0x0ull) {
                                    u64 nl6 = t36;
                                    u64 nl7 = t35;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m34 = t36;
                                    break;
                                }
                            }
                            m40 = m34;
                        }
                        u32 m80;
                        if (t29 == m40) {
                            u32 v21 = (u32)self->mUnk166;
                            u32 m47;
                            if (v21 == 0) {
                                m47 = 0x0;
                            } else {
                                u32 r0 = Fn_Init110880(a1, a2);
                                u64 v22 = (u64)(s32)self->mUnk28;
                                u64 v23 = (u64)(s32)self->mUnk2C;
                                if ((u64)(u64)((u8*)v22 + 0x1) > v23) {
                                    u64 t37 = (u64)(v23 << 1);
                                    u64 t38 = (u64)((t37 > 0x1ull) ? t37 : 0x0ull + 1);
                                    u64 l8 = t38;
                                    for (;;) {
                                        u64 t39 = (u64)(l8 << 1);
                                        if (l8 < (u64)(u64)((u8*)v22 + 0x1)) {
                                            l8 = t39;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l8);
                                }
                                At<u8>(frame, 0x7) = (u8)r0;
                                At<u16>(frame, 0x4) = 0x100;
                                u32 v24 = At<u32>(a1, 0x0);
                                At<u8>(frame, 0x6) = 0x1;
                                At<u8>(frame, 0x8) = (u8)r0;
                                At<u32>(frame, 0xC) = v24;
                                Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                m47 = r0;
                            }
                            m80 = m47;
                        } else {
                            u32 v25 = At<u32>((void*)m40, 0x0);
                            u32 m75;
                            if (v25 <= v0) {
                                u64 v26 = self->mUnk40;
                                u32 m64;
                                if (v26 == 0) {
                                    u32 v27 = (u32)self->mUnk166;
                                    u32 m53;
                                    if (v27 == 0) {
                                        m53 = 0x0;
                                    } else {
                                        u32 r3 = Fn_Init110880(a1, a2);
                                        u64 v28 = (u64)(s32)self->mUnk28;
                                        u64 v29 = (u64)(s32)self->mUnk2C;
                                        if ((u64)(u64)((u8*)v28 + 0x1) > v29) {
                                            u64 t40 = (u64)(v29 << 1);
                                            u64 t41 = (u64)((t40 > 0x1ull) ? t40 : 0x0ull + 1);
                                            u64 l9 = t41;
                                            for (;;) {
                                                u64 t42 = (u64)(l9 << 1);
                                                if (l9 < (u64)(u64)((u8*)v28 + 0x1)) {
                                                    l9 = t42;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l9);
                                        }
                                        At<u8>(frame, 0x7) = (u8)r3;
                                        At<u16>(frame, 0x4) = 0x100;
                                        u32 v30 = At<u32>(a1, 0x0);
                                        At<u8>(frame, 0x6) = 0x1;
                                        At<u8>(frame, 0x8) = (u8)r3;
                                        At<u32>(frame, 0xC) = v30;
                                        Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                        m53 = r3;
                                    }
                                    m64 = m53;
                                } else {
                                    u64 t43 = (u64)(m40 - v19);
                                    u64 t44 = (u64)((s64)t43 >> 2);
                                    u64 t45 = (u64)&((f32*)(t44))[t44];
                                    u64 t46 = (u64)(v26 + t45);
                                    u32 v31 = (u32)At<u8>((void*)t46, 0x2);
                                    u32 m57;
                                    if (v31 == 0) {
                                        u32 r6 = Fn_Init110880(a1, a2);
                                        u32 v32 = (u32)At<u8>((void*)t46, 0x4);
                                        At<u8>((void*)t46, 0x2) = 0x1;
                                        At<u8>((void*)t46, 0x3) = (u8)r6;
                                        if (!(v32 == (u32)(u8)r6)) {
                                            At<u8>((void*)t46, 0x4) = (u8)r6;
                                            At<u8>((void*)t46, 0x1) = 0x1;
                                        }
                                        m57 = r6;
                                    } else {
                                        u32 v33 = (u32)At<u8>((void*)t46, 0x3);
                                        m57 = v33;
                                    }
                                    m64 = m57;
                                }
                                m75 = m64;
                            } else {
                                u32 v34 = (u32)self->mUnk166;
                                u32 m70;
                                if (v34 == 0) {
                                    m70 = 0x0;
                                } else {
                                    u32 r7 = Fn_Init110880(a1, a2);
                                    u64 v35 = (u64)(s32)self->mUnk28;
                                    u64 v36 = (u64)(s32)self->mUnk2C;
                                    if ((u64)(u64)((u8*)v35 + 0x1) > v36) {
                                        u64 t47 = (u64)(v36 << 1);
                                        u64 t48 = (u64)((t47 > 0x1ull) ? t47 : 0x0ull + 1);
                                        u64 l10 = t48;
                                        for (;;) {
                                            u64 t49 = (u64)(l10 << 1);
                                            if (l10 < (u64)(u64)((u8*)v35 + 0x1)) {
                                                l10 = t49;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l10);
                                    }
                                    At<u8>(frame, 0x7) = (u8)r7;
                                    At<u16>(frame, 0x4) = 0x100;
                                    u32 v37 = At<u32>(a1, 0x0);
                                    At<u8>(frame, 0x6) = 0x1;
                                    At<u8>(frame, 0x8) = (u8)r7;
                                    At<u32>(frame, 0xC) = v37;
                                    Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                    m70 = r7;
                                }
                                m75 = m70;
                            }
                            m80 = m75;
                        }
                        m84 = m80;
                    } else {
                        m84 = 0x0;
                    }
                    m252 = m84;
                } else {
                    u32 v38 = At<u32>((void*)m6, 0x0);
                    u32 m248;
                    if (v38 <= v0) {
                        u64 v39 = self->mUnk140;
                        u32 m166;
                        if (v39 == 0) {
                            u64 v40 = self->mUnkB0;
                            u64 v41 = (u64)(s32)self->mUnkA8;
                            u64 t50 = (u64)&((f32*)(v40))[v41];
                            u32 v42 = self->mUnkF8;
                            u64 m91;
                            if ((s32)(u32)v41 < (s32)0x1u) {
                                m91 = v40;
                            } else {
                                u64 t51 = (u64)(v41 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m85;
                                u64 l11 = v40;
                                u64 l12 = t51;
                                for (;;) {
                                    u64 t52 = (u64)(l12 >> 1);
                                    u64 t53 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                    u64 t54 = (u64)(l12 + t53);
                                    u64 t55 = (u64)&((f32*)(l11))[t52];
                                    u32 v43 = At<u32>((void*)t55, 0x0);
                                    u64 t56 = (u64)((v43 < v0) ? t54 : t52);
                                    u64 t57 = (u64)((v43 < v0) ? (u64)(u64)((u8*)t55 + 0x4) : l11);
                                    if ((s64)t56 > (s64)0x0ull) {
                                        u64 nl11 = t57;
                                        u64 nl12 = t56;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m85 = t57;
                                        break;
                                    }
                                }
                                m91 = m85;
                            }
                            u32 m99;
                            if (t50 == m91) {
                                m99 = v42;
                            } else {
                                u32 v44 = At<u32>((void*)m91, 0x0);
                                u32 m96;
                                if (v44 <= v0) {
                                    u64 v45 = self->mUnkC0;
                                    u32 m93;
                                    if (v45 == 0) {
                                        m93 = v42;
                                    } else {
                                        u64 t58 = (u64)(m91 - v40);
                                        u64 t59 = (u64)((u8*)v45) + t58;
                                        u32 v46 = At<u32>((void*)t59, 0x0);
                                        u32 t60 = (u32)(v46 + v42);
                                        m93 = t60;
                                    }
                                    m96 = m93;
                                } else {
                                    m96 = v42;
                                }
                                m99 = m96;
                            }
                            u64 v47 = self->mUnkD8;
                            u64 v48 = (u64)(s32)self->mUnkD0;
                            u64 t61 = (u64)&((f32*)(v47))[v48];
                            u64 m106;
                            if ((s32)(u32)v48 < (s32)0x1u) {
                                m106 = v47;
                            } else {
                                u64 t62 = (u64)(v48 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m100;
                                u64 l13 = v47;
                                u64 l14 = t62;
                                for (;;) {
                                    u64 t63 = (u64)(l14 >> 1);
                                    u64 t64 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                                    u64 t65 = (u64)(l14 + t64);
                                    u64 t66 = (u64)&((f32*)(l13))[t63];
                                    u32 v49 = At<u32>((void*)t66, 0x0);
                                    u64 t67 = (u64)((v49 < v0) ? t65 : t63);
                                    u64 t68 = (u64)((v49 < v0) ? (u64)(u64)((u8*)t66 + 0x4) : l13);
                                    if ((s64)t67 > (s64)0x0ull) {
                                        u64 nl13 = t68;
                                        u64 nl14 = t67;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m100 = t68;
                                        break;
                                    }
                                }
                                m106 = m100;
                            }
                            u32 m110;
                            if (t61 == m106) {
                                m110 = 0x0;
                            } else {
                                u32 v50 = At<u32>((void*)m106, 0x0);
                                u32 m108;
                                if (v50 <= v0) {
                                    u64 v51 = self->mUnkE8;
                                    u32 m107;
                                    if (v51 == 0) {
                                        m107 = 0x0;
                                    } else {
                                        u64 t69 = (u64)(m106 - v47);
                                        u64 t70 = (u64)((u8*)v51) + t69;
                                        u32 v52 = At<u32>((void*)t70, 0x0);
                                        m107 = v52;
                                    }
                                    m108 = m107;
                                } else {
                                    m108 = 0x0;
                                }
                                m110 = m108;
                            }
                            u32 m162;
                            if (m99 <= m110) {
                                u64 v53 = (u64)(s32)self->mUnk28;
                                u64 v54 = self->mUnk30;
                                u64 t71 = (u64)&((f32*)(v54))[v53];
                                u64 m118;
                                if ((s32)(u32)v53 < (s32)0x1u) {
                                    m118 = v54;
                                } else {
                                    u64 t72 = (u64)(v53 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m112;
                                    u64 l15 = v54;
                                    u64 l16 = t72;
                                    for (;;) {
                                        u64 t73 = (u64)(l16 >> 1);
                                        u64 t74 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                        u64 t75 = (u64)(l16 + t74);
                                        u64 t76 = (u64)&((f32*)(l15))[t73];
                                        u32 v55 = At<u32>((void*)t76, 0x0);
                                        u64 t77 = (u64)((v55 < v0) ? t75 : t73);
                                        u64 t78 = (u64)((v55 < v0) ? (u64)(u64)((u8*)t76 + 0x4) : l15);
                                        if ((s64)t77 > (s64)0x0ull) {
                                            u64 nl15 = t78;
                                            u64 nl16 = t77;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m112 = t78;
                                            break;
                                        }
                                    }
                                    m118 = m112;
                                }
                                u32 m158;
                                if (t71 == m118) {
                                    u32 v56 = (u32)self->mUnk166;
                                    u32 m125;
                                    if (v56 == 0) {
                                        m125 = 0x0;
                                    } else {
                                        u32 r10 = Fn_Init110880(a1, a2);
                                        u64 v57 = (u64)(s32)self->mUnk28;
                                        u64 v58 = (u64)(s32)self->mUnk2C;
                                        if ((u64)(u64)((u8*)v57 + 0x1) > v58) {
                                            u64 t79 = (u64)(v58 << 1);
                                            u64 t80 = (u64)((t79 > 0x1ull) ? t79 : 0x0ull + 1);
                                            u64 l17 = t80;
                                            for (;;) {
                                                u64 t81 = (u64)(l17 << 1);
                                                if (l17 < (u64)(u64)((u8*)v57 + 0x1)) {
                                                    l17 = t81;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l17);
                                        }
                                        At<u8>(frame, 0x7) = (u8)r10;
                                        At<u16>(frame, 0x4) = 0x100;
                                        u32 v59 = At<u32>(a1, 0x0);
                                        At<u8>(frame, 0x6) = 0x1;
                                        At<u8>(frame, 0x8) = (u8)r10;
                                        At<u32>(frame, 0xC) = v59;
                                        Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                        m125 = r10;
                                    }
                                    m158 = m125;
                                } else {
                                    u32 v60 = At<u32>((void*)m118, 0x0);
                                    u32 m153;
                                    if (v60 <= v0) {
                                        u64 v61 = self->mUnk40;
                                        u32 m142;
                                        if (v61 == 0) {
                                            u32 v62 = (u32)self->mUnk166;
                                            u32 m131;
                                            if (v62 == 0) {
                                                m131 = 0x0;
                                            } else {
                                                u32 r13 = Fn_Init110880(a1, a2);
                                                u64 v63 = (u64)(s32)self->mUnk28;
                                                u64 v64 = (u64)(s32)self->mUnk2C;
                                                if ((u64)(u64)((u8*)v63 + 0x1) > v64) {
                                                    u64 t82 = (u64)(v64 << 1);
                                                    u64 t83 = (u64)((t82 > 0x1ull) ? t82 : 0x0ull + 1);
                                                    u64 l18 = t83;
                                                    for (;;) {
                                                        u64 t84 = (u64)(l18 << 1);
                                                        if (l18 < (u64)(u64)((u8*)v63 + 0x1)) {
                                                            l18 = t84;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l18);
                                                }
                                                At<u8>(frame, 0x7) = (u8)r13;
                                                At<u16>(frame, 0x4) = 0x100;
                                                u32 v65 = At<u32>(a1, 0x0);
                                                At<u8>(frame, 0x6) = 0x1;
                                                At<u8>(frame, 0x8) = (u8)r13;
                                                At<u32>(frame, 0xC) = v65;
                                                Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                                m131 = r13;
                                            }
                                            m142 = m131;
                                        } else {
                                            u64 t85 = (u64)(m118 - v54);
                                            u64 t86 = (u64)((s64)t85 >> 2);
                                            u64 t87 = (u64)&((f32*)(t86))[t86];
                                            u64 t88 = (u64)(v61 + t87);
                                            u32 v66 = (u32)At<u8>((void*)t88, 0x2);
                                            u32 m135;
                                            if (v66 == 0) {
                                                u32 r16 = Fn_Init110880(a1, a2);
                                                u32 v67 = (u32)At<u8>((void*)t88, 0x4);
                                                At<u8>((void*)t88, 0x2) = 0x1;
                                                At<u8>((void*)t88, 0x3) = (u8)r16;
                                                if (!(v67 == (u32)(u8)r16)) {
                                                    At<u8>((void*)t88, 0x4) = (u8)r16;
                                                    At<u8>((void*)t88, 0x1) = 0x1;
                                                }
                                                m135 = r16;
                                            } else {
                                                u32 v68 = (u32)At<u8>((void*)t88, 0x3);
                                                m135 = v68;
                                            }
                                            m142 = m135;
                                        }
                                        m153 = m142;
                                    } else {
                                        u32 v69 = (u32)self->mUnk166;
                                        u32 m148;
                                        if (v69 == 0) {
                                            m148 = 0x0;
                                        } else {
                                            u32 r17 = Fn_Init110880(a1, a2);
                                            u64 v70 = (u64)(s32)self->mUnk28;
                                            u64 v71 = (u64)(s32)self->mUnk2C;
                                            if ((u64)(u64)((u8*)v70 + 0x1) > v71) {
                                                u64 t89 = (u64)(v71 << 1);
                                                u64 t90 = (u64)((t89 > 0x1ull) ? t89 : 0x0ull + 1);
                                                u64 l19 = t90;
                                                for (;;) {
                                                    u64 t91 = (u64)(l19 << 1);
                                                    if (l19 < (u64)(u64)((u8*)v70 + 0x1)) {
                                                        l19 = t91;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l19);
                                            }
                                            At<u8>(frame, 0x7) = (u8)r17;
                                            At<u16>(frame, 0x4) = 0x100;
                                            u32 v72 = At<u32>(a1, 0x0);
                                            At<u8>(frame, 0x6) = 0x1;
                                            At<u8>(frame, 0x8) = (u8)r17;
                                            At<u32>(frame, 0xC) = v72;
                                            Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                            m148 = r17;
                                        }
                                        m153 = m148;
                                    }
                                    m158 = m153;
                                }
                                m162 = m158;
                            } else {
                                m162 = 0x0;
                            }
                            m166 = m162;
                        } else {
                            u64 t92 = (u64)(m6 - v2);
                            u64 t93 = (u64)&((u16*)(v39))[t92];
                            u32 v73 = (u32)At<u8>((void*)t93, 0x4);
                            m166 = v73;
                        }
                        m248 = m166;
                    } else {
                        u64 v74 = self->mUnkB0;
                        u64 v75 = (u64)(s32)self->mUnkA8;
                        u64 t94 = (u64)&((f32*)(v74))[v75];
                        u32 v76 = self->mUnkF8;
                        u64 m173;
                        if ((s32)(u32)v75 < (s32)0x1u) {
                            m173 = v74;
                        } else {
                            u64 t95 = (u64)(v75 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m167;
                            u64 l20 = v74;
                            u64 l21 = t95;
                            for (;;) {
                                u64 t96 = (u64)(l21 >> 1);
                                u64 t97 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l21 >> 1));
                                u64 t98 = (u64)(l21 + t97);
                                u64 t99 = (u64)&((f32*)(l20))[t96];
                                u32 v77 = At<u32>((void*)t99, 0x0);
                                u64 t100 = (u64)((v77 < v0) ? t98 : t96);
                                u64 t101 = (u64)((v77 < v0) ? (u64)(u64)((u8*)t99 + 0x4) : l20);
                                if ((s64)t100 > (s64)0x0ull) {
                                    u64 nl20 = t101;
                                    u64 nl21 = t100;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    m167 = t101;
                                    break;
                                }
                            }
                            m173 = m167;
                        }
                        u32 m181;
                        if (t94 == m173) {
                            m181 = v76;
                        } else {
                            u32 v78 = At<u32>((void*)m173, 0x0);
                            u32 m178;
                            if (v78 <= v0) {
                                u64 v79 = self->mUnkC0;
                                u32 m175;
                                if (v79 == 0) {
                                    m175 = v76;
                                } else {
                                    u64 t102 = (u64)(m173 - v74);
                                    u64 t103 = (u64)((u8*)v79) + t102;
                                    u32 v80 = At<u32>((void*)t103, 0x0);
                                    u32 t104 = (u32)(v80 + v76);
                                    m175 = t104;
                                }
                                m178 = m175;
                            } else {
                                m178 = v76;
                            }
                            m181 = m178;
                        }
                        u64 v81 = self->mUnkD8;
                        u64 v82 = (u64)(s32)self->mUnkD0;
                        u64 t105 = (u64)&((f32*)(v81))[v82];
                        u64 m188;
                        if ((s32)(u32)v82 < (s32)0x1u) {
                            m188 = v81;
                        } else {
                            u64 t106 = (u64)(v82 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m182;
                            u64 l22 = v81;
                            u64 l23 = t106;
                            for (;;) {
                                u64 t107 = (u64)(l23 >> 1);
                                u64 t108 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                                u64 t109 = (u64)(l23 + t108);
                                u64 t110 = (u64)&((f32*)(l22))[t107];
                                u32 v83 = At<u32>((void*)t110, 0x0);
                                u64 t111 = (u64)((v83 < v0) ? t109 : t107);
                                u64 t112 = (u64)((v83 < v0) ? (u64)(u64)((u8*)t110 + 0x4) : l22);
                                if ((s64)t111 > (s64)0x0ull) {
                                    u64 nl22 = t112;
                                    u64 nl23 = t111;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    m182 = t112;
                                    break;
                                }
                            }
                            m188 = m182;
                        }
                        u32 m192;
                        if (t105 == m188) {
                            m192 = 0x0;
                        } else {
                            u32 v84 = At<u32>((void*)m188, 0x0);
                            u32 m190;
                            if (v84 <= v0) {
                                u64 v85 = self->mUnkE8;
                                u32 m189;
                                if (v85 == 0) {
                                    m189 = 0x0;
                                } else {
                                    u64 t113 = (u64)(m188 - v81);
                                    u64 t114 = (u64)((u8*)v85) + t113;
                                    u32 v86 = At<u32>((void*)t114, 0x0);
                                    m189 = v86;
                                }
                                m190 = m189;
                            } else {
                                m190 = 0x0;
                            }
                            m192 = m190;
                        }
                        u32 m244;
                        if (m181 <= m192) {
                            u64 v87 = (u64)(s32)self->mUnk28;
                            u64 v88 = self->mUnk30;
                            u64 t115 = (u64)&((f32*)(v88))[v87];
                            u64 m200;
                            if ((s32)(u32)v87 < (s32)0x1u) {
                                m200 = v88;
                            } else {
                                u64 t116 = (u64)(v87 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m194;
                                u64 l24 = v88;
                                u64 l25 = t116;
                                for (;;) {
                                    u64 t117 = (u64)(l25 >> 1);
                                    u64 t118 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
                                    u64 t119 = (u64)(l25 + t118);
                                    u64 t120 = (u64)&((f32*)(l24))[t117];
                                    u32 v89 = At<u32>((void*)t120, 0x0);
                                    u64 t121 = (u64)((v89 < v0) ? t119 : t117);
                                    u64 t122 = (u64)((v89 < v0) ? (u64)(u64)((u8*)t120 + 0x4) : l24);
                                    if ((s64)t121 > (s64)0x0ull) {
                                        u64 nl24 = t122;
                                        u64 nl25 = t121;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m194 = t122;
                                        break;
                                    }
                                }
                                m200 = m194;
                            }
                            u32 m240;
                            if (t115 == m200) {
                                u32 v90 = (u32)self->mUnk166;
                                u32 m207;
                                if (v90 == 0) {
                                    m207 = 0x0;
                                } else {
                                    u32 r20 = Fn_Init110880(a1, a2);
                                    u64 v91 = (u64)(s32)self->mUnk28;
                                    u64 v92 = (u64)(s32)self->mUnk2C;
                                    if ((u64)(u64)((u8*)v91 + 0x1) > v92) {
                                        u64 t123 = (u64)(v92 << 1);
                                        u64 t124 = (u64)((t123 > 0x1ull) ? t123 : 0x0ull + 1);
                                        u64 l26 = t124;
                                        for (;;) {
                                            u64 t125 = (u64)(l26 << 1);
                                            if (l26 < (u64)(u64)((u8*)v91 + 0x1)) {
                                                l26 = t125;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l26);
                                    }
                                    At<u8>(frame, 0x7) = (u8)r20;
                                    At<u16>(frame, 0x4) = 0x100;
                                    u32 v93 = At<u32>(a1, 0x0);
                                    At<u8>(frame, 0x6) = 0x1;
                                    At<u8>(frame, 0x8) = (u8)r20;
                                    At<u32>(frame, 0xC) = v93;
                                    Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                    m207 = r20;
                                }
                                m240 = m207;
                            } else {
                                u32 v94 = At<u32>((void*)m200, 0x0);
                                u32 m235;
                                if (v94 <= v0) {
                                    u64 v95 = self->mUnk40;
                                    u32 m224;
                                    if (v95 == 0) {
                                        u32 v96 = (u32)self->mUnk166;
                                        u32 m213;
                                        if (v96 == 0) {
                                            m213 = 0x0;
                                        } else {
                                            u32 r23 = Fn_Init110880(a1, a2);
                                            u64 v97 = (u64)(s32)self->mUnk28;
                                            u64 v98 = (u64)(s32)self->mUnk2C;
                                            if ((u64)(u64)((u8*)v97 + 0x1) > v98) {
                                                u64 t126 = (u64)(v98 << 1);
                                                u64 t127 = (u64)((t126 > 0x1ull) ? t126 : 0x0ull + 1);
                                                u64 l27 = t127;
                                                for (;;) {
                                                    u64 t128 = (u64)(l27 << 1);
                                                    if (l27 < (u64)(u64)((u8*)v97 + 0x1)) {
                                                        l27 = t128;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l27);
                                            }
                                            At<u8>(frame, 0x7) = (u8)r23;
                                            At<u16>(frame, 0x4) = 0x100;
                                            u32 v99 = At<u32>(a1, 0x0);
                                            At<u8>(frame, 0x6) = 0x1;
                                            At<u8>(frame, 0x8) = (u8)r23;
                                            At<u32>(frame, 0xC) = v99;
                                            Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                            m213 = r23;
                                        }
                                        m224 = m213;
                                    } else {
                                        u64 t129 = (u64)(m200 - v88);
                                        u64 t130 = (u64)((s64)t129 >> 2);
                                        u64 t131 = (u64)&((f32*)(t130))[t130];
                                        u64 t132 = (u64)(v95 + t131);
                                        u32 v100 = (u32)At<u8>((void*)t132, 0x2);
                                        u32 m217;
                                        if (v100 == 0) {
                                            u32 r26 = Fn_Init110880(a1, a2);
                                            u32 v101 = (u32)At<u8>((void*)t132, 0x4);
                                            At<u8>((void*)t132, 0x2) = 0x1;
                                            At<u8>((void*)t132, 0x3) = (u8)r26;
                                            if (!(v101 == (u32)(u8)r26)) {
                                                At<u8>((void*)t132, 0x4) = (u8)r26;
                                                At<u8>((void*)t132, 0x1) = 0x1;
                                            }
                                            m217 = r26;
                                        } else {
                                            u32 v102 = (u32)At<u8>((void*)t132, 0x3);
                                            m217 = v102;
                                        }
                                        m224 = m217;
                                    }
                                    m235 = m224;
                                } else {
                                    u32 v103 = (u32)self->mUnk166;
                                    u32 m230;
                                    if (v103 == 0) {
                                        m230 = 0x0;
                                    } else {
                                        u32 r27 = Fn_Init110880(a1, a2);
                                        u64 v104 = (u64)(s32)self->mUnk28;
                                        u64 v105 = (u64)(s32)self->mUnk2C;
                                        if ((u64)(u64)((u8*)v104 + 0x1) > v105) {
                                            u64 t133 = (u64)(v105 << 1);
                                            u64 t134 = (u64)((t133 > 0x1ull) ? t133 : 0x0ull + 1);
                                            u64 l28 = t134;
                                            for (;;) {
                                                u64 t135 = (u64)(l28 << 1);
                                                if (l28 < (u64)(u64)((u8*)v104 + 0x1)) {
                                                    l28 = t135;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l28);
                                        }
                                        At<u8>(frame, 0x7) = (u8)r27;
                                        At<u16>(frame, 0x4) = 0x100;
                                        u32 v106 = At<u32>(a1, 0x0);
                                        At<u8>(frame, 0x6) = 0x1;
                                        At<u8>(frame, 0x8) = (u8)r27;
                                        At<u32>(frame, 0xC) = v106;
                                        Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                                        m230 = r27;
                                    }
                                    m235 = m230;
                                }
                                m240 = m235;
                            }
                            m244 = m240;
                        } else {
                            m244 = 0x0;
                        }
                        m248 = m244;
                    }
                    m252 = m248;
                }
                m256 = m252;
            }
            m306 = m256;
        } else {
            u64 v107 = (u64)(s32)self->mUnk28;
            u64 v108 = self->mUnk30;
            u64 t136 = (u64)&((f32*)(v108))[v107];
            u64 m263;
            if ((s32)(u32)v107 < (s32)0x1u) {
                m263 = v108;
            } else {
                u64 t137 = (u64)(v107 & 0x3FFFFFFFFFFFFFFFull);
                u64 m257;
                u64 l29 = v108;
                u64 l30 = t137;
                for (;;) {
                    u64 t138 = (u64)(l30 >> 1);
                    u64 t139 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l30 >> 1));
                    u64 t140 = (u64)(l30 + t139);
                    u64 t141 = (u64)&((f32*)(l29))[t138];
                    u32 v109 = At<u32>((void*)t141, 0x0);
                    u64 t142 = (u64)((v109 < v0) ? t140 : t138);
                    u64 t143 = (u64)((v109 < v0) ? (u64)(u64)((u8*)t141 + 0x4) : l29);
                    if ((s64)t142 > (s64)0x0ull) {
                        u64 nl29 = t143;
                        u64 nl30 = t142;
                        l29 = nl29;
                        l30 = nl30;
                        continue;
                    } else {
                        m257 = t143;
                        break;
                    }
                }
                m263 = m257;
            }
            u32 m302;
            if (t136 == m263) {
                u32 v110 = (u32)self->mUnk166;
                u32 m269;
                if (v110 == 0) {
                    m269 = 0x0;
                } else {
                    u32 r30 = Fn_Init110880(a1, a2);
                    u64 v111 = (u64)(s32)self->mUnk28;
                    u64 v112 = (u64)(s32)self->mUnk2C;
                    if ((u64)(u64)((u8*)v111 + 0x1) > v112) {
                        u64 t144 = (u64)(v112 << 1);
                        u64 t145 = (u64)((t144 > 0x1ull) ? t144 : 0x0ull + 1);
                        u64 l31 = t145;
                        for (;;) {
                            u64 t146 = (u64)(l31 << 1);
                            if (l31 < (u64)(u64)((u8*)v111 + 0x1)) {
                                l31 = t146;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l31);
                    }
                    At<u8>(frame, 0x7) = (u8)r30;
                    At<u16>(frame, 0x4) = 0x100;
                    u32 v113 = At<u32>(a1, 0x0);
                    At<u8>(frame, 0x6) = 0x1;
                    At<u8>(frame, 0x8) = (u8)r30;
                    At<u32>(frame, 0xC) = v113;
                    Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                    m269 = r30;
                }
                m302 = m269;
            } else {
                u32 v114 = At<u32>((void*)m263, 0x0);
                u32 m297;
                if (v114 <= v0) {
                    u64 v115 = self->mUnk40;
                    u32 m286;
                    if (v115 == 0) {
                        u32 v116 = (u32)self->mUnk166;
                        u32 m275;
                        if (v116 == 0) {
                            m275 = 0x0;
                        } else {
                            u32 r33 = Fn_Init110880(a1, a2);
                            u64 v117 = (u64)(s32)self->mUnk28;
                            u64 v118 = (u64)(s32)self->mUnk2C;
                            if ((u64)(u64)((u8*)v117 + 0x1) > v118) {
                                u64 t147 = (u64)(v118 << 1);
                                u64 t148 = (u64)((t147 > 0x1ull) ? t147 : 0x0ull + 1);
                                u64 l32 = t148;
                                for (;;) {
                                    u64 t149 = (u64)(l32 << 1);
                                    if (l32 < (u64)(u64)((u8*)v117 + 0x1)) {
                                        l32 = t149;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l32);
                            }
                            At<u8>(frame, 0x7) = (u8)r33;
                            At<u16>(frame, 0x4) = 0x100;
                            u32 v119 = At<u32>(a1, 0x0);
                            At<u8>(frame, 0x6) = 0x1;
                            At<u8>(frame, 0x8) = (u8)r33;
                            At<u32>(frame, 0xC) = v119;
                            Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                            m275 = r33;
                        }
                        m286 = m275;
                    } else {
                        u64 t150 = (u64)(m263 - v108);
                        u64 t151 = (u64)((s64)t150 >> 2);
                        u64 t152 = (u64)&((f32*)(t151))[t151];
                        u64 t153 = (u64)(v115 + t152);
                        u32 v120 = (u32)At<u8>((void*)t153, 0x2);
                        u32 m279;
                        if (v120 == 0) {
                            u32 r36 = Fn_Init110880(a1, a2);
                            u32 v121 = (u32)At<u8>((void*)t153, 0x4);
                            At<u8>((void*)t153, 0x2) = 0x1;
                            At<u8>((void*)t153, 0x3) = (u8)r36;
                            if (!(v121 == (u32)(u8)r36)) {
                                At<u8>((void*)t153, 0x4) = (u8)r36;
                                At<u8>((void*)t153, 0x1) = 0x1;
                            }
                            m279 = r36;
                        } else {
                            u32 v122 = (u32)At<u8>((void*)t153, 0x3);
                            m279 = v122;
                        }
                        m286 = m279;
                    }
                    m297 = m286;
                } else {
                    u32 v123 = (u32)self->mUnk166;
                    u32 m292;
                    if (v123 == 0) {
                        m292 = 0x0;
                    } else {
                        u32 r37 = Fn_Init110880(a1, a2);
                        u64 v124 = (u64)(s32)self->mUnk28;
                        u64 v125 = (u64)(s32)self->mUnk2C;
                        if ((u64)(u64)((u8*)v124 + 0x1) > v125) {
                            u64 t154 = (u64)(v125 << 1);
                            u64 t155 = (u64)((t154 > 0x1ull) ? t154 : 0x0ull + 1);
                            u64 l33 = t155;
                            for (;;) {
                                u64 t156 = (u64)(l33 << 1);
                                if (l33 < (u64)(u64)((u8*)v124 + 0x1)) {
                                    l33 = t156;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_IndexFlagArrays_Reserve((u8*)self + 0x28, l33);
                        }
                        At<u8>(frame, 0x7) = (u8)r37;
                        At<u16>(frame, 0x4) = 0x100;
                        u32 v126 = At<u32>(a1, 0x0);
                        At<u8>(frame, 0x6) = 0x1;
                        At<u8>(frame, 0x8) = (u8)r37;
                        At<u32>(frame, 0xC) = v126;
                        Fn_Init1106D8((u8*)self + 0x28, (frame + 0xC), (frame + 0x4));
                        m292 = r37;
                    }
                    m297 = m292;
                }
                m302 = m297;
            }
            m306 = m302;
        }
        m309 = m306;
    }
    return m309;
}
