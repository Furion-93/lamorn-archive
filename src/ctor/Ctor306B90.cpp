// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003070E4(void*, void*) __asm__("Fn_71003070E4");
u64 Fn_7100307390(void*, void*) __asm__("Fn_7100307390");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj306B90 {
    u8 mPad0[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0x1];
    u16 mUnk9A;  // 0x9A
    u8 mPad9C[0x1C];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x70];
    u32 mUnk134;  // 0x134
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    u8 mPad150[0x10];
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
    u8 mPad170[0x8];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x8];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
};

void Init306B90(Obj306B90* self);

// 0x7100306B90
void Init306B90(Obj306B90* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk48;
    if (((v0 >> 1) & 1) == 0) {
        u64 v1 = self->mUnk50;
        At<u8>((void*)v1, 0x3F) = 0x0;
    } else {
        u64 v2 = self->mUnk50;
        u32 t0 = (u32)(v0 & 0x1u);
        At<u8>((void*)v2, 0x3F) = (u8)t0;
        if (!(((v0 >> 0) & 1) == 0)) {
            u64 v3 = self->mUnk50;
            Fn_memcpy((u8*)v3 + 0x8, (u8*)self + 0x60, 0x30);
            u32 v4 = (u32)self->mUnk96;
            At<u8>((void*)v3, 0x3E) = (u8)v4;
            u32 v5 = (u32)self->mUnk94;
            At<u16>((void*)v3, 0x3C) = (u16)v5;
            u32 v6 = (u32)self->mUnk97;
            At<u8>((void*)v3, 0x40) = (u8)v6;
            u32 v7 = self->mUnk90;
            At<u32>((void*)v3, 0x38) = v7;
            u32 v8 = (u32)self->mUnk98;
            At<u8>((void*)v3, 0x41) = (u8)v8;
        }
    }
    u32 v9 = (u32)self->mUnk48;
    if (!(((v9 >> 1) & 1) == 0)) {
        u64 v10 = self->mUnk50;
        u32 v11 = (u32)self->mUnk9A;
        u32 m32;
        if (v11 != 0) {
            u32 m16;
            if (((v11 >> 0) & 1) != 0) {
                Fn_71003070E4((u8*)v10 + 0x50, (u8*)self + 0xA8);
                u64 v12 = self->mUnkB8;
                At<u64>((void*)v10, 0x60) = v12;
                u32 v13 = (u32)At<u16>((void*)v10, 0x42);
                u32 t1 = (u32)(v13 | 0x1u);
                At<u16>((void*)v10, 0x42) = (u16)t1;
                u32 v14 = (u32)self->mUnk9A;
                u32 t2 = (u32)(v14 & 0xFFFFFFFEu);
                u32 t3 = (u32)(t2 | 0x1C00u);
                self->mUnk9A = (u16)t3;
                m16 = t3;
            } else {
                m16 = v11;
            }
            u32 m17;
            if (((m16 >> 1) & 1) != 0) {
                u32 v15 = self->mUnkC0;
                At<u32>((void*)v10, 0x68) = v15;
                u32 v16 = (u32)At<u16>((void*)v10, 0x42);
                u32 t4 = (u32)(v16 | 0x2u);
                At<u16>((void*)v10, 0x42) = (u16)t4;
                u32 v17 = (u32)self->mUnk9A;
                u32 t5 = (u32)(v17 & 0xFFFFFFFDu);
                u32 t6 = (u32)(t5 | 0x1C00u);
                self->mUnk9A = (u16)t6;
                m17 = t6;
            } else {
                m17 = m16;
            }
            u32 m18;
            if (((m17 >> 2) & 1) != 0) {
                u64 v18 = At<u64>(self, 0xC4);
                u64 v19 = At<u64>(self, 0xCC);
                At<u64>((void*)v10, 0x6C) = v18;
                u32 v20 = (u32)At<u16>((void*)v10, 0x42);
                At<u64>((void*)v10, 0x74) = v19;
                u32 t7 = (u32)(v20 | 0x4u);
                At<u16>((void*)v10, 0x42) = (u16)t7;
                u32 v21 = (u32)self->mUnk9A;
                u32 t8 = (u32)(v21 & 0xFFFFFFFBu);
                self->mUnk9A = (u16)t8;
                m18 = t8;
            } else {
                m18 = m17;
            }
            u32 m21;
            if (((m18 >> 3) & 1) != 0) {
                Fn_memcpy((u8*)v10 + 0x7C, (u8*)self + 0xD4, 0x60);
                u32 v22 = (u32)At<u16>((void*)v10, 0x42);
                u32 t9 = (u32)(v22 | 0x8u);
                At<u16>((void*)v10, 0x42) = (u16)t9;
                u32 v23 = (u32)self->mUnk9A;
                u32 t10 = (u32)(v23 & 0xFFFFFFF7u);
                self->mUnk9A = (u16)t10;
                m21 = t10;
            } else {
                m21 = m18;
            }
            u32 m22;
            if (((m21 >> 4) & 1) != 0) {
                u32 v24 = self->mUnk134;
                At<u32>((void*)v10, 0xDC) = v24;
                u32 v25 = (u32)At<u16>((void*)v10, 0x42);
                u32 t11 = (u32)(v25 | 0x10u);
                At<u16>((void*)v10, 0x42) = (u16)t11;
                u32 v26 = (u32)self->mUnk9A;
                u32 t12 = (u32)(v26 & 0xFFFFFFEFu);
                self->mUnk9A = (u16)t12;
                m22 = t12;
            } else {
                m22 = m21;
            }
            u32 m23;
            if (((m22 >> 5) & 1) != 0) {
                u32 v27 = self->mUnk138;
                At<u32>((void*)v10, 0xE0) = v27;
                u32 v28 = self->mUnk13C;
                At<u32>((void*)v10, 0xE4) = v28;
                u64 v29 = self->mUnk140;
                u32 v30 = self->mUnk148;
                At<u64>((void*)v10, 0xE8) = v29;
                u32 v31 = (u32)At<u16>((void*)v10, 0x42);
                At<u32>((void*)v10, 0xF0) = v30;
                u32 t13 = (u32)(v31 | 0x20u);
                At<u16>((void*)v10, 0x42) = (u16)t13;
                u32 v32 = (u32)self->mUnk9A;
                u32 t14 = (u32)(v32 & 0xFFFFFFDFu);
                self->mUnk9A = (u16)t14;
                m23 = t14;
            } else {
                m23 = m22;
            }
            u32 m24;
            if (((m23 >> 6) & 1) != 0) {
                f32 v33 = self->mUnk14C;
                At<f32>((void*)v10, 0xF4) = v33;
                u32 v34 = (u32)At<u16>((void*)v10, 0x42);
                u32 t15 = (u32)(v34 | 0x40u);
                At<u16>((void*)v10, 0x42) = (u16)t15;
                u32 v35 = (u32)self->mUnk9A;
                u32 t16 = (u32)(v35 & 0xFFFFFFBFu);
                self->mUnk9A = (u16)t16;
                m24 = t16;
            } else {
                m24 = m23;
            }
            u32 m27;
            if (((m24 >> 7) & 1) != 0) {
                Fn_7100307390((u8*)v10 + 0xF8, (u8*)self + 0x150);
                u32 v36 = (u32)At<u16>((void*)v10, 0x42);
                u32 t17 = (u32)(v36 | 0x80u);
                At<u16>((void*)v10, 0x42) = (u16)t17;
                u32 v37 = (u32)self->mUnk9A;
                u32 t18 = (u32)(v37 & 0xFFFFFF7Fu);
                self->mUnk9A = (u16)t18;
                m27 = t18;
            } else {
                m27 = m24;
            }
            u32 m28;
            if (((m27 >> 8) & 1) != 0) {
                u32 v38 = self->mUnk160;
                At<u32>((void*)v10, 0x108) = v38;
                u32 v39 = (u32)At<u16>((void*)v10, 0x42);
                u32 t19 = (u32)(v39 | 0x100u);
                At<u16>((void*)v10, 0x42) = (u16)t19;
                u32 v40 = (u32)self->mUnk9A;
                u32 t20 = (u32)(v40 & 0xFFFFFEFFu);
                u32 t21 = (u32)(t20 | 0x1800u);
                self->mUnk9A = (u16)t21;
                m28 = t21;
            } else {
                m28 = m27;
            }
            u32 m29;
            if (((m28 >> 9) & 1) == 0) {
                m29 = m28;
            } else {
                f32 v41 = self->mUnk168;
                At<f32>((void*)v10, 0x114) = v41;
                u32 v42 = (u32)At<u16>((void*)v10, 0x42);
                u32 t22 = (u32)(v42 | 0x200u);
                f32 v43 = self->mUnk16C;
                At<u16>((void*)v10, 0x42) = (u16)t22;
                At<f32>((void*)v10, 0x118) = v43;
                u32 v44 = (u32)self->mUnk9A;
                u32 t23 = (u32)(v44 & 0xFFFFFDFFu);
                self->mUnk9A = (u16)t23;
                m29 = t23;
            }
            m32 = m29;
        } else {
            m32 = v11;
        }
        u32 v45 = (u32)At<u16>((void*)v10, 0x42);
        if (v45 != 0) {
            u32 m34;
            u32 m33;
            if (((v45 >> 10) & 1) != 0) {
                u32 v46 = At<u32>((void*)v10, 0x10C);
                self->mUnk164 = v46;
                u32 v47 = (u32)At<u16>((void*)v10, 0x42);
                u32 t24 = (u32)(v47 & 0xFFFFFBFFu);
                At<u16>((void*)v10, 0x42) = (u16)t24;
                u32 v48 = (u32)self->mUnk9A;
                u32 t25 = (u32)(v48 & 0xFFFFFBFFu);
                self->mUnk9A = (u16)t25;
                u32 v49 = (u32)At<u16>((void*)v10, 0x42);
                m34 = v49;
                m33 = t25;
            } else {
                m34 = v45;
                m33 = m32;
            }
            u32 m56;
            u32 m55;
            if (((m34 >> 11) & 1) != 0) {
                if (!((u64)((u64)self + 0x170) == (u64)((u64)v10 + 0x120))) {
                    At<u32>(self, 0x170) = 0x0;
                    u32 v50 = At<u32>((void*)v10, 0x120);
                    if (v50 == 0) {
                        u64 v51 = self->mUnk178;
                        if (v51 != 0) {
                            HeapFree((void*)v51);
                        }
                        At<u64>(self, 0x170) = 0x0;
                        self->mUnk178 = 0x0;
                    } else {
                        u32 v58 = At<u32>(self, 0x174);
                        u64 t31 = (u64)(s32)v50;
                        u64 m48;
                        if (v58 < v50) {
                            u64 t32 = (u64)(t31 << 2);
                            At<void*>(frame, 0x0) = (u8*)v10 + 0x120;
                            At<u64>(frame, 0x8) = (u64)v50;
                            u64 r5 = Fn__ZnamPKcPv(t32, G_71013B3A56, 0x0);
                            At<u64>(frame, 0x28) = r5;
                            u64 v59 = self->mUnk178;
                            u64 v60 = (u64)(s32)At<u32>(self, 0x170);
                            u64 m41;
                            if ((u32)v60 == 0) {
                                m41 = v59;
                            } else {
                                u64 v61 = At<u64>(frame, 0x28);
                                u64 t33 = (u64)(v60 << 2);
                                u64 l0 = v59;
                                u64 l1 = t33;
                                u64 l2 = v61;
                                for (;;) {
                                    u32 v62 = At<u32>((void*)l0, 0x0);
                                    u64 t34 = (u64)(l1 - 0x4ull);
                                    At<u32>((void*)l2, 0x0) = v62;
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x4);
                                        u64 nl1 = t34;
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v63 = self->mUnk178;
                                m41 = v63;
                            }
                            Fn_Free(m41);
                            u64 v64 = At<u64>(frame, 0x28);
                            self->mUnk178 = v64;
                            u64 v65 = At<u64>(frame, 0x8);
                            At<u32>(self, 0x174) = (u32)v65;
                            u64 v66 = (u64)(s32)At<u32>((void*)v10, 0x120);
                            u64 m44;
                            if ((u32)v66 == 0) {
                                m44 = v66;
                            } else {
                                u64 v67 = At<u64>((void*)v10, 0x128);
                                u64 t35 = (u64)(v67 + (v66 << 2));
                                u64 v68 = At<u64>(frame, 0x28);
                                u64 v69 = At<u64>(frame, 0x0);
                                u64 l3 = v68;
                                u64 l4 = v67;
                                for (;;) {
                                    u32 v70 = At<u32>((void*)l4, 0x0);
                                    At<u32>((void*)l3, 0x0) = v70;
                                    if ((u8*)((u64)l4 + 0x4) != (u8*)t35) {
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v71 = At<u32>((void*)v69, 0x0);
                                m44 = (u64)v71;
                            }
                            m48 = m44;
                        } else {
                            u64 v72 = At<u64>((void*)v10, 0x128);
                            u64 t36 = (u64)(v72 + (t31 << 2));
                            u64 v73 = self->mUnk178;
                            u64 l5 = v73;
                            u64 l6 = v72;
                            for (;;) {
                                u32 v74 = At<u32>((void*)l6, 0x0);
                                At<u32>((void*)l5, 0x0) = v74;
                                if ((u8*)((u64)l6 + 0x4) != (u8*)t36) {
                                    u64 nl5 = (u64)((u64)l5 + 0x4);
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v75 = At<u32>((void*)v10, 0x120);
                            m48 = (u64)v75;
                        }
                        At<u32>(self, 0x170) = (u32)m48;
                    }
                }
                u32 v76 = (u32)At<u16>((void*)v10, 0x42);
                u32 t37 = (u32)(v76 & 0xFFFFF7FFu);
                At<u16>((void*)v10, 0x42) = (u16)t37;
                u32 v77 = (u32)self->mUnk9A;
                u32 t38 = (u32)(v77 & 0xFFFFF7FFu);
                self->mUnk9A = (u16)t38;
                u32 v78 = (u32)At<u16>((void*)v10, 0x42);
                m56 = v78;
                m55 = t38;
            } else {
                m56 = m34;
                m55 = m33;
            }
            u32 m78;
            u32 m77;
            if (((m56 >> 12) & 1) != 0) {
                if (!((u64)((u64)self + 0x180) == (u64)((u64)v10 + 0x130))) {
                    At<u32>(self, 0x180) = 0x0;
                    u32 v79 = At<u32>((void*)v10, 0x130);
                    if (v79 == 0) {
                        u64 v80 = self->mUnk188;
                        if (v80 != 0) {
                            HeapFree((void*)v80);
                        }
                        At<u64>(self, 0x180) = 0x0;
                        self->mUnk188 = 0x0;
                    } else {
                        u32 v87 = At<u32>(self, 0x184);
                        u64 t44 = (u64)(s32)v79;
                        u64 m70;
                        if (v87 < v79) {
                            u64 t45 = (u64)(t44 << 2);
                            At<void*>(frame, 0x0) = (u8*)v10 + 0x130;
                            At<u64>(frame, 0x8) = (u64)v79;
                            u64 r8 = Fn__ZnamPKcPv(t45, G_71013B3A56, 0x0);
                            At<u64>(frame, 0x28) = r8;
                            u64 v88 = self->mUnk188;
                            u64 v89 = (u64)(s32)At<u32>(self, 0x180);
                            u64 m63;
                            if ((u32)v89 == 0) {
                                m63 = v88;
                            } else {
                                u64 v90 = At<u64>(frame, 0x28);
                                u64 t46 = (u64)(v89 << 2);
                                u64 l7 = v88;
                                u64 l8 = t46;
                                u64 l9 = v90;
                                for (;;) {
                                    u32 v91 = At<u32>((void*)l7, 0x0);
                                    u64 t47 = (u64)(l8 - 0x4ull);
                                    At<u32>((void*)l9, 0x0) = v91;
                                    if (l8 != 0x4ull) {
                                        u64 nl7 = (u64)((u64)l7 + 0x4);
                                        u64 nl8 = t47;
                                        u64 nl9 = (u64)((u64)l9 + 0x4);
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v92 = self->mUnk188;
                                m63 = v92;
                            }
                            Fn_Free(m63);
                            u64 v93 = At<u64>(frame, 0x28);
                            self->mUnk188 = v93;
                            u64 v94 = At<u64>(frame, 0x8);
                            At<u32>(self, 0x184) = (u32)v94;
                            u64 v95 = (u64)(s32)At<u32>((void*)v10, 0x130);
                            u64 m66;
                            if ((u32)v95 == 0) {
                                m66 = v95;
                            } else {
                                u64 v96 = At<u64>((void*)v10, 0x138);
                                u64 t48 = (u64)(v96 + (v95 << 2));
                                u64 v97 = At<u64>(frame, 0x28);
                                u64 v98 = At<u64>(frame, 0x0);
                                u64 l10 = v97;
                                u64 l11 = v96;
                                for (;;) {
                                    u32 v99 = At<u32>((void*)l11, 0x0);
                                    At<u32>((void*)l10, 0x0) = v99;
                                    if ((u8*)((u64)l11 + 0x4) != (u8*)t48) {
                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                        u64 nl11 = (u64)((u64)l11 + 0x4);
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v100 = At<u32>((void*)v98, 0x0);
                                m66 = (u64)v100;
                            }
                            m70 = m66;
                        } else {
                            u64 v101 = At<u64>((void*)v10, 0x138);
                            u64 t49 = (u64)(v101 + (t44 << 2));
                            u64 v102 = self->mUnk188;
                            u64 l12 = v102;
                            u64 l13 = v101;
                            for (;;) {
                                u32 v103 = At<u32>((void*)l13, 0x0);
                                At<u32>((void*)l12, 0x0) = v103;
                                if ((u8*)((u64)l13 + 0x4) != (u8*)t49) {
                                    u64 nl12 = (u64)((u64)l12 + 0x4);
                                    u64 nl13 = (u64)((u64)l13 + 0x4);
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v104 = At<u32>((void*)v10, 0x130);
                            m70 = (u64)v104;
                        }
                        At<u32>(self, 0x180) = (u32)m70;
                    }
                }
                u32 v105 = (u32)At<u16>((void*)v10, 0x42);
                u32 t50 = (u32)(v105 & 0xFFFFEFFFu);
                At<u16>((void*)v10, 0x42) = (u16)t50;
                u32 v106 = (u32)self->mUnk9A;
                u32 t51 = (u32)(v106 & 0xFFFFEFFFu);
                self->mUnk9A = (u16)t51;
                u32 v107 = (u32)At<u16>((void*)v10, 0x42);
                m78 = v107;
                m77 = t51;
            } else {
                m78 = m56;
                m77 = m55;
            }
            if (!(((m78 >> 13) & 1) == 0)) {
                u64 v108 = At<u64>((void*)v10, 0x140);
                u64 v109 = At<u64>((void*)v10, 0x148);
                u32 t52 = (u32)(m77 | 0x2000u);
                u64 v110 = At<u64>((void*)v10, 0x150);
                self->mUnk9A = (u16)t52;
                self->mUnk190 = v108;
                self->mUnk198 = v109;
                self->mUnk1A0 = v110;
                u32 v111 = (u32)At<u16>((void*)v10, 0x42);
                u32 t53 = (u32)(v111 & 0xFFFFDFFFu);
                At<u16>((void*)v10, 0x42) = (u16)t53;
            }
        }
    }
}
