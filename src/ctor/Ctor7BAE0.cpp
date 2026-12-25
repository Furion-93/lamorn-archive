// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C28D0[] __asm__("g_71013C28D0");
extern u64 G_7101823700 __asm__("g_7101823700");
extern u64 G_7101823708 __asm__("g_7101823708");
extern u64 G_7101823718 __asm__("g_7101823718");
extern u64 G_7101823740 __asm__("g_7101823740");
extern u64 G_7101823758 __asm__("g_7101823758");
extern u64 G_710182EA28 __asm__("g_710182EA28");
extern u64 G_710182EA38 __asm__("g_710182EA38");
u64 Fn_710001F770(void*, void*, u64, u32, u64) __asm__("Fn_710001F770");
u64 Fn_7100020BC0(void*, u64, u64, u64, u64) __asm__("Fn_7100020BC0");
u64 Fn_710007BF50(void*, void*) __asm__("Fn_710007BF50");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7BAE0 {
    u8 mPad0[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x8];
    u64 mUnk640;  // 0x640
    u8 mPad648[0x4];
    u32 mUnk64C;  // 0x64C
    u8 mPad650[0x48];
    u64 mUnk698;  // 0x698
    u8 mPad6A0[0x4];
    u32 mUnk6A4;  // 0x6A4
    u8 mPad6A8[0x48];
    u64 mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x8];
    u32 mUnk700;  // 0x700
    u8 mPad704[0x144];
    u64 mUnk848;  // 0x848
    u8 mPad850[0x128];
    u64 mUnk978;  // 0x978
    u8 mPad980[0x28];
    u64 mUnk9A8;  // 0x9A8
};

