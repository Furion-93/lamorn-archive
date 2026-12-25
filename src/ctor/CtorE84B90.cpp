// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_71003AD0FC(u64, void*, void*) __asm__("Fn_71003AD0FC");
void Fn_7100E81170(u64, void*, void*) __asm__("Fn_7100E81170");
void Fn_7100E81EBC(u64, void*, u64, void*) __asm__("Fn_7100E81EBC");
u64 Fn_7100E87D88(u64, u64) __asm__("Fn_7100E87D88");
void Fn_7100E87EE4(u64, void*) __asm__("Fn_7100E87EE4");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_InitE81260(u64, u64, void*, void*) __asm__("_Z10InitE81260P9ObjE81260mPhS1_");
void Fn_InitE81F8C(u64, void*) __asm__("_Z10InitE81F8CP9ObjE81F8CPh");

struct ObjE84B90 {
    u8 mPad0[0x3CC8];
    u32 mUnk3CC8;  // 0x3CC8
};

void Fn_7100E84B90(ObjE84B90* self, u8* a1) __asm__("Fn_7100E84B90");

// 0x7100E84B90
void Fn_7100E84B90(ObjE84B90* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    alignas(16) u8 loc30[0x60];
    u32 v0 = self->mUnk3CC8;
    if (!(v0 == 0)) {
        u64 t0 = (u64)((u64)(u64)self + 0x3C78ull);
        u32 v1 = (u32)At<u8>((void*)t0, 0x28);
        if (!(v1 != 0)) {
            u64 t1 = (u64)((u64)(u64)self + 0x3CA8ull);
            u64 v2 = At<u64>((void*)t1, 0x0);
            u32 v3 = At<u32>((void*)v2, 0x24);
            if (v3 == 0) {
                At<u64>(loc30, 0x10) = 0x0;
                At<u64>(loc30, 0x18) = 0x0;
                u64 t2 = (u64)((u64)(u64)self + 0x1AC0ull);
                u64 v4 = At<u64>(a1, 0x10);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Fn_7100E81EBC(t2, (u8*)v2 + 0x10, v5, (loc30 + 0x10));
                Fn_InitE81F8C(t2, (loc30 + 0x10));
                u64 t3 = (u64)((u64)(u64)self + 0x1AE8ull);
                At<u64>(loc30, 0x0) = 0x0;
                At<u64>(loc30, 0x8) = 0x0;
                Fn_7100E81170(t3, (loc30 + 0x10), (loc30 + 0x0));
                u64 v6 = (u64)(s32)At<u32>(loc30, 0x0);
                u64 v7 = (u64)(s32)At<u32>(loc30, 0x4);
                At<u64>(loc8, 0x8) = 0x0;
                u32 t4 = (u32)((u32)v6 | (u32)v7);
                u32 v8 = At<u32>((void*)v2, 0x20);
                u32 v9 = At<u32>((void*)v2, 0x24);
                At<u32>(loc8, 0x0) = (u32)v6;
                At<u32>(loc8, 0x4) = (u32)v7;
                if (!(t4 == 0)) {
                    u64 m4;
                    if ((u32)v7 == 0) {
                        m4 = 0x0;
                    } else {
                        u64 t5 = (u64)(v7 << 4);
                        u64 r3 = Fn_AllocTagged(t5, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        m4 = r3;
                    }
                    At<u64>(loc8, 0x8) = m4;
                    if (!((u32)v6 == 0)) {
                        u64 v10 = At<u64>(loc30, 0x8);
                        u64 l0 = m4;
                        u64 l1 = v6;
                        u64 l2 = v10;
                        for (;;) {
                            u64 v11 = At<u64>((void*)l2, 0x0);
                            u64 v12 = At<u64>((void*)l2, 0x8);
                            u64 t6 = (u64)(l1 - 0x1ull);
                            At<u64>((void*)l0, 0x0) = v11;
                            At<u64>((void*)l0, 0x8) = v12;
                            if (l1 != 0x1ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = t6;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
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
                u64 v13 = (u64)(s32)At<u32>(loc30, 0x10);
                u64 v14 = (u64)(s32)At<u32>(loc30, 0x14);
                At<u64>(loc8, 0x18) = 0x0;
                u32 t7 = (u32)((u32)v13 | (u32)v14);
                At<u32>(loc8, 0x10) = (u32)v13;
                At<u32>(loc8, 0x14) = (u32)v14;
                if (!(t7 == 0)) {
                    u64 m22;
                    if ((u32)v14 == 0) {
                        m22 = 0x0;
                    } else {
                        u64 t8 = (u64)(v14 << 4);
                        u64 r4 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        m22 = r4;
                    }
                    At<u64>(loc8, 0x18) = m22;
                    if (!((u32)v13 == 0)) {
                        u64 v15 = At<u64>(loc30, 0x18);
                        u64 l3 = m22;
                        u64 l4 = v13;
                        u64 l5 = v15;
                        for (;;) {
                            u64 v16 = At<u64>((void*)l5, 0x0);
                            u64 v17 = At<u64>((void*)l5, 0x8);
                            u64 t9 = (u64)(l4 - 0x1ull);
                            At<u64>((void*)l3, 0x0) = v16;
                            At<u64>((void*)l3, 0x8) = v17;
                            if (l4 != 0x1ull) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                u64 nl4 = t9;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                At<u32>(loc8, 0x20) = v8;
                At<u32>(loc8, 0x24) = v9;
                Fn_7100E87EE4(t0, (loc8 + 0x0));
                u64 v18 = At<u64>(loc8, 0x18);
                if (v18 != 0) {
                    u64 v19 = At<u64>(G_710182C348, 0x10);
                    u64 v20 = At<u64>(G_710182C348, 0);
                    u64 t10 = (u64)(v18 - v20);
                    u64 t11 = (u64)(t10 >> 17);
                    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                    u64 t13 = (u64)((u8*)v19) + t12;
                    u64 v21 = At<u64>((void*)t13, 0x0);
                    u64 v22 = At<u64>(G_710182C348, 0x20);
                    u64 t14 = (u64)((v21 == 0x0ull) ? v22 : v21);
                    if (!(t14 == 0)) {
                        u64 v23 = At<u64>((void*)t14, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x30);
                        ((void (*)(u64, u64))v24)(t14, v18);
                    }
                }
                u64 v25 = At<u64>(loc8, 0x8);
                if (v25 != 0) {
                    u64 v26 = At<u64>(G_710182C348, 0x10);
                    u64 v27 = At<u64>(G_710182C348, 0);
                    u64 t15 = (u64)(v25 - v27);
                    u64 t16 = (u64)(t15 >> 17);
                    u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
                    u64 t18 = (u64)((u8*)v26) + t17;
                    u64 v28 = At<u64>((void*)t18, 0x0);
                    u64 v29 = At<u64>(G_710182C348, 0x20);
                    u64 t19 = (u64)((v28 == 0x0ull) ? v29 : v28);
                    if (!(t19 == 0)) {
                        u64 v30 = At<u64>((void*)t19, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x30);
                        ((void (*)(u64, u64))v31)(t19, v25);
                    }
                }
                u64 v32 = At<u64>(loc30, 0x8);
                if (!(v32 == 0)) {
                    u64 v33 = At<u64>(G_710182C348, 0x10);
                    u64 v34 = At<u64>(G_710182C348, 0);
                    u64 t20 = (u64)(v32 - v34);
                    u64 t21 = (u64)(t20 >> 17);
                    u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
                    u64 t23 = (u64)((u8*)v33) + t22;
                    u64 v35 = At<u64>((void*)t23, 0x0);
                    u64 v36 = At<u64>(G_710182C348, 0x20);
                    u64 t24 = (u64)((v35 == 0x0ull) ? v36 : v35);
                    if (!(t24 == 0)) {
                        u64 v37 = At<u64>((void*)t24, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0x30);
                        ((void (*)(u64, u64))v38)(t24, v32);
                    }
                }
            } else {
                u64 t25 = (u64)((u64)(u64)self + 0x1AE8ull);
                At<u64>(loc30, 0x10) = 0x0;
                At<u64>(loc30, 0x18) = 0x0;
                u64 t26 = (u64)((u64)(u64)self + 0x1AC0ull);
                Fn_InitE81260(t25, t26, (u8*)v2 + 0x10, (loc30 + 0x10));
                Fn_71003AD0FC(t25, a1, (loc30 + 0x10));
                u64 v39 = (u64)(s32)At<u32>(loc30, 0x10);
                u64 v40 = (u64)(s32)At<u32>(loc30, 0x14);
                At<u64>(loc8, 0x8) = 0x0;
                u32 t27 = (u32)((u32)v39 | (u32)v40);
                u32 v41 = At<u32>((void*)v2, 0x20);
                At<u32>(loc8, 0x0) = (u32)v39;
                At<u32>(loc8, 0x4) = (u32)v40;
                if (!(t27 == 0)) {
                    u64 m76;
                    if ((u32)v40 == 0) {
                        m76 = 0x0;
                    } else {
                        u64 t28 = (u64)(v40 << 4);
                        u64 r11 = Fn_AllocTagged(t28, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        m76 = r11;
                    }
                    At<u64>(loc8, 0x8) = m76;
                    if (!((u32)v39 == 0)) {
                        u64 v42 = At<u64>(loc30, 0x18);
                        u64 l6 = m76;
                        u64 l7 = v39;
                        u64 l8 = v42;
                        for (;;) {
                            u64 v43 = At<u64>((void*)l8, 0x0);
                            u64 v44 = At<u64>((void*)l8, 0x8);
                            u64 t29 = (u64)(l7 - 0x1ull);
                            At<u64>((void*)l6, 0x0) = v43;
                            At<u64>((void*)l6, 0x8) = v44;
                            if (l7 != 0x1ull) {
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                u64 nl7 = t29;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v45 = (u64)(s32)At<u32>((void*)v2, 0x10);
                u64 v46 = (u64)(s32)At<u32>((void*)v2, 0x14);
                At<u64>(loc8, 0x18) = 0x0;
                At<u32>(loc8, 0x10) = (u32)v45;
                At<u32>(loc8, 0x14) = (u32)v46;
                u32 v47 = At<u32>((void*)v2, 0x10);
                u32 v48 = At<u32>((void*)v2, 0x14);
                u32 t30 = (u32)(v47 | v48);
                if (!(t30 == 0)) {
                    u64 m94;
                    if ((u32)v46 == 0) {
                        m94 = 0x0;
                    } else {
                        u64 t31 = (u64)(v46 << 4);
                        u64 r12 = Fn_AllocTagged(t31, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        m94 = r12;
                    }
                    At<u64>(loc8, 0x18) = m94;
                    if (!((u32)v45 == 0)) {
                        u64 v49 = At<u64>((void*)v2, 0x18);
                        u64 l9 = m94;
                        u64 l10 = v45;
                        u64 l11 = v49;
                        for (;;) {
                            u64 v50 = At<u64>((void*)l11, 0x0);
                            u64 v51 = At<u64>((void*)l11, 0x8);
                            u64 t32 = (u64)(l10 - 0x1ull);
                            At<u64>((void*)l9, 0x0) = v50;
                            At<u64>((void*)l9, 0x8) = v51;
                            if (l10 != 0x1ull) {
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                                u64 nl10 = t32;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                At<u32>(loc8, 0x20) = v41;
                At<u32>(loc8, 0x24) = 0x1;
                Fn_7100E87EE4(t0, (loc8 + 0x0));
                u64 v52 = At<u64>(loc8, 0x18);
                if (v52 != 0) {
                    u64 v53 = At<u64>(G_710182C348, 0x10);
                    u64 v54 = At<u64>(G_710182C348, 0);
                    u64 t33 = (u64)(v52 - v54);
                    u64 t34 = (u64)(t33 >> 17);
                    u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
                    u64 t36 = (u64)((u8*)v53) + t35;
                    u64 v55 = At<u64>((void*)t36, 0x0);
                    u64 v56 = At<u64>(G_710182C348, 0x20);
                    u64 t37 = (u64)((v55 == 0x0ull) ? v56 : v55);
                    if (!(t37 == 0)) {
                        u64 v57 = At<u64>((void*)t37, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x30);
                        ((void (*)(u64, u64))v58)(t37, v52);
                    }
                }
                u64 v59 = At<u64>(loc8, 0x8);
                if (!(v59 == 0)) {
                    u64 v60 = At<u64>(G_710182C348, 0x10);
                    u64 v61 = At<u64>(G_710182C348, 0);
                    u64 t38 = (u64)(v59 - v61);
                    u64 t39 = (u64)(t38 >> 17);
                    u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
                    u64 t41 = (u64)((u8*)v60) + t40;
                    u64 v62 = At<u64>((void*)t41, 0x0);
                    u64 v63 = At<u64>(G_710182C348, 0x20);
                    u64 t42 = (u64)((v62 == 0x0ull) ? v63 : v62);
                    if (!(t42 == 0)) {
                        u64 v64 = At<u64>((void*)t42, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x30);
                        ((void (*)(u64, u64))v65)(t42, v59);
                    }
                }
            }
            u64 v66 = At<u64>(loc30, 0x18);
            if (v66 != 0) {
                u64 v67 = At<u64>(G_710182C348, 0x10);
                u64 v68 = At<u64>(G_710182C348, 0);
                u64 t43 = (u64)(v66 - v68);
                u64 t44 = (u64)(t43 >> 17);
                u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                u64 t46 = (u64)((u8*)v67) + t45;
                u64 v69 = At<u64>((void*)t46, 0x0);
                u64 v70 = At<u64>(G_710182C348, 0x20);
                u64 t47 = (u64)((v69 == 0x0ull) ? v70 : v69);
                if (!(t47 == 0)) {
                    u64 v71 = At<u64>((void*)t47, 0x0);
                    u64 v72 = At<u64>((void*)v71, 0x30);
                    ((void (*)(u64, u64))v72)(t47, v66);
                }
            }
            u64 v73 = At<u64>((void*)t1, 0x0);
            Fn_7100E87D88(t1, v73);
        }
    }
}
