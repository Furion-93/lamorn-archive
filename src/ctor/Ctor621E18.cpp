// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3A58[] __asm__("g_71017B3A58");
extern u8 G_7101874618[] __asm__("g_7101874618");
extern u8 G_7101874630[] __asm__("g_7101874630");

struct Obj621E18 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100621E18(Obj621E18* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100621E18");

// 0x7100621E18
u32 Fn_7100621E18(Obj621E18* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = self->mUnk00;
    if ((s32)v0 < (s32)0x1u) {
        u64 v1 = self->mUnk10;
        u32 v2 = At<u32>((void*)v1, 0x4);
        u32 v3 = At<u32>((void*)v1, 0x8);
        u32 t0 = (u32)(v3 & 0x4u);
        u32 t1 = (u32)(v2 | t0);
        At<u32>((void*)v1, 0x4) = t1;
    } else {
        u32 v4 = (u32)At<u16>(a1, 0x16);
        u64 t2 = (u64)((u64)(u64)a1 + (u64)v4);
        u32 v5 = (u32)At<u16>((void*)t2, 0x20);
        u64 l0 = 0x0;
        for (;;) {
        cont0:;
            u64 t3 = (u64)((u64)((u64)self + 0x18) + (l0 << 5));
            u64 v6 = At<u64>((void*)t3, 0x0);
            u32 v7 = (u32)At<u8>((void*)v6, 0x1);
            if (((v7 >> 1) & 1) != 0) {
                u32 v8 = (u32)At<u16>((void*)t3, 0xA);
                if (((v8 >> 2) & 1) != 0) {
                    u64 t4 = (u64)(t3 + ((u64)v8 >> 3));
                    u32 v9 = (u32)At<u16>((void*)t4, 0x4);
                    if (v9 != v5) {
                        u32 v10 = (u32)At<u8>((void*)v6, 0x7);
                        if (v10 < 0x10u) {
                            if ((u64)((u64)l0 + 0x1) != (u64)v0) {
                                l0 = (u64)((u64)l0 + 0x1);
                                continue;
                            } else {
                                u64 v11 = self->mUnk10;
                                u32 v12 = At<u32>((void*)v11, 0x4);
                                u32 v13 = At<u32>((void*)v11, 0x8);
                                u32 t5 = (u32)(v13 & 0x4u);
                                u32 t6 = (u32)(v12 | t5);
                                At<u32>((void*)v11, 0x4) = t6;
                                break;
                            }
                        } else {
                            u32 v14 = (u32)At<u16>((void*)v6, 0x4);
                            u64 t7 = (u64)((u64)v10 >> 4);
                            u64 l1 = (u64)v14;
                            u64 l2 = t7;
                            for (;;) {
                                u64 t8 = (u64)((u8*)v6) + l1;
                                u32 v15 = (u32)At<u16>((void*)t8, 0x0);
                                if (v15 == v5) {
                                    u32 t9 = (u32)(v8 | 0x4u);
                                    u64 t10 = (u64)(v6 + l1);
                                    u64 t11 = (u64)(t3 + ((u64)v8 >> 3));
                                    At<u16>((void*)t3, 0xA) = (u16)t9;
                                    u32 v16 = (u32)At<u16>((void*)v6, 0x4);
                                    u32 v17 = (u32)At<u8>((void*)v6, 0x7);
                                    u32 v18 = (u32)At<u16>((void*)t10, 0x0);
                                    u32 v19 = (u32)At<u8>((void*)t10, 0x2);
                                    u32 t12 = (u32)((u32)l1 - v16);
                                    u32 t13 = (u32)(v17 >> 4);
                                    At<u16>((void*)t11, 0x4) = (u16)v18;
                                    At<u8>((void*)t11, 0x6) = (u8)v19;
                                    u32 t14 = (u32)(t12 >> 2);
                                    At<u16>((void*)t11, 0x2) = (u16)t13;
                                    u32 t15 = (u32)(t14 * 0x38E38E39u);
                                    At<u16>((void*)t11, 0x0) = (u16)t15;
                                    u64 v20 = At<u64>(G_7101874618, 0);
                                    u64 v21 = At<u64>(G_7101874618, 0x8);
                                    u64 v22 = At<u64>(G_7101874618, 0x10);
                                    u32 v23 = At<u32>(G_7101874630, 0);
                                    At<u32>((void*)t11, 0x20) = v23;
                                    At<u64>((void*)t11, 0x10) = v21;
                                    At<u64>((void*)t11, 0x18) = v22;
                                    At<u64>((void*)t11, 0x8) = v20;
                                    u64 v24 = At<u64>(G_7101874618, 0);
                                    u64 v25 = At<u64>(G_7101874618, 0x8);
                                    u64 v26 = At<u64>(G_7101874618, 0x10);
                                    u32 v27 = At<u32>(G_7101874630, 0);
                                    At<u32>((void*)t11, 0x3C) = v27;
                                    At<u64>((void*)t11, 0x34) = v26;
                                    At<u64>((void*)t11, 0x2C) = v25;
                                    At<u64>((void*)t11, 0x24) = v24;
                                    u64 v28 = At<u64>((void*)t10, 0x18);
                                    u64 v29 = At<u64>((void*)t10, 0x8);
                                    u64 v30 = At<u64>((void*)t10, 0x10);
                                    u32 v31 = At<u32>((void*)t10, 0x20);
                                    At<u64>(loc8, 0x10) = t3;
                                    u64 v32 = At<u64>((void*)t3, 0x0);
                                    At<f32>(loc8, 0x18) = f0;
                                    At<u32>(loc8, 0x1C) = 0x0;
                                    At<u32>(loc8, 0x20) = (u32)a3;
                                    At<u64>((void*)t11, 0x40) = v29;
                                    u32 v33 = self->mUnk04;
                                    At<u32>((void*)t11, 0x58) = v31;
                                    At<u64>((void*)t11, 0x48) = v30;
                                    At<u64>((void*)t11, 0x50) = v28;
                                    u64 t16 = (u64)((u64)(u64)self + (u64)v33);
                                    At<u8>(loc8, 0x24) = 0x1;
                                    At<void*>(loc8, 0x0) = self;
                                    At<u64>(loc8, 0x8) = t16;
                                    u32 v34 = At<u32>((void*)v32, 0xC);
                                    u64 t17 = (u64)(v32 + (u64)v34);
                                    f32 l3 = f0;
                                    f32 l4 = f1;
                                    f32 l5 = f2;
                                    f32 l6 = f3;
                                    f32 l7 = f4;
                                    f32 l8 = f5;
                                    f32 l9 = f6;
                                    f32 l10 = f7;
                                    u64 l11 = t17;
                                    u64 l12 = a3;
                                    u64 l13 = a4;
                                    u64 l14 = a5;
                                    u64 l15 = a6;
                                    u64 l16 = a7;
                                    for (;;) {
                                        u32 v35 = (u32)At<u8>((void*)l11, 0x0);
                                        u64 t18 = (u64)(G_71017B3A58) + ((u64)v35 << 3);
                                        u64 v36 = At<u64>((void*)t18, 0x0);
                                        u64 r0 = ((u64 (*)(void*, void*, u64))v36)((u8*)l11 + 0x1, (loc8 + 0x0), t16);
                                        if (r0 != 0) {
                                            f32 nl3 = 0.0f;
                                            f32 nl4 = 0.0f;
                                            f32 nl5 = 0.0f;
                                            f32 nl6 = 0.0f;
                                            u64 nl11 = r0;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v37 = self->mUnk10;
                                    u32 v38 = At<u32>((void*)v37, 0x4);
                                    u32 v39 = At<u32>((void*)v37, 0x8);
                                    u32 t19 = (u32)(v39 & 0x4u);
                                    u32 t20 = (u32)(v38 | t19);
                                    At<u32>((void*)v37, 0x4) = t20;
                                    goto brk0;
                                } else {
                                    u64 t21 = (u64)(l2 - 0x1ull);
                                    if (l2 != 0x1ull) {
                                        u64 nl1 = (u64)((u64)l1 + 0x24);
                                        u64 nl2 = t21;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        if ((u64)((u64)l0 + 0x1) != (u64)v0) {
                                            l0 = (u64)((u64)l0 + 0x1);
                                            goto cont0;
                                        } else {
                                            u64 v40 = self->mUnk10;
                                            u32 v41 = At<u32>((void*)v40, 0x4);
                                            u32 v42 = At<u32>((void*)v40, 0x8);
                                            u32 t22 = (u32)(v42 & 0x4u);
                                            u32 t23 = (u32)(v41 | t22);
                                            At<u32>((void*)v40, 0x4) = t23;
                                            goto brk0;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        break;
                    }
                } else {
                    u32 v43 = (u32)At<u8>((void*)v6, 0x7);
                    if (v43 < 0x10u) {
                        if ((u64)((u64)l0 + 0x1) != (u64)v0) {
                            l0 = (u64)((u64)l0 + 0x1);
                            continue;
                        } else {
                            u64 v44 = self->mUnk10;
                            u32 v45 = At<u32>((void*)v44, 0x4);
                            u32 v46 = At<u32>((void*)v44, 0x8);
                            u32 t24 = (u32)(v46 & 0x4u);
                            u32 t25 = (u32)(v45 | t24);
                            At<u32>((void*)v44, 0x4) = t25;
                            break;
                        }
                    } else {
                        u32 v47 = (u32)At<u16>((void*)v6, 0x4);
                        u64 t26 = (u64)((u64)v43 >> 4);
                        u64 l17 = (u64)v47;
                        u64 l18 = t26;
                        for (;;) {
                            u64 t27 = (u64)((u8*)v6) + l17;
                            u32 v48 = (u32)At<u16>((void*)t27, 0x0);
                            if (v48 == v5) {
                                u32 t28 = (u32)(v8 | 0x4u);
                                u64 t29 = (u64)(v6 + l17);
                                u64 t30 = (u64)(t3 + ((u64)v8 >> 3));
                                At<u16>((void*)t3, 0xA) = (u16)t28;
                                u32 v49 = (u32)At<u16>((void*)v6, 0x4);
                                u32 v50 = (u32)At<u8>((void*)v6, 0x7);
                                u32 v51 = (u32)At<u16>((void*)t29, 0x0);
                                u32 v52 = (u32)At<u8>((void*)t29, 0x2);
                                u32 t31 = (u32)((u32)l17 - v49);
                                u32 t32 = (u32)(v50 >> 4);
                                At<u16>((void*)t30, 0x4) = (u16)v51;
                                At<u8>((void*)t30, 0x6) = (u8)v52;
                                u32 t33 = (u32)(t31 >> 2);
                                At<u16>((void*)t30, 0x2) = (u16)t32;
                                u32 t34 = (u32)(t33 * 0x38E38E39u);
                                At<u16>((void*)t30, 0x0) = (u16)t34;
                                u64 v53 = At<u64>(G_7101874618, 0);
                                u64 v54 = At<u64>(G_7101874618, 0x8);
                                u64 v55 = At<u64>(G_7101874618, 0x10);
                                u32 v56 = At<u32>(G_7101874630, 0);
                                At<u32>((void*)t30, 0x20) = v56;
                                At<u64>((void*)t30, 0x10) = v54;
                                At<u64>((void*)t30, 0x18) = v55;
                                At<u64>((void*)t30, 0x8) = v53;
                                u64 v57 = At<u64>(G_7101874618, 0);
                                u64 v58 = At<u64>(G_7101874618, 0x8);
                                u64 v59 = At<u64>(G_7101874618, 0x10);
                                u32 v60 = At<u32>(G_7101874630, 0);
                                At<u32>((void*)t30, 0x3C) = v60;
                                At<u64>((void*)t30, 0x34) = v59;
                                At<u64>((void*)t30, 0x2C) = v58;
                                At<u64>((void*)t30, 0x24) = v57;
                                u64 v61 = At<u64>((void*)t29, 0x18);
                                u64 v62 = At<u64>((void*)t29, 0x8);
                                u64 v63 = At<u64>((void*)t29, 0x10);
                                u32 v64 = At<u32>((void*)t29, 0x20);
                                At<u64>(loc8, 0x10) = t3;
                                u64 v65 = At<u64>((void*)t3, 0x0);
                                At<f32>(loc8, 0x18) = f0;
                                At<u32>(loc8, 0x1C) = 0x0;
                                At<u32>(loc8, 0x20) = (u32)a3;
                                At<u64>((void*)t30, 0x40) = v62;
                                u32 v66 = self->mUnk04;
                                At<u32>((void*)t30, 0x58) = v64;
                                At<u64>((void*)t30, 0x48) = v63;
                                At<u64>((void*)t30, 0x50) = v61;
                                u64 t35 = (u64)((u64)(u64)self + (u64)v66);
                                At<u8>(loc8, 0x24) = 0x1;
                                At<void*>(loc8, 0x0) = self;
                                At<u64>(loc8, 0x8) = t35;
                                u32 v67 = At<u32>((void*)v65, 0xC);
                                u64 t36 = (u64)(v65 + (u64)v67);
                                f32 l19 = f0;
                                f32 l20 = f1;
                                f32 l21 = f2;
                                f32 l22 = f3;
                                f32 l23 = f4;
                                f32 l24 = f5;
                                f32 l25 = f6;
                                f32 l26 = f7;
                                u64 l27 = t36;
                                u64 l28 = a3;
                                u64 l29 = a4;
                                u64 l30 = a5;
                                u64 l31 = a6;
                                u64 l32 = a7;
                                for (;;) {
                                    u32 v68 = (u32)At<u8>((void*)l27, 0x0);
                                    u64 t37 = (u64)(G_71017B3A58) + ((u64)v68 << 3);
                                    u64 v69 = At<u64>((void*)t37, 0x0);
                                    u64 r1 = ((u64 (*)(void*, void*, u64))v69)((u8*)l27 + 0x1, (loc8 + 0x0), t35);
                                    if (r1 != 0) {
                                        f32 nl19 = 0.0f;
                                        f32 nl20 = 0.0f;
                                        f32 nl21 = 0.0f;
                                        f32 nl22 = 0.0f;
                                        u64 nl27 = r1;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l27 = nl27;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v70 = self->mUnk10;
                                u32 v71 = At<u32>((void*)v70, 0x4);
                                u32 v72 = At<u32>((void*)v70, 0x8);
                                u32 t38 = (u32)(v72 & 0x4u);
                                u32 t39 = (u32)(v71 | t38);
                                At<u32>((void*)v70, 0x4) = t39;
                                goto brk0;
                            } else {
                                u64 t40 = (u64)(l18 - 0x1ull);
                                if (l18 != 0x1ull) {
                                    u64 nl17 = (u64)((u64)l17 + 0x24);
                                    u64 nl18 = t40;
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                } else {
                                    if ((u64)((u64)l0 + 0x1) != (u64)v0) {
                                        l0 = (u64)((u64)l0 + 0x1);
                                        goto cont0;
                                    } else {
                                        u64 v73 = self->mUnk10;
                                        u32 v74 = At<u32>((void*)v73, 0x4);
                                        u32 v75 = At<u32>((void*)v73, 0x8);
                                        u32 t41 = (u32)(v75 & 0x4u);
                                        u32 t42 = (u32)(v74 | t41);
                                        At<u32>((void*)v73, 0x4) = t42;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((u64)((u64)l0 + 0x1) != (u64)v0) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                } else {
                    u64 v76 = self->mUnk10;
                    u32 v77 = At<u32>((void*)v76, 0x4);
                    u32 v78 = At<u32>((void*)v76, 0x8);
                    u32 t43 = (u32)(v78 & 0x4u);
                    u32 t44 = (u32)(v77 | t43);
                    At<u32>((void*)v76, 0x4) = t44;
                    break;
                }
            }
        }
        brk0:;
    }
    return 0x1;
}
