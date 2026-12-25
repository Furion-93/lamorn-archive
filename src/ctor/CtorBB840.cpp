// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101823870[];  // GOT entry 0x7101823870
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_71000BBEC4(void*, u64, u64) __asm__("Fn_71000BBEC4");
void Fn_71000BC61C(void*, u64, u64) __asm__("Fn_71000BC61C");
Floats4f Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_1(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjBB840 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0xF0];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4C];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mUnk174;  // 0x174
    u8 mPad175[0x3];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x44];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mUnk1DC;  // 0x1DC
    u8 mPad1DD[0x3];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x84];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u8 mPad280[0xA8];
    u64 mUnk328;  // 0x328
    u8 mPad330[0x20];
    u64 mUnk350;  // 0x350
};

void Fn_71000BB840(ObjBB840* self) __asm__("Fn_71000BB840");

// 0x71000BB840
void Fn_71000BB840(ObjBB840* self) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk1D8;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk10;
        u64 t0 = (u64)(v1 + 0x74A0ull);
        u64 v2 = self->mUnk278;
        Floats4f r0 = Fn_nn_os(t0);
        u64 v3 = At<u64>((void*)v1, 0x3018);
        u64 v4 = (u64)Got_7101823870;
        u64 m0;
        f32 l0 = r0.f0;
        f32 l1 = r0.f1;
        f32 l2 = r0.f2;
        f32 l3 = r0.f3;
        u64 l4 = 0x0;
        for (;;) {
            u64 t1 = (u64)&((f32*)(v2))[l4];
            u32 v5 = At<u32>((void*)t1, 0x0);
            u32 v6 = At<u32>((void*)v3, 0x10);
            u32 t2 = (u32)(v6 == 0 ? 0 : v5 / v6);
            u32 t3 = (u32)(v6 - 0x1u);
            u64 t4 = (u64)((u64)t3 & (u64)v5);
            u64 v7 = At<u64>((void*)v3, 0x8);
            u64 t5 = (u64)(t4 >> 3);
            u64 t6 = (u64)(t5 & 0x1FFFFFFCull);
            u64 t7 = (u64)(v7 + (u64)(u64)(u32)t2 * (u64)(u64)(u32)0x50u);
            u64 v8 = At<u64>((void*)t7, 0x48);
            u64 t8 = (u64)((u8*)v8) + t6;
            u32 v9 = At<u32>((void*)t8, 0x0);
            u32 t9 = (u32)(v9 >> ((u32)t4 & 31));
            if (((t9 >> 0) & 1) == 0) {
                m0 = l4;
                break;
            } else {
                u64 t10 = (u64)(v7 + (u64)(u64)(u32)t2 * (u64)(u64)(u32)0x50u);
                u64 v10 = At<u64>((void*)t10, 0x8);
                u64 t11 = (u64)(v10 + (t4 << 6));
                u64 v11 = At<u64>((void*)v4, 0x0);
                u32 r1 = ((u32 (*)(u64, u32))v11)(t11, 0x0);
                if (r1 > 0x1u) {
                    m0 = l4;
                    break;
                } else {
                    if ((u64)v0 != (u64)((u64)l4 + 0x1)) {
                        f32 nl0 = 0.0f;
                        f32 nl1 = 0.0f;
                        f32 nl2 = 0.0f;
                        f32 nl3 = 0.0f;
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m0 = (u64)v0;
                        break;
                    }
                }
            }
        }
        Fn_nn_os_1(t0);
        if ((s32)(u32)m0 >= (s32)0x1u) {
            u64 v12 = self->mUnk10;
            u64 t12 = (u64)(v12 + 0x74A0ull);
            u64 v13 = self->mUnk278;
            Fn_nn_os(t12);
            u64 v14 = At<u64>((void*)v12, 0x3018);
            u64 l5 = (u64)(u32)m0;
            u64 l6 = v13;
            for (;;) {
                u32 v15 = At<u32>((void*)l6, 0x0);
                u64 t13 = (u64)(l5 - 0x1ull);
                u32 v16 = At<u32>((void*)v14, 0x10);
                u32 t14 = (u32)(v16 == 0 ? 0 : v15 / v16);
                u64 v17 = At<u64>((void*)v14, 0x8);
                u32 t15 = (u32)(v16 - 0x1u);
                u32 t16 = (u32)(t15 & v15);
                u64 t17 = (u64)(v17 + (u64)(u64)(u32)t14 * (u64)(u64)(u32)0x50u);
                u32 v18 = At<u32>((void*)t17, 0x10);
                u64 v19 = At<u64>((void*)t17, 0x28);
                u32 t18 = (u32)(t16 - v18);
                u32 t19 = (u32)(t18 >> 5);
                u32 t20 = (u32)(0x1u << (t18 & 31));
                u64 t21 = (u64)&((f32*)(v19))[(u64)(u32)t19];
                u32 v20 = At<u32>((void*)t21, 0x0);
                u32 t22 = (u32)(v20 & ~ t20);
                u64 t23 = (u64)&((f32*)(v19))[(u64)(u32)t19];
                At<u32>((void*)t23, 0x0) = t22;
                u32 v21 = At<u32>((void*)t17, 0x30);
                u32 t24 = (u32)(v21 - 0x1u);
                At<u32>((void*)t17, 0x30) = t24;
                if (l5 != 0x1ull) {
                    u64 nl5 = t13;
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            Fn_nn_os_1(t12);
            u32 v22 = self->mUnk1D8;
            u32 t25 = (u32)(v22 - (u32)m0);
            self->mUnk1D8 = t25;
            u32 v23 = (u32)self->mUnk1DC;
            if (v23 != 0) {
                u64 v24 = (u64)(s32)self->mUnk268;
                u64 v25 = self->mUnk270;
                u32 m12;
                u64 m11;
                if ((u64)(u32)m0 == v24) {
                    m12 = 0x0;
                    m11 = v25;
                } else {
                    u64 t26 = (u64)((u64)(u32)m0 << 2);
                    u64 m7;
                    u32 m10;
                    u64 l7 = v25;
                    u64 l8 = 0x0;
                    for (;;) {
                        u64 t27 = (u64)((u8*)l7) + t26;
                        u32 v26 = At<u32>((void*)t27, 0x0);
                        u32 t28 = (u32)((u32)l8 + 0x1u);
                        At<u32>((void*)l7, 0x0) = v26;
                        u64 v27 = self->mUnk270;
                        u64 v28 = (u64)(s32)self->mUnk268;
                        u64 t29 = (u64)((u64)((u64)l7 + 0x4) + t26);
                        u64 t30 = (u64)&((f32*)(v27))[v28];
                        if (t29 != t30) {
                            u64 nl7 = (u64)((u64)l7 + 0x4);
                            u64 nl8 = (u64)t28;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m7 = v27;
                            m10 = t28;
                            break;
                        }
                    }
                    m12 = m10;
                    m11 = m7;
                }
                self->mUnk268 = m12;
                self->mUnk278 = m11;
            } else {
                u64 v29 = (u64)(s32)self->mUnk1E0;
                u64 m15;
                if ((u64)(u32)m0 == v29) {
                    m15 = 0x0;
                } else {
                    u64 t31 = (u64)(v29 << 2);
                    u64 t32 = (u64)((u64)(u32)m0 << 2);
                    u64 l9 = t32;
                    u64 l10 = 0x0;
                    for (;;) {
                        u64 t33 = (u64)((u8*)self + 0x1E4) + l9;
                        u32 v30 = At<u32>((void*)t33, 0x0);
                        u64 t34 = (u64)&((f32*)((u8*)self + 0x1E4))[l10];
                        At<u32>((void*)t34, 0x0) = v30;
                        if (t31 != (u64)((u64)l9 + 0x4)) {
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            u64 nl10 = (u64)((u64)l10 + 0x1);
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m15 = (u64)((u64)l10 + 0x1);
                }
                self->mUnk1E0 = (u32)m15;
            }
            u64 v31 = self->mUnk350;
            u64 t35 = (u64)(v31 + (u64)(u32)m0);
            self->mUnk350 = t35;
        }
    }
    u32 v32 = self->mUnk170;
    if (v32 != 0) {
        if (!((s32)v32 < (s32)0x1u)) {
            u64 v33 = self->mUnk1D0;
            u64 v34 = self->mUnk350;
            u64 m35;
            u64 l11 = 0x0;
            for (;;) {
                u64 t36 = (u64)&((u64*)(v33))[l11];
                u64 v35 = At<u64>((void*)t36, 0x0);
                if (v34 < v35) {
                    m35 = l11;
                    break;
                } else {
                    if ((u64)v32 != (u64)((u64)l11 + 0x1)) {
                        l11 = (u64)((u64)l11 + 0x1);
                        continue;
                    } else {
                        m35 = (u64)v32;
                        break;
                    }
                }
            }
            if (!((s32)(u32)m35 < (s32)0x1u)) {
                u64 v36 = self->mUnk328;
                u64 v37 = self->mUnk168;
                Floats4f r5 = Fn_71000BBEC4((u8*)v36 + 0x30, v37, (u64)(u32)m35);
                u32 v38 = self->mUnk108;
                u32 t37 = (u32)(v38 - (u32)m35);
                self->mUnk108 = t37;
                u32 v39 = (u32)self->mUnk10C;
                if (v39 != 0) {
                    u64 v40 = self->mUnk160;
                    u64 t38 = (u64)&((u64*)(v40))[(u64)(u32)m35];
                    Fn_71000BC61C((u8*)self + 0x158, v40, t38);
                    u64 v41 = self->mUnk160;
                    self->mUnk168 = v41;
                } else {
                    u64 t39 = (u64)((u64)(u32)m35 << 3);
                    u64 t40 = (u64)((u64)((u64)self + 0x118) + ((u64)(u32)m35 << 3));
                    f32 l12 = r5.f0;
                    f32 l13 = r5.f1;
                    f32 l14 = r5.f2;
                    f32 l15 = r5.f3;
                    u64 l16 = t39;
                    u64 l17 = (u64)((u64)self + 0x118);
                    for (;;) {
                        u64 v42 = At<u64>((void*)l17, 0x0);
                        if (v42 != 0) {
                            At<u64>((void*)l17, 0x0) = 0x0;
                            u64 v43 = At<u64>(G_710182C348, 0);
                            u64 v44 = At<u64>(G_710182C348, 0x10);
                            u64 t41 = (u64)(v42 - v43);
                            u64 t42 = (u64)(t41 >> 17);
                            u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
                            u64 t44 = (u64)((u8*)v44) + t43;
                            u64 v45 = At<u64>((void*)t44, 0x0);
                            u64 v46 = At<u64>(G_710182C348, 0x20);
                            u64 t45 = (u64)((v45 == 0x0ull) ? v46 : v45);
                            if (!(t45 == 0)) {
                                u64 v47 = At<u64>((void*)t45, 0x0);
                                u64 v48 = At<u64>((void*)v47, 0x30);
                                ((void (*)(u64, u64))v48)(t45, v42);
                            }
                        }
                        u64 t46 = (u64)(l16 - 0x8ull);
                        if (l16 == 0x8ull) {
                            break;
                        } else {
                            u64 nl16 = t46;
                            u64 nl17 = (u64)((u64)l17 + 0x8);
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        }
                    }
                    u64 v49 = (u64)(s32)self->mUnk110;
                    u64 m60;
                    if ((u64)(u32)m35 != v49) {
                        At<u64>(frame, 0x18) = 0x0;
                        u64 l18 = t40;
                        for (;;) {
                            u64 v50 = At<u64>((void*)l18, 0x0);
                            At<u64>((void*)l18, 0x0) = 0x0;
                            u64 v51 = At<u64>(frame, 0x18);
                            u64 t47 = (u64)&((u64*)((u8*)self + 0x118))[v51];
                            At<u64>((void*)t47, 0x0) = v50;
                            u64 v52 = At<u64>((void*)l18, 0x0);
                            if (v52 != 0) {
                                At<u64>((void*)l18, 0x0) = 0x0;
                                u64 v53 = At<u64>(G_710182C348, 0);
                                u64 v54 = At<u64>(G_710182C348, 0x10);
                                u64 t48 = (u64)(v52 - v53);
                                u64 t49 = (u64)(t48 >> 17);
                                u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
                                u64 t51 = (u64)((u8*)v54) + t50;
                                u64 v55 = At<u64>((void*)t51, 0x0);
                                u64 v56 = At<u64>(G_710182C348, 0x20);
                                u64 t52 = (u64)((v55 == 0x0ull) ? v56 : v55);
                                if (!(t52 == 0)) {
                                    u64 v57 = At<u64>((void*)t52, 0x0);
                                    u64 v58 = At<u64>((void*)v57, 0x30);
                                    ((void (*)(u64, u64))v58)(t52, v52);
                                }
                            }
                            u64 v59 = At<u64>(frame, 0x18);
                            At<void*>(frame, 0x18) = (u8*)v59 + 0x1;
                            u64 v60 = (u64)(s32)self->mUnk110;
                            u64 t53 = (u64)((u64)((u64)self + 0x118) + (v60 << 3));
                            if ((u64)((u64)l18 + 0x8) != t53) {
                                l18 = (u64)((u64)l18 + 0x8);
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v61 = At<u64>(frame, 0x18);
                        m60 = v61;
                    } else {
                        m60 = 0x0;
                    }
                    self->mUnk110 = (u32)m60;
                }
                u32 v62 = self->mUnk170;
                u32 t54 = (u32)(v62 - (u32)m35);
                self->mUnk170 = t54;
                u32 v63 = (u32)self->mUnk174;
                if (v63 != 0) {
                    u64 v64 = (u64)(s32)self->mUnk1C0;
                    u64 v65 = self->mUnk1C8;
                    u32 m68;
                    u64 m67;
                    if ((u64)(u32)m35 != v64) {
                        u64 t55 = (u64)((u64)(u32)m35 << 3);
                        u64 m63;
                        u32 m66;
                        u64 l19 = v65;
                        u64 l20 = 0x0;
                        for (;;) {
                            u64 t56 = (u64)((u8*)l19) + t55;
                            u64 v66 = At<u64>((void*)t56, 0x0);
                            u32 t57 = (u32)((u32)l20 + 0x1u);
                            At<u64>((void*)l19, 0x0) = v66;
                            u64 v67 = self->mUnk1C8;
                            u64 v68 = (u64)(s32)self->mUnk1C0;
                            u64 t58 = (u64)((u64)((u64)l19 + 0x8) + t55);
                            u64 t59 = (u64)&((u64*)(v67))[v68];
                            if (t58 != t59) {
                                u64 nl19 = (u64)((u64)l19 + 0x8);
                                u64 nl20 = (u64)t57;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                m63 = v67;
                                m66 = t57;
                                break;
                            }
                        }
                        m68 = m66;
                        m67 = m63;
                    } else {
                        m68 = 0x0;
                        m67 = v65;
                    }
                    self->mUnk1C0 = m68;
                    self->mUnk1D0 = m67;
                } else {
                    u64 v69 = (u64)(s32)self->mUnk178;
                    u64 m71;
                    if ((u64)(u32)m35 != v69) {
                        u64 t60 = (u64)(v69 << 3);
                        u64 t61 = (u64)((u64)(u32)m35 << 3);
                        u64 l21 = t61;
                        u64 l22 = 0x0;
                        for (;;) {
                            u64 t62 = (u64)((u8*)self + 0x180) + l21;
                            u64 v70 = At<u64>((void*)t62, 0x0);
                            u64 t63 = (u64)&((u64*)((u8*)self + 0x180))[l22];
                            At<u64>((void*)t63, 0x0) = v70;
                            if (t60 == (u64)((u64)l21 + 0x8)) {
                                break;
                            } else {
                                u64 nl21 = (u64)((u64)l21 + 0x8);
                                u64 nl22 = (u64)((u64)l22 + 0x1);
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            }
                        }
                        m71 = (u64)((u64)l22 + 0x1);
                    } else {
                        m71 = 0x0;
                    }
                    self->mUnk178 = (u32)m71;
                }
            }
        }
    }
}
