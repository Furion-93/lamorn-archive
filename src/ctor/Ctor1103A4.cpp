// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_IndexFlagArrays_Reserve(void*, u64) __asm__("_ZN15IndexFlagArrays7ReserveEm");
void Fn_Init1106D8(void*, void*, void*) __asm__("_Z10Init1106D8P9Obj1106D8PhS1_");
u32 Fn_Init110880(void*, u64) __asm__("_Z10Init110880P9Obj110880Ph");

struct Obj1103A4 {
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

u32 Fn_71001103A4(Obj1103A4* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71001103A4");

// 0x71001103A4
u32 Fn_71001103A4(Obj1103A4* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a1, 0x0);
    u32 m505;
    if (v0 != 0x1344B4AAu) {
        u32 m498;
        if ((u32)a3 == 0) {
            u32 v1 = (u32)self->mUnk165;
            u32 m404;
            if (v1 != 0) {
                m404 = 0x0;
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
                        u64 t7 = (u64)((v4 < v0) ? (u64)((u64)t5 + 0x4) : l0);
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
                u32 m396;
                if ((u8*)t0 == (u8*)m6) {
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
                            u64 t15 = (u64)((v8 < v0) ? (u64)((u64)t13 + 0x4) : l2);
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
                    if ((u8*)t8 == (u8*)m13) {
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
                            u64 t26 = (u64)((v14 < v0) ? (u64)((u64)t24 + 0x4) : l4);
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
                    u32 m128;
                    if (m21 > m32) {
                        m128 = 0x0;
                    } else {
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
                                u64 t36 = (u64)((v20 < v0) ? (u64)((u64)t34 + 0x4) : l6);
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
                        u32 m120;
                        if ((u8*)t29 == (u8*)m40) {
                            u32 v21 = (u32)self->mUnk166;
                            u32 m55;
                            if (v21 == 0) {
                                m55 = 0x0;
                            } else {
                                u32 r0 = Fn_Init110880(a1, a2);
                                u64 v22 = (u64)(s32)self->mUnk28;
                                u64 v23 = (u64)(s32)self->mUnk2C;
                                if ((u64)((u64)v22 + 0x1) > v23) {
                                    u64 t37 = (u64)(v23 << 1);
                                    u64 t38 = (u64)((t37 > 0x1ull) ? t37 : 0x0ull + 1);
                                    u64 l8 = t38;
                                    for (;;) {
                                        u64 t39 = (u64)(l8 << 1);
                                        if (l8 < (u64)((u64)v22 + 0x1)) {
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
                                m55 = r0;
                            }
                            m120 = m55;
                        } else {
                            u32 v25 = At<u32>((void*)m40, 0x0);
                            u32 m111;
                            if (v25 <= v0) {
                                u64 v26 = self->mUnk40;
                                u32 m88;
                                if (v26 == 0) {
                                    u32 v27 = (u32)self->mUnk166;
                                    u32 m69;
                                    if (v27 == 0) {
                                        m69 = 0x0;
                                    } else {
                                        u32 r3 = Fn_Init110880(a1, a2);
                                        u64 v28 = (u64)(s32)self->mUnk28;
                                        u64 v29 = (u64)(s32)self->mUnk2C;
                                        if ((u64)((u64)v28 + 0x1) > v29) {
                                            u64 t40 = (u64)(v29 << 1);
                                            u64 t41 = (u64)((t40 > 0x1ull) ? t40 : 0x0ull + 1);
                                            u64 l9 = t41;
                                            for (;;) {
                                                u64 t42 = (u64)(l9 << 1);
                                                if (l9 < (u64)((u64)v28 + 0x1)) {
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
                                        m69 = r3;
                                    }
                                    m88 = m69;
                                } else {
                                    u64 t43 = (u64)(m40 - v19);
                                    u64 t44 = (u64)((s64)t43 >> 2);
                                    u64 t45 = (u64)&((f32*)(t44))[t44];
                                    u64 t46 = (u64)(v26 + t45);
                                    u32 v31 = (u32)At<u8>((void*)t46, 0x2);
                                    u32 m77;
                                    if (v31 == 0) {
                                        u32 r6 = Fn_Init110880(a1, a2);
                                        u32 v32 = (u32)At<u8>((void*)t46, 0x4);
                                        At<u8>((void*)t46, 0x2) = 0x1;
                                        At<u8>((void*)t46, 0x3) = (u8)r6;
                                        if (!(v32 == (u32)(u8)r6)) {
                                            At<u8>((void*)t46, 0x4) = (u8)r6;
                                            At<u8>((void*)t46, 0x1) = 0x1;
                                        }
                                        m77 = r6;
                                    } else {
                                        u32 v33 = (u32)At<u8>((void*)t46, 0x3);
                                        m77 = v33;
                                    }
                                    m88 = m77;
                                }
                                m111 = m88;
                            } else {
                                u32 v34 = (u32)self->mUnk166;
                                u32 m102;
                                if (v34 == 0) {
                                    m102 = 0x0;
                                } else {
                                    u32 r7 = Fn_Init110880(a1, a2);
                                    u64 v35 = (u64)(s32)self->mUnk28;
                                    u64 v36 = (u64)(s32)self->mUnk2C;
                                    if ((u64)((u64)v35 + 0x1) > v36) {
                                        u64 t47 = (u64)(v36 << 1);
                                        u64 t48 = (u64)((t47 > 0x1ull) ? t47 : 0x0ull + 1);
                                        u64 l10 = t48;
                                        for (;;) {
                                            u64 t49 = (u64)(l10 << 1);
                                            if (l10 < (u64)((u64)v35 + 0x1)) {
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
                                    m102 = r7;
                                }
                                m111 = m102;
                            }
                            m120 = m111;
                        }
                        m128 = m120;
                    }
                    m396 = m128;
                } else {
                    u32 v38 = At<u32>((void*)m6, 0x0);
                    u32 m388;
                    if (v38 <= v0) {
                        u64 v39 = self->mUnk140;
                        u32 m258;
                        if (v39 == 0) {
                            u64 v40 = self->mUnkB0;
                            u64 v41 = (u64)(s32)self->mUnkA8;
                            u64 t50 = (u64)&((f32*)(v40))[v41];
                            u32 v42 = self->mUnkF8;
                            u64 m135;
                            if ((s32)(u32)v41 < (s32)0x1u) {
                                m135 = v40;
                            } else {
                                u64 t51 = (u64)(v41 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m129;
                                u64 l11 = v40;
                                u64 l12 = t51;
                                for (;;) {
                                    u64 t52 = (u64)(l12 >> 1);
                                    u64 t53 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                    u64 t54 = (u64)(l12 + t53);
                                    u64 t55 = (u64)&((f32*)(l11))[t52];
                                    u32 v43 = At<u32>((void*)t55, 0x0);
                                    u64 t56 = (u64)((v43 < v0) ? t54 : t52);
                                    u64 t57 = (u64)((v43 < v0) ? (u64)((u64)t55 + 0x4) : l11);
                                    if ((s64)t56 > (s64)0x0ull) {
                                        u64 nl11 = t57;
                                        u64 nl12 = t56;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m129 = t57;
                                        break;
                                    }
                                }
                                m135 = m129;
                            }
                            u32 m143;
                            if ((u8*)t50 == (u8*)m135) {
                                m143 = v42;
                            } else {
                                u32 v44 = At<u32>((void*)m135, 0x0);
                                u32 m140;
                                if (v44 <= v0) {
                                    u64 v45 = self->mUnkC0;
                                    u32 m137;
                                    if (v45 == 0) {
                                        m137 = v42;
                                    } else {
                                        u64 t58 = (u64)(m135 - v40);
                                        u64 t59 = (u64)((u8*)v45) + t58;
                                        u32 v46 = At<u32>((void*)t59, 0x0);
                                        u32 t60 = (u32)(v46 + v42);
                                        m137 = t60;
                                    }
                                    m140 = m137;
                                } else {
                                    m140 = v42;
                                }
                                m143 = m140;
                            }
                            u64 v47 = self->mUnkD8;
                            u64 v48 = (u64)(s32)self->mUnkD0;
                            u64 t61 = (u64)&((f32*)(v47))[v48];
                            u64 m150;
                            if ((s32)(u32)v48 < (s32)0x1u) {
                                m150 = v47;
                            } else {
                                u64 t62 = (u64)(v48 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m144;
                                u64 l13 = v47;
                                u64 l14 = t62;
                                for (;;) {
                                    u64 t63 = (u64)(l14 >> 1);
                                    u64 t64 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                                    u64 t65 = (u64)(l14 + t64);
                                    u64 t66 = (u64)&((f32*)(l13))[t63];
                                    u32 v49 = At<u32>((void*)t66, 0x0);
                                    u64 t67 = (u64)((v49 < v0) ? t65 : t63);
                                    u64 t68 = (u64)((v49 < v0) ? (u64)((u64)t66 + 0x4) : l13);
                                    if ((s64)t67 > (s64)0x0ull) {
                                        u64 nl13 = t68;
                                        u64 nl14 = t67;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m144 = t68;
                                        break;
                                    }
                                }
                                m150 = m144;
                            }
                            u32 m154;
                            if ((u8*)t61 == (u8*)m150) {
                                m154 = 0x0;
                            } else {
                                u32 v50 = At<u32>((void*)m150, 0x0);
                                u32 m152;
                                if (v50 <= v0) {
                                    u64 v51 = self->mUnkE8;
                                    u32 m151;
                                    if (v51 == 0) {
                                        m151 = 0x0;
                                    } else {
                                        u64 t69 = (u64)(m150 - v47);
                                        u64 t70 = (u64)((u8*)v51) + t69;
                                        u32 v52 = At<u32>((void*)t70, 0x0);
                                        m151 = v52;
                                    }
                                    m152 = m151;
                                } else {
                                    m152 = 0x0;
                                }
                                m154 = m152;
                            }
                            u32 m250;
                            if (m143 > m154) {
                                m250 = 0x0;
                            } else {
                                u64 v53 = (u64)(s32)self->mUnk28;
                                u64 v54 = self->mUnk30;
                                u64 t71 = (u64)&((f32*)(v54))[v53];
                                u64 m162;
                                if ((s32)(u32)v53 < (s32)0x1u) {
                                    m162 = v54;
                                } else {
                                    u64 t72 = (u64)(v53 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m156;
                                    u64 l15 = v54;
                                    u64 l16 = t72;
                                    for (;;) {
                                        u64 t73 = (u64)(l16 >> 1);
                                        u64 t74 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                                        u64 t75 = (u64)(l16 + t74);
                                        u64 t76 = (u64)&((f32*)(l15))[t73];
                                        u32 v55 = At<u32>((void*)t76, 0x0);
                                        u64 t77 = (u64)((v55 < v0) ? t75 : t73);
                                        u64 t78 = (u64)((v55 < v0) ? (u64)((u64)t76 + 0x4) : l15);
                                        if ((s64)t77 > (s64)0x0ull) {
                                            u64 nl15 = t78;
                                            u64 nl16 = t77;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m156 = t78;
                                            break;
                                        }
                                    }
                                    m162 = m156;
                                }
                                u32 m242;
                                if ((u8*)t71 == (u8*)m162) {
                                    u32 v56 = (u32)self->mUnk166;
                                    u32 m177;
                                    if (v56 == 0) {
                                        m177 = 0x0;
                                    } else {
                                        u32 r10 = Fn_Init110880(a1, a2);
                                        u64 v57 = (u64)(s32)self->mUnk28;
                                        u64 v58 = (u64)(s32)self->mUnk2C;
                                        if ((u64)((u64)v57 + 0x1) > v58) {
                                            u64 t79 = (u64)(v58 << 1);
                                            u64 t80 = (u64)((t79 > 0x1ull) ? t79 : 0x0ull + 1);
                                            u64 l17 = t80;
                                            for (;;) {
                                                u64 t81 = (u64)(l17 << 1);
                                                if (l17 < (u64)((u64)v57 + 0x1)) {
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
                                        m177 = r10;
                                    }
                                    m242 = m177;
                                } else {
                                    u32 v60 = At<u32>((void*)m162, 0x0);
                                    u32 m233;
                                    if (v60 <= v0) {
                                        u64 v61 = self->mUnk40;
                                        u32 m210;
                                        if (v61 == 0) {
                                            u32 v62 = (u32)self->mUnk166;
                                            u32 m191;
                                            if (v62 == 0) {
                                                m191 = 0x0;
                                            } else {
                                                u32 r13 = Fn_Init110880(a1, a2);
                                                u64 v63 = (u64)(s32)self->mUnk28;
                                                u64 v64 = (u64)(s32)self->mUnk2C;
                                                if ((u64)((u64)v63 + 0x1) > v64) {
                                                    u64 t82 = (u64)(v64 << 1);
                                                    u64 t83 = (u64)((t82 > 0x1ull) ? t82 : 0x0ull + 1);
                                                    u64 l18 = t83;
                                                    for (;;) {
                                                        u64 t84 = (u64)(l18 << 1);
                                                        if (l18 < (u64)((u64)v63 + 0x1)) {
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
                                                m191 = r13;
                                            }
                                            m210 = m191;
                                        } else {
                                            u64 t85 = (u64)(m162 - v54);
                                            u64 t86 = (u64)((s64)t85 >> 2);
                                            u64 t87 = (u64)&((f32*)(t86))[t86];
                                            u64 t88 = (u64)(v61 + t87);
                                            u32 v66 = (u32)At<u8>((void*)t88, 0x2);
                                            u32 m199;
                                            if (v66 == 0) {
                                                u32 r16 = Fn_Init110880(a1, a2);
                                                u32 v67 = (u32)At<u8>((void*)t88, 0x4);
                                                At<u8>((void*)t88, 0x2) = 0x1;
                                                At<u8>((void*)t88, 0x3) = (u8)r16;
                                                if (!(v67 == (u32)(u8)r16)) {
                                                    At<u8>((void*)t88, 0x4) = (u8)r16;
                                                    At<u8>((void*)t88, 0x1) = 0x1;
                                                }
                                                m199 = r16;
                                            } else {
                                                u32 v68 = (u32)At<u8>((void*)t88, 0x3);
                                                m199 = v68;
                                            }
                                            m210 = m199;
                                        }
                                        m233 = m210;
                                    } else {
                                        u32 v69 = (u32)self->mUnk166;
                                        u32 m224;
                                        if (v69 == 0) {
                                            m224 = 0x0;
                                        } else {
                                            u32 r17 = Fn_Init110880(a1, a2);
                                            u64 v70 = (u64)(s32)self->mUnk28;
                                            u64 v71 = (u64)(s32)self->mUnk2C;
                                            if ((u64)((u64)v70 + 0x1) > v71) {
                                                u64 t89 = (u64)(v71 << 1);
                                                u64 t90 = (u64)((t89 > 0x1ull) ? t89 : 0x0ull + 1);
                                                u64 l19 = t90;
                                                for (;;) {
                                                    u64 t91 = (u64)(l19 << 1);
                                                    if (l19 < (u64)((u64)v70 + 0x1)) {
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
                                            m224 = r17;
                                        }
                                        m233 = m224;
                                    }
                                    m242 = m233;
                                }
                                m250 = m242;
                            }
                            m258 = m250;
                        } else {
                            u64 t92 = (u64)(m6 - v2);
                            u64 t93 = (u64)&((u16*)(v39))[t92];
                            u32 v73 = (u32)At<u8>((void*)t93, 0x4);
                            m258 = v73;
                        }
                        m388 = m258;
                    } else {
                        u64 v74 = self->mUnkB0;
                        u64 v75 = (u64)(s32)self->mUnkA8;
                        u64 t94 = (u64)&((f32*)(v74))[v75];
                        u32 v76 = self->mUnkF8;
                        u64 m265;
                        if ((s32)(u32)v75 < (s32)0x1u) {
                            m265 = v74;
                        } else {
                            u64 t95 = (u64)(v75 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m259;
                            u64 l20 = v74;
                            u64 l21 = t95;
                            for (;;) {
                                u64 t96 = (u64)(l21 >> 1);
                                u64 t97 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l21 >> 1));
                                u64 t98 = (u64)(l21 + t97);
                                u64 t99 = (u64)&((f32*)(l20))[t96];
                                u32 v77 = At<u32>((void*)t99, 0x0);
                                u64 t100 = (u64)((v77 < v0) ? t98 : t96);
                                u64 t101 = (u64)((v77 < v0) ? (u64)((u64)t99 + 0x4) : l20);
                                if ((s64)t100 > (s64)0x0ull) {
                                    u64 nl20 = t101;
                                    u64 nl21 = t100;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    m259 = t101;
                                    break;
                                }
                            }
                            m265 = m259;
                        }
                        u32 m273;
                        if ((u8*)t94 == (u8*)m265) {
                            m273 = v76;
                        } else {
                            u32 v78 = At<u32>((void*)m265, 0x0);
                            u32 m270;
                            if (v78 <= v0) {
                                u64 v79 = self->mUnkC0;
                                u32 m267;
                                if (v79 == 0) {
                                    m267 = v76;
                                } else {
                                    u64 t102 = (u64)(m265 - v74);
                                    u64 t103 = (u64)((u8*)v79) + t102;
                                    u32 v80 = At<u32>((void*)t103, 0x0);
                                    u32 t104 = (u32)(v80 + v76);
                                    m267 = t104;
                                }
                                m270 = m267;
                            } else {
                                m270 = v76;
                            }
                            m273 = m270;
                        }
                        u64 v81 = self->mUnkD8;
                        u64 v82 = (u64)(s32)self->mUnkD0;
                        u64 t105 = (u64)&((f32*)(v81))[v82];
                        u64 m280;
                        if ((s32)(u32)v82 < (s32)0x1u) {
                            m280 = v81;
                        } else {
                            u64 t106 = (u64)(v82 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m274;
                            u64 l22 = v81;
                            u64 l23 = t106;
                            for (;;) {
                                u64 t107 = (u64)(l23 >> 1);
                                u64 t108 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                                u64 t109 = (u64)(l23 + t108);
                                u64 t110 = (u64)&((f32*)(l22))[t107];
                                u32 v83 = At<u32>((void*)t110, 0x0);
                                u64 t111 = (u64)((v83 < v0) ? t109 : t107);
                                u64 t112 = (u64)((v83 < v0) ? (u64)((u64)t110 + 0x4) : l22);
                                if ((s64)t111 > (s64)0x0ull) {
                                    u64 nl22 = t112;
                                    u64 nl23 = t111;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    m274 = t112;
                                    break;
                                }
                            }
                            m280 = m274;
                        }
                        u32 m284;
                        if ((u8*)t105 == (u8*)m280) {
                            m284 = 0x0;
                        } else {
                            u32 v84 = At<u32>((void*)m280, 0x0);
                            u32 m282;
                            if (v84 <= v0) {
                                u64 v85 = self->mUnkE8;
                                u32 m281;
                                if (v85 == 0) {
                                    m281 = 0x0;
                                } else {
                                    u64 t113 = (u64)(m280 - v81);
                                    u64 t114 = (u64)((u8*)v85) + t113;
                                    u32 v86 = At<u32>((void*)t114, 0x0);
                                    m281 = v86;
                                }
                                m282 = m281;
                            } else {
                                m282 = 0x0;
                            }
                            m284 = m282;
                        }
                        u32 m380;
                        if (m273 > m284) {
                            m380 = 0x0;
                        } else {
                            u64 v87 = (u64)(s32)self->mUnk28;
                            u64 v88 = self->mUnk30;
                            u64 t115 = (u64)&((f32*)(v88))[v87];
                            u64 m292;
                            if ((s32)(u32)v87 < (s32)0x1u) {
                                m292 = v88;
                            } else {
                                u64 t116 = (u64)(v87 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m286;
                                u64 l24 = v88;
                                u64 l25 = t116;
                                for (;;) {
                                    u64 t117 = (u64)(l25 >> 1);
                                    u64 t118 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
                                    u64 t119 = (u64)(l25 + t118);
                                    u64 t120 = (u64)&((f32*)(l24))[t117];
                                    u32 v89 = At<u32>((void*)t120, 0x0);
                                    u64 t121 = (u64)((v89 < v0) ? t119 : t117);
                                    u64 t122 = (u64)((v89 < v0) ? (u64)((u64)t120 + 0x4) : l24);
                                    if ((s64)t121 > (s64)0x0ull) {
                                        u64 nl24 = t122;
                                        u64 nl25 = t121;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m286 = t122;
                                        break;
                                    }
                                }
                                m292 = m286;
                            }
                            u32 m372;
                            if ((u8*)t115 == (u8*)m292) {
                                u32 v90 = (u32)self->mUnk166;
                                u32 m307;
                                if (v90 == 0) {
                                    m307 = 0x0;
                                } else {
                                    u32 r20 = Fn_Init110880(a1, a2);
                                    u64 v91 = (u64)(s32)self->mUnk28;
                                    u64 v92 = (u64)(s32)self->mUnk2C;
                                    if ((u64)((u64)v91 + 0x1) > v92) {
                                        u64 t123 = (u64)(v92 << 1);
                                        u64 t124 = (u64)((t123 > 0x1ull) ? t123 : 0x0ull + 1);
                                        u64 l26 = t124;
                                        for (;;) {
                                            u64 t125 = (u64)(l26 << 1);
                                            if (l26 < (u64)((u64)v91 + 0x1)) {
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
                                    m307 = r20;
                                }
                                m372 = m307;
                            } else {
                                u32 v94 = At<u32>((void*)m292, 0x0);
                                u32 m363;
                                if (v94 <= v0) {
                                    u64 v95 = self->mUnk40;
                                    u32 m340;
                                    if (v95 == 0) {
                                        u32 v96 = (u32)self->mUnk166;
                                        u32 m321;
                                        if (v96 == 0) {
                                            m321 = 0x0;
                                        } else {
                                            u32 r23 = Fn_Init110880(a1, a2);
                                            u64 v97 = (u64)(s32)self->mUnk28;
                                            u64 v98 = (u64)(s32)self->mUnk2C;
                                            if ((u64)((u64)v97 + 0x1) > v98) {
                                                u64 t126 = (u64)(v98 << 1);
                                                u64 t127 = (u64)((t126 > 0x1ull) ? t126 : 0x0ull + 1);
                                                u64 l27 = t127;
                                                for (;;) {
                                                    u64 t128 = (u64)(l27 << 1);
                                                    if (l27 < (u64)((u64)v97 + 0x1)) {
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
                                            m321 = r23;
                                        }
                                        m340 = m321;
                                    } else {
                                        u64 t129 = (u64)(m292 - v88);
                                        u64 t130 = (u64)((s64)t129 >> 2);
                                        u64 t131 = (u64)&((f32*)(t130))[t130];
                                        u64 t132 = (u64)(v95 + t131);
                                        u32 v100 = (u32)At<u8>((void*)t132, 0x2);
                                        u32 m329;
                                        if (v100 == 0) {
                                            u32 r26 = Fn_Init110880(a1, a2);
                                            u32 v101 = (u32)At<u8>((void*)t132, 0x4);
                                            At<u8>((void*)t132, 0x2) = 0x1;
                                            At<u8>((void*)t132, 0x3) = (u8)r26;
                                            if (!(v101 == (u32)(u8)r26)) {
                                                At<u8>((void*)t132, 0x4) = (u8)r26;
                                                At<u8>((void*)t132, 0x1) = 0x1;
                                            }
                                            m329 = r26;
                                        } else {
                                            u32 v102 = (u32)At<u8>((void*)t132, 0x3);
                                            m329 = v102;
                                        }
                                        m340 = m329;
                                    }
                                    m363 = m340;
                                } else {
                                    u32 v103 = (u32)self->mUnk166;
                                    u32 m354;
                                    if (v103 == 0) {
                                        m354 = 0x0;
                                    } else {
                                        u32 r27 = Fn_Init110880(a1, a2);
                                        u64 v104 = (u64)(s32)self->mUnk28;
                                        u64 v105 = (u64)(s32)self->mUnk2C;
                                        if ((u64)((u64)v104 + 0x1) > v105) {
                                            u64 t133 = (u64)(v105 << 1);
                                            u64 t134 = (u64)((t133 > 0x1ull) ? t133 : 0x0ull + 1);
                                            u64 l28 = t134;
                                            for (;;) {
                                                u64 t135 = (u64)(l28 << 1);
                                                if (l28 < (u64)((u64)v104 + 0x1)) {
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
                                        m354 = r27;
                                    }
                                    m363 = m354;
                                }
                                m372 = m363;
                            }
                            m380 = m372;
                        }
                        m388 = m380;
                    }
                    m396 = m388;
                }
                m404 = m396;
            }
            m498 = m404;
        } else {
            u64 v107 = (u64)(s32)self->mUnk28;
            u64 v108 = self->mUnk30;
            u64 t136 = (u64)&((f32*)(v108))[v107];
            u64 m411;
            if ((s32)(u32)v107 < (s32)0x1u) {
                m411 = v108;
            } else {
                u64 t137 = (u64)(v107 & 0x3FFFFFFFFFFFFFFFull);
                u64 m405;
                u64 l29 = v108;
                u64 l30 = t137;
                for (;;) {
                    u64 t138 = (u64)(l30 >> 1);
                    u64 t139 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l30 >> 1));
                    u64 t140 = (u64)(l30 + t139);
                    u64 t141 = (u64)&((f32*)(l29))[t138];
                    u32 v109 = At<u32>((void*)t141, 0x0);
                    u64 t142 = (u64)((v109 < v0) ? t140 : t138);
                    u64 t143 = (u64)((v109 < v0) ? (u64)((u64)t141 + 0x4) : l29);
                    if ((s64)t142 > (s64)0x0ull) {
                        u64 nl29 = t143;
                        u64 nl30 = t142;
                        l29 = nl29;
                        l30 = nl30;
                        continue;
                    } else {
                        m405 = t143;
                        break;
                    }
                }
                m411 = m405;
            }
            u32 m490;
            if ((u8*)t136 == (u8*)m411) {
                u32 v110 = (u32)self->mUnk166;
                u32 m425;
                if (v110 == 0) {
                    m425 = 0x0;
                } else {
                    u32 r30 = Fn_Init110880(a1, a2);
                    u64 v111 = (u64)(s32)self->mUnk28;
                    u64 v112 = (u64)(s32)self->mUnk2C;
                    if ((u64)((u64)v111 + 0x1) > v112) {
                        u64 t144 = (u64)(v112 << 1);
                        u64 t145 = (u64)((t144 > 0x1ull) ? t144 : 0x0ull + 1);
                        u64 l31 = t145;
                        for (;;) {
                            u64 t146 = (u64)(l31 << 1);
                            if (l31 < (u64)((u64)v111 + 0x1)) {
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
                    m425 = r30;
                }
                m490 = m425;
            } else {
                u32 v114 = At<u32>((void*)m411, 0x0);
                u32 m481;
                if (v114 <= v0) {
                    u64 v115 = self->mUnk40;
                    u32 m458;
                    if (v115 == 0) {
                        u32 v116 = (u32)self->mUnk166;
                        u32 m439;
                        if (v116 == 0) {
                            m439 = 0x0;
                        } else {
                            u32 r33 = Fn_Init110880(a1, a2);
                            u64 v117 = (u64)(s32)self->mUnk28;
                            u64 v118 = (u64)(s32)self->mUnk2C;
                            if ((u64)((u64)v117 + 0x1) > v118) {
                                u64 t147 = (u64)(v118 << 1);
                                u64 t148 = (u64)((t147 > 0x1ull) ? t147 : 0x0ull + 1);
                                u64 l32 = t148;
                                for (;;) {
                                    u64 t149 = (u64)(l32 << 1);
                                    if (l32 < (u64)((u64)v117 + 0x1)) {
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
                            m439 = r33;
                        }
                        m458 = m439;
                    } else {
                        u64 t150 = (u64)(m411 - v108);
                        u64 t151 = (u64)((s64)t150 >> 2);
                        u64 t152 = (u64)&((f32*)(t151))[t151];
                        u64 t153 = (u64)(v115 + t152);
                        u32 v120 = (u32)At<u8>((void*)t153, 0x2);
                        u32 m447;
                        if (v120 == 0) {
                            u32 r36 = Fn_Init110880(a1, a2);
                            u32 v121 = (u32)At<u8>((void*)t153, 0x4);
                            At<u8>((void*)t153, 0x2) = 0x1;
                            At<u8>((void*)t153, 0x3) = (u8)r36;
                            if (!(v121 == (u32)(u8)r36)) {
                                At<u8>((void*)t153, 0x4) = (u8)r36;
                                At<u8>((void*)t153, 0x1) = 0x1;
                            }
                            m447 = r36;
                        } else {
                            u32 v122 = (u32)At<u8>((void*)t153, 0x3);
                            m447 = v122;
                        }
                        m458 = m447;
                    }
                    m481 = m458;
                } else {
                    u32 v123 = (u32)self->mUnk166;
                    u32 m472;
                    if (v123 == 0) {
                        m472 = 0x0;
                    } else {
                        u32 r37 = Fn_Init110880(a1, a2);
                        u64 v124 = (u64)(s32)self->mUnk28;
                        u64 v125 = (u64)(s32)self->mUnk2C;
                        if ((u64)((u64)v124 + 0x1) > v125) {
                            u64 t154 = (u64)(v125 << 1);
                            u64 t155 = (u64)((t154 > 0x1ull) ? t154 : 0x0ull + 1);
                            u64 l33 = t155;
                            for (;;) {
                                u64 t156 = (u64)(l33 << 1);
                                if (l33 < (u64)((u64)v124 + 0x1)) {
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
                        m472 = r37;
                    }
                    m481 = m472;
                }
                m490 = m481;
            }
            m498 = m490;
        }
        m505 = m498;
    } else {
        m505 = 0x0;
    }
    u32 t157 = (u32)(m505 & 0xFFu);
    u32 t158 = (u32)((t157 == 0x1u) ? 1 : 0);
    return t158;
}
