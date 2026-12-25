// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u32 G_71018D3BF0 __asm__("g_71018D3BF0");
void Fn_71000AA230(u64, void*, u64, void*) __asm__("Fn_71000AA230");

struct ObjCAC6D0 {
    u8 mData[1];
};

u32 InitCAC6D0(ObjCAC6D0* self, u64 a1);

// 0x7100CAC6D0
u32 InitCAC6D0(ObjCAC6D0* self, u64 a1) {
    alignas(16) u8 frame[0xE0];
    u32 m230;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m230 = 0xFFFFFFFF;
    } else {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)self + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        u32 m227;
        if (v0 == 0) {
            m227 = 0xFFFFFFFF;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u32 m224;
            if (v1 != (u32)a1) {
                m224 = 0xFFFFFFFF;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u32 m221;
                if (t3 != 0x2u) {
                    m221 = 0xFFFFFFFF;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    u32 m218;
                    if (v3 == 0) {
                        m218 = 0xFFFFFFFF;
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0xF0);
                        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m11;
                        if ((u32)v5 == 0) {
                            u64 t4 = (u64)(v4 + (v5 << 2));
                            u64 m0;
                            if (v4 == t4) {
                                m0 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v6 = At<u64>((void*)v3, 0xB0);
                                u64 t5 = (u64)(v4 - v4);
                                u64 t6 = (u64)(v6 + t5);
                                m0 = t6;
                            }
                            m11 = m0;
                        } else {
                            u64 t7 = (u64)(v5 << 2);
                            u64 m4;
                            u64 l0 = v4;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v7 = At<u32>((void*)l0, 0x0);
                                if (v7 == 0x3254E042u) {
                                    u64 t8 = (u64)(v4 + (v5 << 2));
                                    if ((u8*)l0 == (u8*)t8) {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v8 = At<u64>((void*)v3, 0xB0);
                                        u64 t9 = (u64)(l0 - v4);
                                        u64 t10 = (u64)(v8 + t9);
                                        m4 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t11;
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
                        u32 v9 = At<u32>((void*)m11, 0x0);
                        u32 m214;
                        if ((u32)(v9 + 0x1u) == 0) {
                            m214 = 0xFFFFFFFF;
                        } else {
                            u64 t12 = (u64)((u64)v9 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)self + 0x570160))[t12];
                            u64 v10 = At<u64>((void*)t14, 0x0);
                            u32 m209;
                            if (v10 == 0) {
                                m209 = 0xFFFFFFFF;
                            } else {
                                u32 v11 = At<u32>((void*)v10, 0x18);
                                u32 m204;
                                if (v11 != v9) {
                                    m204 = 0xFFFFFFFF;
                                } else {
                                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                    u32 t15 = (u32)(v12 & 0x6u);
                                    u32 m199;
                                    if (t15 != 0x2u) {
                                        m199 = 0xFFFFFFFF;
                                    } else {
                                        u64 v13 = At<u64>((void*)v10, 0x0);
                                        u64 v14 = At<u64>((void*)v13, 0x10);
                                        u32 r0 = ((u32 (*)(u64))v14)(v10);
                                        u32 m194;
                                        if (r0 != 0x3254E042u) {
                                            m194 = 0xFFFFFFFF;
                                        } else {
                                            u64 v15 = At<u64>((void*)v10, 0x0);
                                            u64 v16 = At<u64>((void*)v15, 0x10);
                                            u32 r1 = ((u32 (*)(u64))v16)(v10);
                                            u32 m189;
                                            if (r1 != 0x3254E042u) {
                                                m189 = 0xFFFFFFFF;
                                            } else {
                                                At<u32>(frame, 0x8) = 0x0;
                                                u32 v17 = G_71018D3BF0;
                                                At<u8>(frame, 0xC) = 0x0;
                                                At<u32>(frame, 0x10) = 0x0;
                                                At<u64>(frame, 0x98) = 0x0;
                                                At<u64>(frame, 0xA0) = 0x0;
                                                At<void*>(frame, 0xA8) = (frame + 0x14);
                                                Fn_71000AA230(v10, self, (u64)v17, (frame + 0x8));
                                                u32 v18 = At<u32>(frame, 0x8);
                                                u32 m184;
                                                if (v18 == 0) {
                                                    u64 v19 = At<u64>(frame, 0xA0);
                                                    if (v19 != 0) {
                                                        u64 v20 = At<u64>(G_710182C348, 0x10);
                                                        u64 v21 = At<u64>(G_710182C348, 0);
                                                        u64 t16 = (u64)(v19 - v21);
                                                        u64 t17 = (u64)(t16 >> 17);
                                                        u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
                                                        u64 t19 = (u64)((u8*)v20) + t18;
                                                        u64 v22 = At<u64>((void*)t19, 0x0);
                                                        u64 v23 = G_710182C368;
                                                        u64 t20 = (u64)((v22 == 0x0ull) ? v23 : v22);
                                                        if (!(t20 == 0)) {
                                                            u64 v24 = At<u64>((void*)t20, 0x0);
                                                            u64 v25 = At<u64>((void*)v24, 0x30);
                                                            ((void (*)(u64, u64))v25)(t20, v19);
                                                        }
                                                    }
                                                    m184 = 0xFFFFFFFF;
                                                } else {
                                                    u64 v26 = At<u64>(frame, 0xA8);
                                                    u32 v27 = At<u32>((void*)v26, 0x0);
                                                    u32 m179;
                                                    if ((u32)(v27 + 0x1u) == 0) {
                                                        u64 v28 = At<u64>(frame, 0xA0);
                                                        if (v28 != 0) {
                                                            u64 v29 = At<u64>(G_710182C348, 0x10);
                                                            u64 v30 = At<u64>(G_710182C348, 0);
                                                            u64 t21 = (u64)(v28 - v30);
                                                            u64 t22 = (u64)(t21 >> 17);
                                                            u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                                                            u64 t24 = (u64)((u8*)v29) + t23;
                                                            u64 v31 = At<u64>((void*)t24, 0x0);
                                                            u64 v32 = G_710182C368;
                                                            u64 t25 = (u64)((v31 == 0x0ull) ? v32 : v31);
                                                            if (!(t25 == 0)) {
                                                                u64 v33 = At<u64>((void*)t25, 0x0);
                                                                u64 v34 = At<u64>((void*)v33, 0x30);
                                                                ((void (*)(u64, u64))v34)(t25, v28);
                                                            }
                                                        }
                                                        m179 = 0xFFFFFFFF;
                                                    } else {
                                                        u64 t26 = (u64)((u64)v27 & 0x1FFFFull);
                                                        u64 t28 = (u64)&((Elem10*)((u8*)self + 0x570160))[t26];
                                                        u64 v35 = At<u64>((void*)t28, 0x0);
                                                        u32 m174;
                                                        if (v35 == 0) {
                                                            u64 v36 = At<u64>(frame, 0xA0);
                                                            if (v36 != 0) {
                                                                u64 v37 = At<u64>(G_710182C348, 0x10);
                                                                u64 v38 = At<u64>(G_710182C348, 0);
                                                                u64 t29 = (u64)(v36 - v38);
                                                                u64 t30 = (u64)(t29 >> 17);
                                                                u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
                                                                u64 t32 = (u64)((u8*)v37) + t31;
                                                                u64 v39 = At<u64>((void*)t32, 0x0);
                                                                u64 v40 = G_710182C368;
                                                                u64 t33 = (u64)((v39 == 0x0ull) ? v40 : v39);
                                                                if (!(t33 == 0)) {
                                                                    u64 v41 = At<u64>((void*)t33, 0x0);
                                                                    u64 v42 = At<u64>((void*)v41, 0x30);
                                                                    ((void (*)(u64, u64))v42)(t33, v36);
                                                                }
                                                            }
                                                            m174 = 0xFFFFFFFF;
                                                        } else {
                                                            u32 v43 = At<u32>((void*)v35, 0x18);
                                                            u32 m169;
                                                            if (v43 != v27) {
                                                                u64 v44 = At<u64>(frame, 0xA0);
                                                                if (v44 != 0) {
                                                                    u64 v45 = At<u64>(G_710182C348, 0x10);
                                                                    u64 v46 = At<u64>(G_710182C348, 0);
                                                                    u64 t34 = (u64)(v44 - v46);
                                                                    u64 t35 = (u64)(t34 >> 17);
                                                                    u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                                                                    u64 t37 = (u64)((u8*)v45) + t36;
                                                                    u64 v47 = At<u64>((void*)t37, 0x0);
                                                                    u64 v48 = G_710182C368;
                                                                    u64 t38 = (u64)((v47 == 0x0ull) ? v48 : v47);
                                                                    if (!(t38 == 0)) {
                                                                        u64 v49 = At<u64>((void*)t38, 0x0);
                                                                        u64 v50 = At<u64>((void*)v49, 0x30);
                                                                        ((void (*)(u64, u64))v50)(t38, v44);
                                                                    }
                                                                }
                                                                m169 = 0xFFFFFFFF;
                                                            } else {
                                                                u32 v51 = (u32)At<u8>((void*)v35, 0x1C);
                                                                u32 t39 = (u32)(v51 & 0x6u);
                                                                u32 m164;
                                                                if (t39 != 0x2u) {
                                                                    u64 v52 = At<u64>(frame, 0xA0);
                                                                    if (v52 != 0) {
                                                                        u64 v53 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v54 = At<u64>(G_710182C348, 0);
                                                                        u64 t40 = (u64)(v52 - v54);
                                                                        u64 t41 = (u64)(t40 >> 17);
                                                                        u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t43 = (u64)((u8*)v53) + t42;
                                                                        u64 v55 = At<u64>((void*)t43, 0x0);
                                                                        u64 v56 = G_710182C368;
                                                                        u64 t44 = (u64)((v55 == 0x0ull) ? v56 : v55);
                                                                        if (!(t44 == 0)) {
                                                                            u64 v57 = At<u64>((void*)t44, 0x0);
                                                                            u64 v58 = At<u64>((void*)v57, 0x30);
                                                                            ((void (*)(u64, u64))v58)(t44, v52);
                                                                        }
                                                                    }
                                                                    m164 = 0xFFFFFFFF;
                                                                } else {
                                                                    u64 v59 = At<u64>((void*)v35, 0x20);
                                                                    u32 m159;
                                                                    if (v59 == 0) {
                                                                        u64 v60 = At<u64>(frame, 0xA0);
                                                                        if (v60 != 0) {
                                                                            u64 v61 = At<u64>(G_710182C348, 0x10);
                                                                            u64 v62 = At<u64>(G_710182C348, 0);
                                                                            u64 t45 = (u64)(v60 - v62);
                                                                            u64 t46 = (u64)(t45 >> 17);
                                                                            u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
                                                                            u64 t48 = (u64)((u8*)v61) + t47;
                                                                            u64 v63 = At<u64>((void*)t48, 0x0);
                                                                            u64 v64 = G_710182C368;
                                                                            u64 t49 = (u64)((v63 == 0x0ull) ? v64 : v63);
                                                                            if (!(t49 == 0)) {
                                                                                u64 v65 = At<u64>((void*)t49, 0x0);
                                                                                u64 v66 = At<u64>((void*)v65, 0x30);
                                                                                ((void (*)(u64, u64))v66)(t49, v60);
                                                                            }
                                                                        }
                                                                        m159 = 0xFFFFFFFF;
                                                                    } else {
                                                                        u64 v67 = At<u64>((void*)v59, 0xF0);
                                                                        u64 v68 = (u64)(s32)At<u32>((void*)v59, 0xE8);
                                                                        u64 m49;
                                                                        if ((u32)v68 == 0) {
                                                                            u64 t50 = (u64)(v67 + (v68 << 2));
                                                                            u64 m40;
                                                                            if (v67 == t50) {
                                                                                m40 = (u64)(u64)G_71013CE3C0;
                                                                            } else {
                                                                                u64 v69 = At<u64>((void*)v59, 0xB0);
                                                                                u64 t51 = (u64)(v67 - v67);
                                                                                u64 t52 = (u64)(v69 + t51);
                                                                                m40 = t52;
                                                                            }
                                                                            m49 = m40;
                                                                        } else {
                                                                            u64 t53 = (u64)(v68 << 2);
                                                                            u64 m43;
                                                                            u64 l2 = v67;
                                                                            u64 l3 = t53;
                                                                            for (;;) {
                                                                                u32 v70 = At<u32>((void*)l2, 0x0);
                                                                                if (v70 == 0x21C57D2Bu) {
                                                                                    u64 t54 = (u64)(v67 + (v68 << 2));
                                                                                    if ((u8*)l2 == (u8*)t54) {
                                                                                        m43 = (u64)(u64)G_71013CE3C0;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v71 = At<u64>((void*)v59, 0xB0);
                                                                                        u64 t55 = (u64)(l2 - v67);
                                                                                        u64 t56 = (u64)(v71 + t55);
                                                                                        m43 = t56;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u64 t57 = (u64)(l3 - 0x4ull);
                                                                                    if (l3 != 0x4ull) {
                                                                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                                                        u64 nl3 = t57;
                                                                                        l2 = nl2;
                                                                                        l3 = nl3;
                                                                                        continue;
                                                                                    } else {
                                                                                        m43 = (u64)(u64)G_71013CE3C0;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m49 = m43;
                                                                        }
                                                                        u32 v72 = At<u32>((void*)m49, 0x0);
                                                                        u32 m155;
                                                                        if ((u32)(v72 + 0x1u) == 0) {
                                                                            u64 v73 = At<u64>((void*)v59, 0xD0);
                                                                            u64 v74 = (u64)(s32)At<u32>((void*)v59, 0xC8);
                                                                            u64 m63;
                                                                            if ((u32)v74 == 0) {
                                                                                u64 t58 = (u64)(v73 + (v74 << 2));
                                                                                u64 m52;
                                                                                if (v73 != t58) {
                                                                                    u64 v75 = At<u64>((void*)v59, 0xB0);
                                                                                    u64 t59 = (u64)(v73 - v73);
                                                                                    u64 t60 = (u64)(v75 + t59);
                                                                                    m52 = t60;
                                                                                } else {
                                                                                    m52 = (u64)(u64)G_71013CE3C0;
                                                                                }
                                                                                m63 = m52;
                                                                            } else {
                                                                                u64 t61 = (u64)(v74 << 2);
                                                                                u64 m56;
                                                                                u64 l4 = v73;
                                                                                u64 l5 = t61;
                                                                                for (;;) {
                                                                                    u32 v76 = At<u32>((void*)l4, 0x0);
                                                                                    if (v76 == 0xFBBDACDu) {
                                                                                        u64 t62 = (u64)(v73 + (v74 << 2));
                                                                                        if (l4 != t62) {
                                                                                            u64 v77 = At<u64>((void*)v59, 0xB0);
                                                                                            u64 t63 = (u64)(l4 - v73);
                                                                                            u64 t64 = (u64)(v77 + t63);
                                                                                            m56 = t64;
                                                                                            break;
                                                                                        } else {
                                                                                            m56 = (u64)(u64)G_71013CE3C0;
                                                                                            break;
                                                                                        }
                                                                                    } else {
                                                                                        u64 t65 = (u64)(l5 - 0x4ull);
                                                                                        if (l5 != 0x4ull) {
                                                                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                                                            u64 nl5 = t65;
                                                                                            l4 = nl4;
                                                                                            l5 = nl5;
                                                                                            continue;
                                                                                        } else {
                                                                                            m56 = (u64)(u64)G_71013CE3C0;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                m63 = m56;
                                                                            }
                                                                            u32 v78 = At<u32>((void*)m63, 0x0);
                                                                            u32 m112;
                                                                            if ((u32)(v78 + 0x1u) != 0) {
                                                                                u32 t66 = (u32)(v78 & 0x1FFFFu);
                                                                                u64 t67 = (u64)(((u64)t66 & 0xFFFFFFFF) << 4);
                                                                                u64 t68 = (u64)((u8*)self + 0x570160) + t67;
                                                                                u64 v79 = At<u64>((void*)t68, 0x0);
                                                                                u32 m105;
                                                                                if (v79 == 0) {
                                                                                    u64 v80 = At<u64>(frame, 0xA0);
                                                                                    if (v80 != 0) {
                                                                                        u64 v81 = At<u64>(G_710182C348, 0x10);
                                                                                        u64 v82 = At<u64>(G_710182C348, 0);
                                                                                        u64 t69 = (u64)(v80 - v82);
                                                                                        u64 t70 = (u64)(t69 >> 17);
                                                                                        u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
                                                                                        u64 t72 = (u64)((u8*)v81) + t71;
                                                                                        u64 v83 = At<u64>((void*)t72, 0x0);
                                                                                        u64 v84 = G_710182C368;
                                                                                        u64 t73 = (u64)((v83 == 0x0ull) ? v84 : v83);
                                                                                        if (!(t73 == 0)) {
                                                                                            u64 v85 = At<u64>((void*)t73, 0x0);
                                                                                            u64 v86 = At<u64>((void*)v85, 0x30);
                                                                                            ((void (*)(u64, u64))v86)(t73, v80);
                                                                                        }
                                                                                    }
                                                                                    m105 = 0xFFFFFFFF;
                                                                                } else {
                                                                                    u32 v87 = At<u32>((void*)v79, 0x18);
                                                                                    u32 m102;
                                                                                    if (v87 != v78) {
                                                                                        u64 v88 = At<u64>(frame, 0xA0);
                                                                                        if (v88 != 0) {
                                                                                            u64 v89 = At<u64>(G_710182C348, 0x10);
                                                                                            u64 v90 = At<u64>(G_710182C348, 0);
                                                                                            u64 t74 = (u64)(v88 - v90);
                                                                                            u64 t75 = (u64)(t74 >> 17);
                                                                                            u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
                                                                                            u64 t77 = (u64)((u8*)v89) + t76;
                                                                                            u64 v91 = At<u64>((void*)t77, 0x0);
                                                                                            u64 v92 = G_710182C368;
                                                                                            u64 t78 = (u64)((v91 == 0x0ull) ? v92 : v91);
                                                                                            if (!(t78 == 0)) {
                                                                                                u64 v93 = At<u64>((void*)t78, 0x0);
                                                                                                u64 v94 = At<u64>((void*)v93, 0x30);
                                                                                                ((void (*)(u64, u64))v94)(t78, v88);
                                                                                            }
                                                                                        }
                                                                                        m102 = 0xFFFFFFFF;
                                                                                    } else {
                                                                                        u32 v95 = (u32)At<u8>((void*)v79, 0x1C);
                                                                                        u32 t79 = (u32)(v95 & 0x6u);
                                                                                        u32 m99;
                                                                                        if (t79 != 0x2u) {
                                                                                            u64 v96 = At<u64>(frame, 0xA0);
                                                                                            if (v96 != 0) {
                                                                                                u64 v97 = At<u64>(G_710182C348, 0x10);
                                                                                                u64 v98 = At<u64>(G_710182C348, 0);
                                                                                                u64 t80 = (u64)(v96 - v98);
                                                                                                u64 t81 = (u64)(t80 >> 17);
                                                                                                u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);
                                                                                                u64 t83 = (u64)((u8*)v97) + t82;
                                                                                                u64 v99 = At<u64>((void*)t83, 0x0);
                                                                                                u64 v100 = G_710182C368;
                                                                                                u64 t84 = (u64)((v99 == 0x0ull) ? v100 : v99);
                                                                                                if (!(t84 == 0)) {
                                                                                                    u64 v101 = At<u64>((void*)t84, 0x0);
                                                                                                    u64 v102 = At<u64>((void*)v101, 0x30);
                                                                                                    ((void (*)(u64, u64))v102)(t84, v96);
                                                                                                }
                                                                                            }
                                                                                            m99 = 0xFFFFFFFF;
                                                                                        } else {
                                                                                            u64 v103 = At<u64>((void*)v79, 0x0);
                                                                                            u64 v104 = At<u64>((void*)v103, 0x18);
                                                                                            u32 r12 = ((u32 (*)(u64))v104)(v79);
                                                                                            u32 m96;
                                                                                            if (r12 != 0xFBBDACDu) {
                                                                                                u64 v105 = At<u64>(frame, 0xA0);
                                                                                                if (v105 != 0) {
                                                                                                    u64 v106 = At<u64>(G_710182C348, 0x10);
                                                                                                    u64 v107 = At<u64>(G_710182C348, 0);
                                                                                                    u64 t85 = (u64)(v105 - v107);
                                                                                                    u64 t86 = (u64)(t85 >> 17);
                                                                                                    u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
                                                                                                    u64 t88 = (u64)((u8*)v106) + t87;
                                                                                                    u64 v108 = At<u64>((void*)t88, 0x0);
                                                                                                    u64 v109 = G_710182C368;
                                                                                                    u64 t89 = (u64)((v108 == 0x0ull) ? v109 : v108);
                                                                                                    if (!(t89 == 0)) {
                                                                                                        u64 v110 = At<u64>((void*)t89, 0x0);
                                                                                                        u64 v111 = At<u64>((void*)v110, 0x30);
                                                                                                        ((void (*)(u64, u64))v111)(t89, v105);
                                                                                                    }
                                                                                                }
                                                                                                m96 = 0xFFFFFFFF;
                                                                                            } else {
                                                                                                u64 v112 = At<u64>((void*)v79, 0x0);
                                                                                                u64 v113 = At<u64>((void*)v112, 0x80);
                                                                                                u64 r14 = ((u64 (*)(u64, void*))v113)(v79, self);
                                                                                                u32 m93;
                                                                                                if (r14 == 0) {
                                                                                                    u64 v114 = At<u64>(frame, 0xA0);
                                                                                                    if (v114 != 0) {
                                                                                                        u64 v115 = At<u64>(G_710182C348, 0x10);
                                                                                                        u64 v116 = At<u64>(G_710182C348, 0);
                                                                                                        u64 t90 = (u64)(v114 - v116);
                                                                                                        u64 t91 = (u64)(t90 >> 17);
                                                                                                        u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);
                                                                                                        u64 t93 = (u64)((u8*)v115) + t92;
                                                                                                        u64 v117 = At<u64>((void*)t93, 0x0);
                                                                                                        u64 v118 = G_710182C368;
                                                                                                        u64 t94 = (u64)((v117 == 0x0ull) ? v118 : v117);
                                                                                                        if (!(t94 == 0)) {
                                                                                                            u64 v119 = At<u64>((void*)t94, 0x0);
                                                                                                            u64 v120 = At<u64>((void*)v119, 0x30);
                                                                                                            ((void (*)(u64, u64))v120)(t94, v114);
                                                                                                        }
                                                                                                    }
                                                                                                    m93 = 0xFFFFFFFF;
                                                                                                } else {
                                                                                                    u32 v121 = At<u32>((void*)r14, 0x0);
                                                                                                    u64 v122 = At<u64>(frame, 0xA0);
                                                                                                    if (!(v122 == 0)) {
                                                                                                        u64 v123 = At<u64>(G_710182C348, 0x10);
                                                                                                        u64 v124 = At<u64>(G_710182C348, 0);
                                                                                                        u64 t95 = (u64)(v122 - v124);
                                                                                                        u64 t96 = (u64)(t95 >> 17);
                                                                                                        u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);
                                                                                                        u64 t98 = (u64)((u8*)v123) + t97;
                                                                                                        u64 v125 = At<u64>((void*)t98, 0x0);
                                                                                                        u64 v126 = G_710182C368;
                                                                                                        u64 t99 = (u64)((v125 == 0x0ull) ? v126 : v125);
                                                                                                        if (!(t99 == 0)) {
                                                                                                            u64 v127 = At<u64>((void*)t99, 0x0);
                                                                                                            u64 v128 = At<u64>((void*)v127, 0x30);
                                                                                                            ((void (*)(u64, u64))v128)(t99, v122);
                                                                                                        }
                                                                                                    }
                                                                                                    m93 = v121;
                                                                                                }
                                                                                                m96 = m93;
                                                                                            }
                                                                                            m99 = m96;
                                                                                        }
                                                                                        m102 = m99;
                                                                                    }
                                                                                    m105 = m102;
                                                                                }
                                                                                m112 = m105;
                                                                            } else {
                                                                                u64 v129 = At<u64>(frame, 0xA0);
                                                                                if (v129 != 0) {
                                                                                    u64 v130 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v131 = At<u64>(G_710182C348, 0);
                                                                                    u64 t100 = (u64)(v129 - v131);
                                                                                    u64 t101 = (u64)(t100 >> 17);
                                                                                    u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t103 = (u64)((u8*)v130) + t102;
                                                                                    u64 v132 = At<u64>((void*)t103, 0x0);
                                                                                    u64 v133 = G_710182C368;
                                                                                    u64 t104 = (u64)((v132 == 0x0ull) ? v133 : v132);
                                                                                    if (!(t104 == 0)) {
                                                                                        u64 v134 = At<u64>((void*)t104, 0x0);
                                                                                        u64 v135 = At<u64>((void*)v134, 0x30);
                                                                                        ((void (*)(u64, u64))v135)(t104, v129);
                                                                                    }
                                                                                }
                                                                                m112 = 0xFFFFFFFF;
                                                                            }
                                                                            m155 = m112;
                                                                        } else {
                                                                            u32 t105 = (u32)(v72 & 0x1FFFFu);
                                                                            u64 t106 = (u64)(((u64)t105 & 0xFFFFFFFF) << 4);
                                                                            u64 t107 = (u64)((u8*)self + 0x570160) + t106;
                                                                            u64 v136 = At<u64>((void*)t107, 0x0);
                                                                            u32 m152;
                                                                            if (v136 == 0) {
                                                                                u64 v137 = At<u64>(frame, 0xA0);
                                                                                if (v137 != 0) {
                                                                                    u64 v138 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v139 = At<u64>(G_710182C348, 0);
                                                                                    u64 t108 = (u64)(v137 - v139);
                                                                                    u64 t109 = (u64)(t108 >> 17);
                                                                                    u64 t110 = (u64)(t109 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t111 = (u64)((u8*)v138) + t110;
                                                                                    u64 v140 = At<u64>((void*)t111, 0x0);
                                                                                    u64 v141 = G_710182C368;
                                                                                    u64 t112 = (u64)((v140 == 0x0ull) ? v141 : v140);
                                                                                    if (!(t112 == 0)) {
                                                                                        u64 v142 = At<u64>((void*)t112, 0x0);
                                                                                        u64 v143 = At<u64>((void*)v142, 0x30);
                                                                                        ((void (*)(u64, u64))v143)(t112, v137);
                                                                                    }
                                                                                }
                                                                                m152 = 0xFFFFFFFF;
                                                                            } else {
                                                                                u32 v144 = At<u32>((void*)v136, 0x18);
                                                                                u32 m149;
                                                                                if (v144 != v72) {
                                                                                    u64 v145 = At<u64>(frame, 0xA0);
                                                                                    if (v145 != 0) {
                                                                                        u64 v146 = At<u64>(G_710182C348, 0x10);
                                                                                        u64 v147 = At<u64>(G_710182C348, 0);
                                                                                        u64 t113 = (u64)(v145 - v147);
                                                                                        u64 t114 = (u64)(t113 >> 17);
                                                                                        u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
                                                                                        u64 t116 = (u64)((u8*)v146) + t115;
                                                                                        u64 v148 = At<u64>((void*)t116, 0x0);
                                                                                        u64 v149 = G_710182C368;
                                                                                        u64 t117 = (u64)((v148 == 0x0ull) ? v149 : v148);
                                                                                        if (!(t117 == 0)) {
                                                                                            u64 v150 = At<u64>((void*)t117, 0x0);
                                                                                            u64 v151 = At<u64>((void*)v150, 0x30);
                                                                                            ((void (*)(u64, u64))v151)(t117, v145);
                                                                                        }
                                                                                    }
                                                                                    m149 = 0xFFFFFFFF;
                                                                                } else {
                                                                                    u32 v152 = (u32)At<u8>((void*)v136, 0x1C);
                                                                                    u32 t118 = (u32)(v152 & 0x6u);
                                                                                    u32 m146;
                                                                                    if (t118 != 0x2u) {
                                                                                        u64 v153 = At<u64>(frame, 0xA0);
                                                                                        if (v153 != 0) {
                                                                                            u64 v154 = At<u64>(G_710182C348, 0x10);
                                                                                            u64 v155 = At<u64>(G_710182C348, 0);
                                                                                            u64 t119 = (u64)(v153 - v155);
                                                                                            u64 t120 = (u64)(t119 >> 17);
                                                                                            u64 t121 = (u64)(t120 & 0x7FFFFFFFFFF8ull);
                                                                                            u64 t122 = (u64)((u8*)v154) + t121;
                                                                                            u64 v156 = At<u64>((void*)t122, 0x0);
                                                                                            u64 v157 = G_710182C368;
                                                                                            u64 t123 = (u64)((v156 == 0x0ull) ? v157 : v156);
                                                                                            if (!(t123 == 0)) {
                                                                                                u64 v158 = At<u64>((void*)t123, 0x0);
                                                                                                u64 v159 = At<u64>((void*)v158, 0x30);
                                                                                                ((void (*)(u64, u64))v159)(t123, v153);
                                                                                            }
                                                                                        }
                                                                                        m146 = 0xFFFFFFFF;
                                                                                    } else {
                                                                                        u64 v160 = At<u64>((void*)v136, 0x0);
                                                                                        u64 v161 = At<u64>((void*)v160, 0x18);
                                                                                        u32 r21 = ((u32 (*)(u64))v161)(v136);
                                                                                        u32 m143;
                                                                                        if (r21 != 0xFBBDACDu) {
                                                                                            u64 v162 = At<u64>(frame, 0xA0);
                                                                                            if (v162 != 0) {
                                                                                                u64 v163 = At<u64>(G_710182C348, 0x10);
                                                                                                u64 v164 = At<u64>(G_710182C348, 0);
                                                                                                u64 t124 = (u64)(v162 - v164);
                                                                                                u64 t125 = (u64)(t124 >> 17);
                                                                                                u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);
                                                                                                u64 t127 = (u64)((u8*)v163) + t126;
                                                                                                u64 v165 = At<u64>((void*)t127, 0x0);
                                                                                                u64 v166 = G_710182C368;
                                                                                                u64 t128 = (u64)((v165 == 0x0ull) ? v166 : v165);
                                                                                                if (!(t128 == 0)) {
                                                                                                    u64 v167 = At<u64>((void*)t128, 0x0);
                                                                                                    u64 v168 = At<u64>((void*)v167, 0x30);
                                                                                                    ((void (*)(u64, u64))v168)(t128, v162);
                                                                                                }
                                                                                            }
                                                                                            m143 = 0xFFFFFFFF;
                                                                                        } else {
                                                                                            u64 v169 = At<u64>((void*)v136, 0x0);
                                                                                            u64 v170 = At<u64>((void*)v169, 0x80);
                                                                                            u64 r23 = ((u64 (*)(u64, void*))v170)(v136, self);
                                                                                            u32 m140;
                                                                                            if (r23 == 0) {
                                                                                                u64 v171 = At<u64>(frame, 0xA0);
                                                                                                if (v171 != 0) {
                                                                                                    u64 v172 = At<u64>(G_710182C348, 0x10);
                                                                                                    u64 v173 = At<u64>(G_710182C348, 0);
                                                                                                    u64 t129 = (u64)(v171 - v173);
                                                                                                    u64 t130 = (u64)(t129 >> 17);
                                                                                                    u64 t131 = (u64)(t130 & 0x7FFFFFFFFFF8ull);
                                                                                                    u64 t132 = (u64)((u8*)v172) + t131;
                                                                                                    u64 v174 = At<u64>((void*)t132, 0x0);
                                                                                                    u64 v175 = G_710182C368;
                                                                                                    u64 t133 = (u64)((v174 == 0x0ull) ? v175 : v174);
                                                                                                    if (!(t133 == 0)) {
                                                                                                        u64 v176 = At<u64>((void*)t133, 0x0);
                                                                                                        u64 v177 = At<u64>((void*)v176, 0x30);
                                                                                                        ((void (*)(u64, u64))v177)(t133, v171);
                                                                                                    }
                                                                                                }
                                                                                                m140 = 0xFFFFFFFF;
                                                                                            } else {
                                                                                                u32 v178 = At<u32>((void*)r23, 0x0);
                                                                                                u64 v179 = At<u64>(frame, 0xA0);
                                                                                                if (!(v179 == 0)) {
                                                                                                    u64 v180 = At<u64>(G_710182C348, 0x10);
                                                                                                    u64 v181 = At<u64>(G_710182C348, 0);
                                                                                                    u64 t134 = (u64)(v179 - v181);
                                                                                                    u64 t135 = (u64)(t134 >> 17);
                                                                                                    u64 t136 = (u64)(t135 & 0x7FFFFFFFFFF8ull);
                                                                                                    u64 t137 = (u64)((u8*)v180) + t136;
                                                                                                    u64 v182 = At<u64>((void*)t137, 0x0);
                                                                                                    u64 v183 = G_710182C368;
                                                                                                    u64 t138 = (u64)((v182 == 0x0ull) ? v183 : v182);
                                                                                                    if (!(t138 == 0)) {
                                                                                                        u64 v184 = At<u64>((void*)t138, 0x0);
                                                                                                        u64 v185 = At<u64>((void*)v184, 0x30);
                                                                                                        ((void (*)(u64, u64))v185)(t138, v179);
                                                                                                    }
                                                                                                }
                                                                                                m140 = v178;
                                                                                            }
                                                                                            m143 = m140;
                                                                                        }
                                                                                        m146 = m143;
                                                                                    }
                                                                                    m149 = m146;
                                                                                }
                                                                                m152 = m149;
                                                                            }
                                                                            m155 = m152;
                                                                        }
                                                                        m159 = m155;
                                                                    }
                                                                    m164 = m159;
                                                                }
                                                                m169 = m164;
                                                            }
                                                            m174 = m169;
                                                        }
                                                        m179 = m174;
                                                    }
                                                    m184 = m179;
                                                }
                                                m189 = m184;
                                            }
                                            m194 = m189;
                                        }
                                        m199 = m194;
                                    }
                                    m204 = m199;
                                }
                                m209 = m204;
                            }
                            m214 = m209;
                        }
                        m218 = m214;
                    }
                    m221 = m218;
                }
                m224 = m221;
            }
            m227 = m224;
        }
        m230 = m227;
    }
    return m230;
}
