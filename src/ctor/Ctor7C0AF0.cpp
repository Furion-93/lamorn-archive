// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
void Fn_7100BAFE8C(void*, void*) __asm__("Fn_7100BAFE8C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7C0AF0 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x68];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    u32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
};

Obj7C0AF0* Fn_71007C0AF0(Obj7C0AF0* self, u8* a1) __asm__("Fn_71007C0AF0");

// 0x71007C0AF0
// Returns self like the original (x0 = this before ret); reached through a pointer, so tools/voidret.py
// found it only by its taken address.
Obj7C0AF0* Fn_71007C0AF0(Obj7C0AF0* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x8);
    u32 v1 = (u32)self->mUnk08;
    u32 t0 = (u32)((v1 & ~(u32)0x1) | ((v0 >> 0) & 0x1));
    self->mUnk08 = (u8)t0;
    if (!((u64)(u64)self == (u64)(u64)a1)) {
        At<u32>(self, 0x10) = 0x0;
        u32 v2 = At<u32>(a1, 0x10);
        if (v2 != 0) {
            u32 v3 = At<u32>(self, 0x14);
            u64 t1 = (u64)(s32)v2;
            u32 m30;
            if (v3 < v2) {
                At<u64>(frame, 0x28) = (u64)v2;
                u64 t2 = (u64)(t1 + (t1 << 1));
                u64 t3 = (u64)(t2 << 2);
                u64 r0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                u64 v4 = self->mUnk18;
                u64 v5 = (u64)(s32)At<u32>(self, 0x10);
                u64 m3;
                if ((u32)v5 == 0) {
                    m3 = v4;
                } else {
                    u64 t4 = (u64)(v5 + (v5 << 1));
                    u64 t5 = (u64)(t4 << 2);
                    u64 l0 = v4;
                    u64 l1 = r0;
                    u64 l2 = t5;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l0, 0x0);
                        u64 t6 = (u64)(l2 - 0xCull);
                        u32 v7 = At<u32>((void*)l0, 0x8);
                        At<u32>((void*)l1, 0x8) = v7;
                        At<u64>((void*)l1, 0x0) = v6;
                        if (l2 != 0xCull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0xC;
                            u64 nl2 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk18;
                    m3 = v8;
                }
                u64 m15;
                if (m3 == 0) {
                    m15 = r0;
                } else {
                    u64 v9 = At<u64>(G_710182C358, 0);
                    u64 v10 = At<u64>(G_710182C348, 0);
                    u64 t7 = (u64)(m3 - v10);
                    u64 t8 = (u64)(t7 >> 17);
                    u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                    u64 t10 = (u64)((u8*)v9) + t9;
                    u64 v11 = At<u64>((void*)t10, 0x0);
                    u64 v12 = At<u64>(G_710182C368, 0);
                    u64 t11 = (u64)((v11 == 0x0ull) ? v12 : v11);
                    u64 m9;
                    if (t11 == 0) {
                        m9 = r0;
                    } else {
                        u64 v13 = At<u64>((void*)t11, 0x0);
                        At<u64>(frame, 0x8) = r0;
                        u64 v14 = At<u64>((void*)v13, 0x30);
                        ((void (*)(u64, u64))v14)(t11, m3);
                        u64 v15 = At<u64>(frame, 0x8);
                        m9 = v15;
                    }
                    m15 = m9;
                }
                u64 v16 = At<u64>(frame, 0x28);
                self->mUnk18 = m15;
                At<u32>(self, 0x14) = (u32)v16;
                u64 v17 = (u64)(s32)At<u32>(a1, 0x10);
                u32 m20;
                if ((u32)v17 == 0) {
                    m20 = 0x0;
                } else {
                    u64 v18 = At<u64>(a1, 0x18);
                    u64 t12 = (u64)(v18 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0xCu);
                    u64 l3 = m15;
                    u64 l4 = v18;
                    for (;;) {
                        u64 v19 = At<u64>((void*)l4, 0x0);
                        u32 v20 = At<u32>((void*)l4, 0x8);
                        At<u32>((void*)l3, 0x8) = v20;
                        At<u64>((void*)l3, 0x0) = v19;
                        if ((u64)(u64)((u8*)l4 + 0xC) != t12) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0xC;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0xC;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v21 = At<u32>(a1, 0x10);
                    m20 = v21;
                }
                m30 = m20;
            } else {
                u64 v22 = At<u64>(a1, 0x18);
                u64 t13 = (u64)(v22 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0xCu);
                u64 v23 = self->mUnk18;
                u64 l5 = v23;
                u64 l6 = v22;
                for (;;) {
                    u64 v24 = At<u64>((void*)l6, 0x0);
                    u32 v25 = At<u32>((void*)l6, 0x8);
                    At<u32>((void*)l5, 0x8) = v25;
                    At<u64>((void*)l5, 0x0) = v24;
                    if ((u64)(u64)((u8*)l6 + 0xC) != t13) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0xC;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0xC;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v26 = At<u32>(a1, 0x10);
                m30 = v26;
            }
            At<u32>(self, 0x10) = m30;
        } else {
            u64 v27 = self->mUnk18;
            if (v27 != 0) {
                u64 v28 = At<u64>(G_710182C358, 0);
                u64 v29 = At<u64>(G_710182C348, 0);
                u64 t14 = (u64)(v27 - v29);
                u64 t15 = (u64)(t14 >> 17);
                u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
                u64 t17 = (u64)((u8*)v28) + t16;
                u64 v30 = At<u64>((void*)t17, 0x0);
                u64 v31 = At<u64>(G_710182C368, 0);
                u64 t18 = (u64)((v30 == 0x0ull) ? v31 : v30);
                if (!(t18 == 0)) {
                    u64 v32 = At<u64>((void*)t18, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x30);
                    ((void (*)(u64, u64))v33)(t18, v27);
                }
            }
            At<u64>(self, 0x10) = 0x0;
            self->mUnk18 = 0x0;
        }
        At<u32>(self, 0x20) = 0x0;
        u32 v34 = At<u32>(a1, 0x20);
        if (v34 != 0) {
            u32 v35 = At<u32>(self, 0x24);
            u64 t19 = (u64)(s32)v34;
            u32 m80;
            if (v35 < v34) {
                At<u64>(frame, 0x28) = (u64)v34;
                u64 t20 = (u64)(t19 + (t19 << 1));
                u64 t21 = (u64)(t20 << 2);
                u64 r3 = Fn__ZnamPKcPv(t21, G_71013B3A56, 0x0);
                u64 v36 = self->mUnk28;
                u64 v37 = (u64)(s32)At<u32>(self, 0x20);
                u64 m53;
                if ((u32)v37 == 0) {
                    m53 = v36;
                } else {
                    u64 t22 = (u64)(v37 + (v37 << 1));
                    u64 t23 = (u64)(t22 << 2);
                    u64 l7 = v36;
                    u64 l8 = r3;
                    u64 l9 = t23;
                    for (;;) {
                        u64 v38 = At<u64>((void*)l7, 0x0);
                        u64 t24 = (u64)(l9 - 0xCull);
                        u32 v39 = At<u32>((void*)l7, 0x8);
                        At<u32>((void*)l8, 0x8) = v39;
                        At<u64>((void*)l8, 0x0) = v38;
                        if (l9 != 0xCull) {
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0xC;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0xC;
                            u64 nl9 = t24;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v40 = self->mUnk28;
                    m53 = v40;
                }
                u64 m65;
                if (m53 == 0) {
                    m65 = r3;
                } else {
                    u64 v41 = At<u64>(G_710182C358, 0);
                    u64 v42 = At<u64>(G_710182C348, 0);
                    u64 t25 = (u64)(m53 - v42);
                    u64 t26 = (u64)(t25 >> 17);
                    u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
                    u64 t28 = (u64)((u8*)v41) + t27;
                    u64 v43 = At<u64>((void*)t28, 0x0);
                    u64 v44 = At<u64>(G_710182C368, 0);
                    u64 t29 = (u64)((v43 == 0x0ull) ? v44 : v43);
                    u64 m59;
                    if (t29 == 0) {
                        m59 = r3;
                    } else {
                        u64 v45 = At<u64>((void*)t29, 0x0);
                        At<u64>(frame, 0x8) = r3;
                        u64 v46 = At<u64>((void*)v45, 0x30);
                        ((void (*)(u64, u64))v46)(t29, m53);
                        u64 v47 = At<u64>(frame, 0x8);
                        m59 = v47;
                    }
                    m65 = m59;
                }
                u64 v48 = At<u64>(frame, 0x28);
                self->mUnk28 = m65;
                At<u32>(self, 0x24) = (u32)v48;
                u64 v49 = (u64)(s32)At<u32>(a1, 0x20);
                u32 m70;
                if ((u32)v49 == 0) {
                    m70 = 0x0;
                } else {
                    u64 v50 = At<u64>(a1, 0x28);
                    u64 t30 = (u64)(v50 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0xCu);
                    u64 l10 = m65;
                    u64 l11 = v50;
                    for (;;) {
                        u64 v51 = At<u64>((void*)l11, 0x0);
                        u32 v52 = At<u32>((void*)l11, 0x8);
                        At<u32>((void*)l10, 0x8) = v52;
                        At<u64>((void*)l10, 0x0) = v51;
                        if ((u64)(u64)((u8*)l11 + 0xC) != t30) {
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0xC;
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xC;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v53 = At<u32>(a1, 0x20);
                    m70 = v53;
                }
                m80 = m70;
            } else {
                u64 v54 = At<u64>(a1, 0x28);
                u64 t31 = (u64)(v54 + (u64)(s64)(s32)(u32)t19 * (u64)(s64)(s32)0xCu);
                u64 v55 = self->mUnk28;
                u64 l12 = v55;
                u64 l13 = v54;
                for (;;) {
                    u64 v56 = At<u64>((void*)l13, 0x0);
                    u32 v57 = At<u32>((void*)l13, 0x8);
                    At<u32>((void*)l12, 0x8) = v57;
                    At<u64>((void*)l12, 0x0) = v56;
                    if ((u64)(u64)((u8*)l13 + 0xC) != t31) {
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0xC;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0xC;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v58 = At<u32>(a1, 0x20);
                m80 = v58;
            }
            At<u32>(self, 0x20) = m80;
        } else {
            u64 v59 = self->mUnk28;
            if (v59 != 0) {
                u64 v60 = At<u64>(G_710182C358, 0);
                u64 v61 = At<u64>(G_710182C348, 0);
                u64 t32 = (u64)(v59 - v61);
                u64 t33 = (u64)(t32 >> 17);
                u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
                u64 t35 = (u64)((u8*)v60) + t34;
                u64 v62 = At<u64>((void*)t35, 0x0);
                u64 v63 = At<u64>(G_710182C368, 0);
                u64 t36 = (u64)((v62 == 0x0ull) ? v63 : v62);
                if (!(t36 == 0)) {
                    u64 v64 = At<u64>((void*)t36, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x30);
                    ((void (*)(u64, u64))v65)(t36, v59);
                }
            }
            At<u64>(self, 0x20) = 0x0;
            self->mUnk28 = 0x0;
        }
        At<u32>(self, 0x30) = 0x0;
        u32 v66 = At<u32>(a1, 0x30);
        if (v66 != 0) {
            u32 v67 = At<u32>(self, 0x34);
            u64 t37 = (u64)(s32)v66;
            u32 m130;
            if (v67 < v66) {
                At<u64>(frame, 0x28) = (u64)v66;
                u64 t38 = (u64)(t37 + (t37 << 1));
                u64 t39 = (u64)(t38 << 2);
                u64 r6 = Fn__ZnamPKcPv(t39, G_71013B3A56, 0x0);
                u64 v68 = self->mUnk38;
                u64 v69 = (u64)(s32)At<u32>(self, 0x30);
                u64 m103;
                if ((u32)v69 == 0) {
                    m103 = v68;
                } else {
                    u64 t40 = (u64)(v69 + (v69 << 1));
                    u64 t41 = (u64)(t40 << 2);
                    u64 l14 = v68;
                    u64 l15 = r6;
                    u64 l16 = t41;
                    for (;;) {
                        u64 v70 = At<u64>((void*)l14, 0x0);
                        u64 t42 = (u64)(l16 - 0xCull);
                        u32 v71 = At<u32>((void*)l14, 0x8);
                        At<u32>((void*)l15, 0x8) = v71;
                        At<u64>((void*)l15, 0x0) = v70;
                        if (l16 != 0xCull) {
                            u64 nl14 = (u64)(u64)(u8*)l14 + 0xC;
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0xC;
                            u64 nl16 = t42;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v72 = self->mUnk38;
                    m103 = v72;
                }
                u64 m115;
                if (m103 == 0) {
                    m115 = r6;
                } else {
                    u64 v73 = At<u64>(G_710182C358, 0);
                    u64 v74 = At<u64>(G_710182C348, 0);
                    u64 t43 = (u64)(m103 - v74);
                    u64 t44 = (u64)(t43 >> 17);
                    u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                    u64 t46 = (u64)((u8*)v73) + t45;
                    u64 v75 = At<u64>((void*)t46, 0x0);
                    u64 v76 = At<u64>(G_710182C368, 0);
                    u64 t47 = (u64)((v75 == 0x0ull) ? v76 : v75);
                    u64 m109;
                    if (t47 == 0) {
                        m109 = r6;
                    } else {
                        u64 v77 = At<u64>((void*)t47, 0x0);
                        At<u64>(frame, 0x8) = r6;
                        u64 v78 = At<u64>((void*)v77, 0x30);
                        ((void (*)(u64, u64))v78)(t47, m103);
                        u64 v79 = At<u64>(frame, 0x8);
                        m109 = v79;
                    }
                    m115 = m109;
                }
                u64 v80 = At<u64>(frame, 0x28);
                self->mUnk38 = m115;
                At<u32>(self, 0x34) = (u32)v80;
                u64 v81 = (u64)(s32)At<u32>(a1, 0x30);
                u32 m120;
                if ((u32)v81 == 0) {
                    m120 = 0x0;
                } else {
                    u64 v82 = At<u64>(a1, 0x38);
                    u64 t48 = (u64)(v82 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0xCu);
                    u64 l17 = m115;
                    u64 l18 = v82;
                    for (;;) {
                        u64 v83 = At<u64>((void*)l18, 0x0);
                        u32 v84 = At<u32>((void*)l18, 0x8);
                        At<u32>((void*)l17, 0x8) = v84;
                        At<u64>((void*)l17, 0x0) = v83;
                        if ((u64)(u64)((u8*)l18 + 0xC) != t48) {
                            u64 nl17 = (u64)(u64)(u8*)l17 + 0xC;
                            u64 nl18 = (u64)(u64)(u8*)l18 + 0xC;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v85 = At<u32>(a1, 0x30);
                    m120 = v85;
                }
                m130 = m120;
            } else {
                u64 v86 = At<u64>(a1, 0x38);
                u64 t49 = (u64)(v86 + (u64)(s64)(s32)(u32)t37 * (u64)(s64)(s32)0xCu);
                u64 v87 = self->mUnk38;
                u64 l19 = v87;
                u64 l20 = v86;
                for (;;) {
                    u64 v88 = At<u64>((void*)l20, 0x0);
                    u32 v89 = At<u32>((void*)l20, 0x8);
                    At<u32>((void*)l19, 0x8) = v89;
                    At<u64>((void*)l19, 0x0) = v88;
                    if ((u64)(u64)((u8*)l20 + 0xC) != t49) {
                        u64 nl19 = (u64)(u64)(u8*)l19 + 0xC;
                        u64 nl20 = (u64)(u64)(u8*)l20 + 0xC;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v90 = At<u32>(a1, 0x30);
                m130 = v90;
            }
            At<u32>(self, 0x30) = m130;
        } else {
            u64 v91 = self->mUnk38;
            if (v91 != 0) {
                u64 v92 = At<u64>(G_710182C358, 0);
                u64 v93 = At<u64>(G_710182C348, 0);
                u64 t50 = (u64)(v91 - v93);
                u64 t51 = (u64)(t50 >> 17);
                u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
                u64 t53 = (u64)((u8*)v92) + t52;
                u64 v94 = At<u64>((void*)t53, 0x0);
                u64 v95 = At<u64>(G_710182C368, 0);
                u64 t54 = (u64)((v94 == 0x0ull) ? v95 : v94);
                if (!(t54 == 0)) {
                    u64 v96 = At<u64>((void*)t54, 0x0);
                    u64 v97 = At<u64>((void*)v96, 0x30);
                    ((void (*)(u64, u64))v97)(t54, v91);
                }
            }
            At<u64>(self, 0x30) = 0x0;
            self->mUnk38 = 0x0;
        }
        At<u32>(self, 0x40) = 0x0;
        u32 v98 = At<u32>(a1, 0x40);
        if (v98 != 0) {
            u32 v99 = At<u32>(self, 0x44);
            u64 t55 = (u64)(s32)v98;
            u32 m180;
            if (v99 < v98) {
                At<u64>(frame, 0x28) = (u64)v98;
                u64 t56 = (u64)(t55 + (t55 << 1));
                u64 t57 = (u64)(t56 << 2);
                u64 r9 = Fn__ZnamPKcPv(t57, G_71013B3A56, 0x0);
                u64 v100 = self->mUnk48;
                u64 v101 = (u64)(s32)At<u32>(self, 0x40);
                u64 m153;
                if ((u32)v101 == 0) {
                    m153 = v100;
                } else {
                    u64 t58 = (u64)(v101 + (v101 << 1));
                    u64 t59 = (u64)(t58 << 2);
                    u64 l21 = v100;
                    u64 l22 = r9;
                    u64 l23 = t59;
                    for (;;) {
                        u64 v102 = At<u64>((void*)l21, 0x0);
                        u64 t60 = (u64)(l23 - 0xCull);
                        u32 v103 = At<u32>((void*)l21, 0x8);
                        At<u32>((void*)l22, 0x8) = v103;
                        At<u64>((void*)l22, 0x0) = v102;
                        if (l23 != 0xCull) {
                            u64 nl21 = (u64)(u64)(u8*)l21 + 0xC;
                            u64 nl22 = (u64)(u64)(u8*)l22 + 0xC;
                            u64 nl23 = t60;
                            l21 = nl21;
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v104 = self->mUnk48;
                    m153 = v104;
                }
                u64 m165;
                if (m153 == 0) {
                    m165 = r9;
                } else {
                    u64 v105 = At<u64>(G_710182C358, 0);
                    u64 v106 = At<u64>(G_710182C348, 0);
                    u64 t61 = (u64)(m153 - v106);
                    u64 t62 = (u64)(t61 >> 17);
                    u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
                    u64 t64 = (u64)((u8*)v105) + t63;
                    u64 v107 = At<u64>((void*)t64, 0x0);
                    u64 v108 = At<u64>(G_710182C368, 0);
                    u64 t65 = (u64)((v107 == 0x0ull) ? v108 : v107);
                    u64 m159;
                    if (t65 == 0) {
                        m159 = r9;
                    } else {
                        u64 v109 = At<u64>((void*)t65, 0x0);
                        At<u64>(frame, 0x8) = r9;
                        u64 v110 = At<u64>((void*)v109, 0x30);
                        ((void (*)(u64, u64))v110)(t65, m153);
                        u64 v111 = At<u64>(frame, 0x8);
                        m159 = v111;
                    }
                    m165 = m159;
                }
                u64 v112 = At<u64>(frame, 0x28);
                self->mUnk48 = m165;
                At<u32>(self, 0x44) = (u32)v112;
                u64 v113 = (u64)(s32)At<u32>(a1, 0x40);
                u32 m170;
                if ((u32)v113 == 0) {
                    m170 = 0x0;
                } else {
                    u64 v114 = At<u64>(a1, 0x48);
                    u64 t66 = (u64)(v114 + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0xCu);
                    u64 l24 = m165;
                    u64 l25 = v114;
                    for (;;) {
                        u64 v115 = At<u64>((void*)l25, 0x0);
                        u32 v116 = At<u32>((void*)l25, 0x8);
                        At<u32>((void*)l24, 0x8) = v116;
                        At<u64>((void*)l24, 0x0) = v115;
                        if ((u64)(u64)((u8*)l25 + 0xC) != t66) {
                            u64 nl24 = (u64)(u64)(u8*)l24 + 0xC;
                            u64 nl25 = (u64)(u64)(u8*)l25 + 0xC;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v117 = At<u32>(a1, 0x40);
                    m170 = v117;
                }
                m180 = m170;
            } else {
                u64 v118 = At<u64>(a1, 0x48);
                u64 t67 = (u64)(v118 + (u64)(s64)(s32)(u32)t55 * (u64)(s64)(s32)0xCu);
                u64 v119 = self->mUnk48;
                u64 l26 = v119;
                u64 l27 = v118;
                for (;;) {
                    u64 v120 = At<u64>((void*)l27, 0x0);
                    u32 v121 = At<u32>((void*)l27, 0x8);
                    At<u32>((void*)l26, 0x8) = v121;
                    At<u64>((void*)l26, 0x0) = v120;
                    if ((u64)(u64)((u8*)l27 + 0xC) != t67) {
                        u64 nl26 = (u64)(u64)(u8*)l26 + 0xC;
                        u64 nl27 = (u64)(u64)(u8*)l27 + 0xC;
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v122 = At<u32>(a1, 0x40);
                m180 = v122;
            }
            At<u32>(self, 0x40) = m180;
        } else {
            u64 v123 = self->mUnk48;
            if (v123 != 0) {
                u64 v124 = At<u64>(G_710182C358, 0);
                u64 v125 = At<u64>(G_710182C348, 0);
                u64 t68 = (u64)(v123 - v125);
                u64 t69 = (u64)(t68 >> 17);
                u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);
                u64 t71 = (u64)((u8*)v124) + t70;
                u64 v126 = At<u64>((void*)t71, 0x0);
                u64 v127 = At<u64>(G_710182C368, 0);
                u64 t72 = (u64)((v126 == 0x0ull) ? v127 : v126);
                if (!(t72 == 0)) {
                    u64 v128 = At<u64>((void*)t72, 0x0);
                    u64 v129 = At<u64>((void*)v128, 0x30);
                    ((void (*)(u64, u64))v129)(t72, v123);
                }
            }
            At<u64>(self, 0x40) = 0x0;
            self->mUnk48 = 0x0;
        }
    }
    Fn_7100BAFE8C((u8*)self + 0x50, (u8*)a1 + 0x50);
    Fn_7100BAFE8C((u8*)self + 0x60, (u8*)a1 + 0x60);
    Fn_memcpy((u8*)self + 0x70, (u8*)a1 + 0x70, 0x48);
    u64 v130 = At<u64>(a1, 0xB8);
    u32 v131 = At<u32>(a1, 0xC0);
    self->mUnkC0 = v131;
    self->mUnkB8 = v130;
    u64 v132 = At<u64>(a1, 0xC4);
    At<u64>(self, 0xC4) = v132;
    u64 v133 = At<u64>(a1, 0xCC);
    u32 v134 = At<u32>(a1, 0xD4);
    self->mUnkD4 = v134;
    At<u64>(self, 0xCC) = v133;
    f32 v135 = At<f32>(a1, 0xD8);
    self->mUnkD8 = v135;
    return self;
}