u64 Fn_710007BAE0(Obj7BAE0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710007BAE0");

// 0x710007BAE0
u64 Fn_710007BAE0(Obj7BAE0* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x190];
    u64 v0 = self->mUnk6F0;
    u64 m225;
    if (v0 == 0) {
        m225 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk978;
        u64 r0 = Fn_710007BF50((u8*)self + 0x9B0, self);
        u64 v2 = self->mUnk640;
        u64 m165;
        if (v2 == 0) {
            m165 = r0;
        } else {
            u64 v3 = self->mUnk630;
            u32 v4 = self->mUnk64C;
            u64 v5 = At<u64>((void*)v3, 0x3010);
            u64 v6 = self->mUnk698;
            u64 m158;
            if (v6 == 0) {
                u64 v7 = self->mUnk6F0;
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 r1 = Fn_710001F770((u8*)self + 0xFB0, self, v5, (u64)v8, (u64)v4);
                u64 m72;
                if (r1 == 0) {
                    m72 = r1;
                } else {
                    u32 v9 = At<u32>((void*)r1, 0x70);
                    At<u32>(frame, 0x20) = v9;
                    if (!((s32)v9 < (s32)0x1u)) {
                        u64 l0 = (u64)(u64)(frame + 0x28);
                        u64 l1 = 0x0;
                        for (;;) {
                            u64 v10 = At<u64>((void*)r1, 0x78);
                            u64 t0 = (u64)((u8*)v10) + l1;
                            u32 v11 = (u32)At<u8>((void*)t0, 0x0);
                            u64 t1 = (u64)((u64)(u64)((u8*)self + 0x658) + ((u64)v11 << 4));
                            u64 v12 = At<u64>((void*)t1, 0x0);
                            u64 v13 = At<u64>((void*)t1, 0x8);
                            At<u64>((void*)l0, 0x0) = v12;
                            At<u64>((void*)l0, 0x8) = v13;
                            if ((u64)v9 != (u64)(u64)((u8*)l1 + 0x1)) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v14 = self->mUnk700;
                    u64 t2 = (u64)(s32)v9;
                    u64 m60;
                    if (v9 != v14) {
                        if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                            if (!(v9 == 0)) {
                                u64 t3 = (u64)(t2 << 4);
                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t3);
                            }
                            self->mUnk700 = v9;
                        }
                        u64 v15 = G_7101823718;
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 r3 = ((u64 (*)(void*, u64, u64, void*))v16)((u8*)v1 + 0x28, 0x0, (u64)v9, (frame + 0x28));
                        m60 = r3;
                    } else {
                        u64 m54;
                        if (v9 == 0) {
                            u64 t4 = (u64)((u64)(u64)((frame + 0x28)) + (t2 << 4));
                            u64 m30;
                            if ((u64)(u64)((frame + 0x28)) == t4) {
                                m30 = r1;
                            } else {
                                if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                    if (!(v9 == 0)) {
                                        u64 t5 = (u64)(t2 << 4);
                                        Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t5);
                                    }
                                    self->mUnk700 = v9;
                                }
                                u64 v17 = G_7101823718;
                                u64 v18 = At<u64>((void*)v17, 0x0);
                                u64 r5 = ((u64 (*)(void*, u64, u64, void*))v18)((u8*)v1 + 0x28, 0x0, (u64)v9, (frame + 0x28));
                                m30 = r5;
                            }
                            m54 = m30;
                        } else {
                            u64 t6 = (u64)(t2 << 4);
                            u64 m48;
                            u64 l2 = (u64)(u64)(frame + 0x28);
                            u64 l3 = (u64)(u64)(u8*)self + 0x708;
                            u64 l4 = t6;
                            for (;;) {
                                u64 v19 = At<u64>((void*)l2, 0x0);
                                u64 v20 = At<u64>((void*)l2, 0x8);
                                u64 v21 = At<u64>((void*)l3, 0x0);
                                u64 v22 = At<u64>((void*)l3, 0x8);
                                if ((v19 == v21) ? v20 != v22 : 1) {
                                    u64 t7 = (u64)((u64)(u64)((frame + 0x28)) + (t2 << 4));
                                    if (l2 == t7) {
                                        m48 = r1;
                                        break;
                                    } else {
                                        if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                            if (!(v9 == 0)) {
                                                u64 t8 = (u64)(t2 << 4);
                                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t8);
                                            }
                                            self->mUnk700 = v9;
                                        }
                                        u64 v23 = G_7101823718;
                                        u64 v24 = At<u64>((void*)v23, 0x0);
                                        u64 r7 = ((u64 (*)(void*, u64, u64, void*))v24)((u8*)v1 + 0x28, 0x0, (u64)v9, (frame + 0x28));
                                        m48 = r7;
                                        break;
                                    }
                                } else {
                                    u64 t9 = (u64)(l4 - 0x10ull);
                                    if (l4 != 0x10ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                        u64 nl4 = t9;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m48 = r1;
                                        break;
                                    }
                                }
                            }
                            m54 = m48;
                        }
                        m60 = m54;
                    }
                    u64 v25 = self->mUnk848;
                    u64 m66;
                    if (v25 == r1) {
                        m66 = m60;
                    } else {
                        u32 v26 = At<u32>((void*)r1, 0x28);
                        u64 v27 = At<u64>((void*)r1, 0x30);
                        u64 v28 = G_7101823700;
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        ((void (*)(void*, u64, u64))v29)((u8*)v1 + 0x28, (u64)v26, v27);
                        u32 v30 = At<u32>((void*)r1, 0x40);
                        u64 v31 = At<u64>((void*)r1, 0x48);
                        u64 v32 = G_7101823708;
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 r9 = ((u64 (*)(void*, u64, u64))v33)((u8*)v1 + 0x28, (u64)v30, v31);
                        self->mUnk848 = r1;
                        m66 = r9;
                    }
                    m72 = m66;
                }
                m158 = m72;
            } else {
                u64 v34 = self->mUnk6F0;
                u32 v35 = self->mUnk6A4;
                u32 v36 = At<u32>((void*)v34, 0x18);
                u64 r10 = Fn_7100020BC0((u8*)self + 0xFB0, v5, (u64)v4, (u64)v35, (u64)v4);
                u64 r11 = Fn_710001F770((u8*)self + 0xFB0, self, v5, (u64)v36, (u64)(u32)r10);
                u64 m150;
                if (r11 == 0) {
                    m150 = r11;
                } else {
                    u32 v37 = At<u32>((void*)r11, 0x70);
                    At<u32>(frame, 0x20) = v37;
                    if (!((s32)v37 < (s32)0x1u)) {
                        u64 l5 = (u64)(u64)(frame + 0x30);
                        u64 l6 = 0x0;
                        for (;;) {
                            u64 v38 = At<u64>((void*)r11, 0x78);
                            u64 v39 = At<u64>((void*)r11, 0x60);
                            u64 t10 = (u64)((u8*)v38) + l6;
                            u32 v40 = (u32)At<u8>((void*)t10, 0x0);
                            u64 t11 = (u64)((u8*)v39) + l6;
                            u32 v41 = (u32)At<u8>((void*)t11, 0x0);
                            void* m76;
                            u64 m75;
                            if (v41 == 0) {
                                m76 = (u8*)self + 0x658;
                                m75 = 0x0;
                            } else {
                                u64 t12 = (u64)((u8*)self + 0x840) + ((u64)v40 << 2);
                                u32 v42 = At<u32>((void*)t12, 0x0);
                                m76 = (u8*)self + 0x6B0;
                                m75 = (u64)v42;
                            }
                            u64 t13 = (u64)((u64)(u64)m76 + ((u64)v40 << 4));
                            u64 v43 = At<u64>((void*)t13, 0x0);
                            u64 v44 = At<u64>((void*)t13, 0x8);
                            u64 t14 = (u64)(v43 + m75);
                            u64 t15 = (u64)(v44 - m75);
                            At<u64>((void*)l5, -0x8) = t14;
                            At<u64>((void*)l5, 0x0) = t15;
                            if ((u64)v37 != (u64)(u64)((u8*)l6 + 0x1)) {
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v45 = self->mUnk700;
                    u64 t16 = (u64)(s32)v37;
                    u64 m138;
                    if (v37 != v45) {
                        if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                            if (!(v37 == 0)) {
                                u64 t17 = (u64)(t16 << 4);
                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t17);
                            }
                            self->mUnk700 = v37;
                        }
                        u64 v46 = G_7101823718;
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        u64 r13 = ((u64 (*)(void*, u64, u64, void*))v47)((u8*)v1 + 0x28, 0x0, (u64)v37, (frame + 0x28));
                        m138 = r13;
                    } else {
                        u64 m132;
                        if (v37 == 0) {
                            u64 t18 = (u64)((u64)(u64)((frame + 0x28)) + (t16 << 4));
                            u64 m108;
                            if ((u64)(u64)((frame + 0x28)) == t18) {
                                m108 = r11;
                            } else {
                                if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                    if (!(v37 == 0)) {
                                        u64 t19 = (u64)(t16 << 4);
                                        Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t19);
                                    }
                                    self->mUnk700 = v37;
                                }
                                u64 v48 = G_7101823718;
                                u64 v49 = At<u64>((void*)v48, 0x0);
                                u64 r15 = ((u64 (*)(void*, u64, u64, void*))v49)((u8*)v1 + 0x28, 0x0, (u64)v37, (frame + 0x28));
                                m108 = r15;
                            }
                            m132 = m108;
                        } else {
                            u64 t20 = (u64)(t16 << 4);
                            u64 m126;
                            u64 l7 = (u64)(u64)(frame + 0x28);
                            u64 l8 = (u64)(u64)(u8*)self + 0x708;
                            u64 l9 = t20;
                            for (;;) {
                                u64 v50 = At<u64>((void*)l7, 0x0);
                                u64 v51 = At<u64>((void*)l7, 0x8);
                                u64 v52 = At<u64>((void*)l8, 0x0);
                                u64 v53 = At<u64>((void*)l8, 0x8);
                                if ((v50 == v52) ? v51 != v53 : 1) {
                                    u64 t21 = (u64)((u64)(u64)((frame + 0x28)) + (t16 << 4));
                                    if (l7 == t21) {
                                        m126 = r11;
                                        break;
                                    } else {
                                        if (!((u64)(u64)((u8*)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                            if (!(v37 == 0)) {
                                                u64 t22 = (u64)(t16 << 4);
                                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t22);
                                            }
                                            self->mUnk700 = v37;
                                        }
                                        u64 v54 = G_7101823718;
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        u64 r17 = ((u64 (*)(void*, u64, u64, void*))v55)((u8*)v1 + 0x28, 0x0, (u64)v37, (frame + 0x28));
                                        m126 = r17;
                                        break;
                                    }
                                } else {
                                    u64 t23 = (u64)(l9 - 0x10ull);
                                    if (l9 != 0x10ull) {
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                                        u64 nl9 = t23;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m126 = r11;
                                        break;
                                    }
                                }
                            }
                            m132 = m126;
                        }
                        m138 = m132;
                    }
                    u64 v56 = self->mUnk848;
                    u64 m144;
                    if (v56 == r11) {
                        m144 = m138;
                    } else {
                        u32 v57 = At<u32>((void*)r11, 0x28);
                        u64 v58 = At<u64>((void*)r11, 0x30);
                        u64 v59 = G_7101823700;
                        u64 v60 = At<u64>((void*)v59, 0x0);
                        ((void (*)(void*, u64, u64))v60)((u8*)v1 + 0x28, (u64)v57, v58);
                        u32 v61 = At<u32>((void*)r11, 0x40);
                        u64 v62 = At<u64>((void*)r11, 0x48);
                        u64 v63 = G_7101823708;
                        u64 v64 = At<u64>((void*)v63, 0x0);
                        u64 r19 = ((u64 (*)(void*, u64, u64))v64)((u8*)v1 + 0x28, (u64)v61, v62);
                        self->mUnk848 = r11;
                        m144 = r19;
                    }
                    m150 = m144;
                }
                m158 = m150;
            }
            m165 = m158;
        }
        u64 v65 = self->mUnk6F0;
        At<u64>(frame, 0x8) = (u64)(u32)a1;
        At<void*>(frame, 0x10) = (u8*)v1 + 0x28;
        u64 v66 = self->mUnk978;
        u64 v67 = self->mUnk9A8;
        At<u32>(frame, 0x18) = (u32)a2;
        At<u32>(frame, 0x1C) = (u32)a3;
        u64 v68 = At<u64>((void*)v65, 0xB0);
        u32 v69 = At<u32>((void*)v65, 0x38);
        u64 t24 = (u64)(v68 + (u64)v69);
        u32 v70 = (u32)At<u8>((void*)t24, 0x0);
        if (v70 != 0) {
            u64 v71 = G_7101823740;
            u64 m171;
            u64 l10 = m165;
            u64 l11 = (u64)v70;
            u64 l12 = (u64)(u32)a2;
            u64 l13 = (u64)(u64)(u8*)t24 + 0x1;
            for (;;) {
                u32 v72 = (u32)At<u8>((void*)l13, 0x0);
                u32 v73 = (u32)At<u8>((void*)l13, 0x1);
                u64 t25 = (u64)((u64)v72 >> 4);
                u32 t26 = (u32)(v72 & 0xFu);
                u64 v74 = At<u64>((void*)v67, 0x18);
                u32 t27 = (u32)((v73 < 0x8u) ? v73 : 0x8u);
                u64 t28 = (u64)((u8*)v67 + 0x8) + t25;
                u32 v75 = (u32)At<u8>((void*)t28, 0x0);
                u64 t29 = (u64)(v74 + ((u64)v75 << 3));
                u64 v76 = G_710182EA28;
                ((void (*)(void*, u64, u64, u64, u64))v76)((u8*)v66 + 0x28, (u64)t26, 0x0, (u64)v73, t29);
                u64 t30 = (u64)((u8*)v67 + 0x8) + t25;
                u32 v77 = (u32)At<u8>((void*)t30, 0x0);
                u64 v78 = At<u64>((void*)v67, 0x20);
                u64 t31 = (u64)(v78 + ((u64)v77 << 3));
                u64 v79 = At<u64>((void*)v71, 0x0);
                u64 r21 = ((u64 (*)(void*, u64, u64, u64, u64))v79)((u8*)v66 + 0x28, (u64)t26, 0x0, (u64)t27, t31);
                u32 t32 = (u32)((u32)l11 - 0x1u);
                if ((u32)l11 != 0x1u) {
                    u64 nl10 = r21;
                    u64 nl11 = (u64)t32;
                    u64 nl12 = t25;
                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x2;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m171 = r21;
                    break;
                }
            }
            u64 v80 = At<u64>((void*)v65, 0xB0);
            u32 v81 = (u32)At<u8>((void*)l13, 0x2);
            if (v81 != 0) {
                At<void*>(frame, 0x0) = (u8*)v80 + 0x4;
                u64 l14 = m171;
                u64 l15 = 0x0;
                u64 l16 = (u64)(u64)(u8*)l13 + 0x2;
                for (;;) {
                    u32 v82 = (u32)At<u8>((void*)l16, 0x1);
                    u64 t33 = (u64)((u64)v82 >> 1);
                    u64 t34 = (u64)(t33 & 0x78ull);
                    u64 t35 = (u64)(v65 + t34);
                    u32 v83 = At<u32>((void*)t35, 0x6C);
                    u64 m183;
                    if (v83 == 0) {
                        m183 = l14;
                    } else {
                        u32 t36 = (u32)(v82 & 0xFu);
                        u32 v84 = At<u32>((void*)t35, 0x68);
                        u64 v85 = At<u64>(frame, 0x0);
                        u64 t37 = (u64)(v85 + (u64)v84);
                        u64 m180;
                        u64 l17 = l14;
                        u64 l18 = 0x0;
                        u64 l19 = t37;
                        for (;;) {
                            u32 v86 = At<u32>((void*)l19, -0x4);
                            u32 v87 = At<u32>((void*)l19, 0x0);
                            u64 v88 = At<u64>((void*)v67, 0x30);
                            u64 v89 = At<u64>((void*)v67, 0x38);
                            u64 t38 = (u64)((u8*)v88) + ((u64)v87 << 3);
                            u64 v90 = At<u64>((void*)t38, 0x0);
                            u64 t39 = (u64)((u8*)v89) + ((u64)v87 << 2);
                            u32 v91 = At<u32>((void*)t39, 0x0);
                            u64 v92 = G_710182EA38;
                            u64 r22 = ((u64 (*)(void*, u64, u64, u64, u64))v92)((u8*)v66 + 0x28, (u64)t36, (u64)v86, v90, (u64)v91);
                            u32 v93 = At<u32>((void*)t35, 0x6C);
                            if ((u64)(u64)((u8*)l18 + 0x1) < (u64)v93) {
                                u64 nl17 = r22;
                                u64 nl18 = (u64)(u64)(u8*)l18 + 0x1;
                                u64 nl19 = (u64)(u64)(u8*)l19 + 0x8;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                m180 = r22;
                                break;
                            }
                        }
                        m183 = m180;
                    }
                    u32 t40 = (u32)((u32)l15 + 0x1u);
                    if (t40 != v81) {
                        u64 nl14 = m183;
                        u64 nl15 = (u64)t40;
                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            u32 v94 = (u32)At<u8>((void*)t24, 0x1);
            if (!(v94 == 0)) {
                At<void*>(frame, 0x0) = (u8*)v68 + 0x4;
                u64 l20 = m165;
                u64 l21 = 0x0;
                u64 l22 = (u64)(u64)(u8*)t24 + 0x1;
                u64 l23 = (u64)v69;
                for (;;) {
                    u32 v95 = (u32)At<u8>((void*)l22, 0x1);
                    u64 t41 = (u64)((u64)v95 >> 1);
                    u64 t42 = (u64)(t41 & 0x78ull);
                    u64 t43 = (u64)(v65 + t42);
                    u32 v96 = At<u32>((void*)t43, 0x6C);
                    u64 m201;
                    if (v96 == 0) {
                        m201 = l20;
                    } else {
                        u32 t44 = (u32)(v95 & 0xFu);
                        u32 v97 = At<u32>((void*)t43, 0x68);
                        u64 v98 = At<u64>(frame, 0x0);
                        u64 t45 = (u64)(v98 + (u64)v97);
                        u64 m198;
                        u64 l24 = l20;
                        u64 l25 = 0x0;
                        u64 l26 = t45;
                        for (;;) {
                            u32 v99 = At<u32>((void*)l26, -0x4);
                            u32 v100 = At<u32>((void*)l26, 0x0);
                            u64 v101 = At<u64>((void*)v67, 0x30);
                            u64 v102 = At<u64>((void*)v67, 0x38);
                            u64 t46 = (u64)((u8*)v101) + ((u64)v100 << 3);
                            u64 v103 = At<u64>((void*)t46, 0x0);
                            u64 t47 = (u64)((u8*)v102) + ((u64)v100 << 2);
                            u32 v104 = At<u32>((void*)t47, 0x0);
                            u64 v105 = G_710182EA38;
                            u64 r23 = ((u64 (*)(void*, u64, u64, u64, u64))v105)((u8*)v66 + 0x28, (u64)t44, (u64)v99, v103, (u64)v104);
                            u32 v106 = At<u32>((void*)t43, 0x6C);
                            if ((u64)(u64)((u8*)l25 + 0x1) < (u64)v106) {
                                u64 nl24 = r23;
                                u64 nl25 = (u64)(u64)(u8*)l25 + 0x1;
                                u64 nl26 = (u64)(u64)(u8*)l26 + 0x8;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                m198 = r23;
                                break;
                            }
                        }
                        m201 = m198;
                    }
                    u32 t48 = (u32)((u32)l21 + 0x1u);
                    if (t48 != v94) {
                        u64 nl20 = m201;
                        u64 nl21 = (u64)t48;
                        u64 nl22 = (u64)(u64)(u8*)l22 + 0x1;
                        l20 = nl20;
                        l21 = nl21;
                        l22 = nl22;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v107 = At<u64>(frame, 0x8);
        u32 t49 = (u32)((u32)v107 & 0xFFu);
        u32 m218;
        if (t49 > 0x8u) {
            m218 = 0x4;
        } else {
            u64 t50 = (u64)(s8)(u32)v107;
            u64 t51 = (u64)(G_71013C28D0) + (t50 << 2);
            u32 v108 = At<u32>((void*)t51, 0x0);
            m218 = v108;
        }
        u32 v109 = At<u32>(frame, 0x18);
        u32 v110 = At<u32>(frame, 0x1C);
        u64 v111 = At<u64>(frame, 0x10);
        u64 v112 = G_7101823758;
        u64 v113 = At<u64>((void*)v112, 0x0);
        u64 r24 = ((u64 (*)(u64, u64, u64, u64))v113)(v111, (u64)m218, (u64)v109, (u64)v110);
        m225 = r24;
    }
    return m225;
}
