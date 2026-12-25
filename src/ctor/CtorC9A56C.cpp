// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct ObjC9A56C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u8 mUnk28;  // 0x28
};

u32 GetC9A56C(ObjC9A56C* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100C9A56C
u32 GetC9A56C(ObjC9A56C* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = (u32)self->mUnk28;
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a2, 0x4C0);
        u64 v2 = (u64)(s32)At<u32>(a2, 0x4B8);
        u32 m68;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            u32 m31;
            if (v1 != t0) {
                u64 v3 = At<u64>(a3, 0x38);
                u64 v4 = At<u64>(a4, 0x38);
                f32 v5 = At<f32>((void*)v3, 0x3C);
                f32 v6 = At<f32>((void*)v3, 0x40);
                f32 v7 = At<f32>((void*)v4, 0x3C);
                f32 v8 = At<f32>((void*)v4, 0x40);
                f32 t1 = v6 - v8;
                f32 v9 = At<f32>((void*)v4, 0x44);
                f32 t2 = v5 - v7;
                f32 v10 = At<f32>((void*)v3, 0x44);
                u64 v11 = self->mUnk08;
                f32 t3 = t1 * t1;
                f32 v12 = At<f32>((void*)v11, 0x20);
                f32 t4 = v10 - v9;
                f32 t5 = __builtin_elementwise_fma(t2, t2, t3);
                f32 t6 = v12 * v12;
                f32 t7 = __builtin_elementwise_fma(t4, t4, t5);
                u32 t8 = (u32)((t7 <= t6) ? 1 : 0);
                m31 = t8;
            } else {
                u64 v13 = self->mUnk08;
                u32 v14 = (u32)At<u8>((void*)v13, 0x24);
                u32 m27;
                if (v14 != 0) {
                    u64 v15 = At<u64>(a4, 0xD0);
                    u64 v16 = (u64)(s32)At<u32>(a4, 0xC8);
                    u64 m9;
                    if ((u32)v16 == 0) {
                        u64 t9 = (u64)(v15 + (v16 << 2));
                        u64 m0;
                        if (v15 != t9) {
                            u64 v17 = At<u64>(a4, 0xB0);
                            u64 t10 = (u64)(v15 - v15);
                            u64 t11 = (u64)(v17 + t10);
                            m0 = t11;
                        } else {
                            m0 = (u64)(u64)G_71013CE3C0;
                        }
                        m9 = m0;
                    } else {
                        u64 t12 = (u64)(v16 << 2);
                        u64 m3;
                        u64 l0 = v15;
                        u64 l1 = t12;
                        for (;;) {
                            u32 v18 = At<u32>((void*)l0, 0x0);
                            if (v18 == 0x9E20D0AFu) {
                                u64 t13 = (u64)(v15 + (v16 << 2));
                                if (l0 != t13) {
                                    u64 v19 = At<u64>(a4, 0xB0);
                                    u64 t14 = (u64)(l0 - v15);
                                    u64 t15 = (u64)(v19 + t14);
                                    m3 = t15;
                                    break;
                                } else {
                                    m3 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            } else {
                                u64 t16 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t16;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m3 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m9 = m3;
                    }
                    u32 v20 = At<u32>((void*)m9, 0x0);
                    u32 m24;
                    u32 m21;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v20);
                    if (!ent0) {
                        m21 = 0x0;
                    } else {
                        u32 m18;
                        u32 m15;
                        u64 v21 = (u64)ent0;
                        u64 r0 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v21 + 0xF8, (u8*)a2 + 0x4C8);
                        u32 m13;
                        if ((((u32)r0 >> 0) & 1) == 0) {
                            m13 = 0x0;
                        } else {
                            u64 v24 = At<u64>(a3, 0x38);
                            u64 v25 = At<u64>(a4, 0x38);
                            f32 v26 = At<f32>((void*)v24, 0x3C);
                            f32 v27 = At<f32>((void*)v24, 0x40);
                            f32 v28 = At<f32>((void*)v25, 0x3C);
                            f32 v29 = At<f32>((void*)v25, 0x40);
                            f32 t21 = v27 - v29;
                            f32 v30 = At<f32>((void*)v25, 0x44);
                            f32 t22 = v26 - v28;
                            f32 v31 = At<f32>((void*)v24, 0x44);
                            u64 v32 = self->mUnk08;
                            f32 t23 = t21 * t21;
                            f32 v33 = At<f32>((void*)v32, 0x20);
                            f32 t24 = v31 - v30;
                            f32 t25 = __builtin_elementwise_fma(t22, t22, t23);
                            f32 t26 = v33 * v33;
                            f32 t27 = __builtin_elementwise_fma(t24, t24, t25);
                            u32 t28 = (u32)((t27 <= t26) ? 1 : 0);
                            m13 = t28;
                        }
                        m15 = m13;
                        m18 = m15;
                        m21 = m18;
                    }
                    m24 = m21;
                    m27 = m24;
                } else {
                    m27 = 0x0;
                }
                m31 = m27;
            }
            m68 = m31;
        } else {
            u32 v34 = At<u32>(a4, 0x18);
            u64 t29 = (u64)(v2 << 2);
            u32 m65;
            u64 l2 = v1;
            u64 l3 = t29;
            for (;;) {
                u32 v35 = At<u32>((void*)l2, 0x0);
                if (v35 == v34) {
                    u64 t30 = (u64)(v1 + (v2 << 2));
                    if (l2 != t30) {
                        u64 v36 = At<u64>(a3, 0x38);
                        u64 v37 = At<u64>(a4, 0x38);
                        f32 v38 = At<f32>((void*)v36, 0x3C);
                        f32 v39 = At<f32>((void*)v36, 0x40);
                        f32 v40 = At<f32>((void*)v37, 0x3C);
                        f32 v41 = At<f32>((void*)v37, 0x40);
                        f32 t31 = v39 - v41;
                        f32 v42 = At<f32>((void*)v37, 0x44);
                        f32 t32 = v38 - v40;
                        f32 v43 = At<f32>((void*)v36, 0x44);
                        u64 v44 = self->mUnk08;
                        f32 t33 = t31 * t31;
                        f32 v45 = At<f32>((void*)v44, 0x20);
                        f32 t34 = v43 - v42;
                        f32 t35 = __builtin_elementwise_fma(t32, t32, t33);
                        f32 t36 = v45 * v45;
                        f32 t37 = __builtin_elementwise_fma(t34, t34, t35);
                        u32 t38 = (u32)((t37 <= t36) ? 1 : 0);
                        m65 = t38;
                        break;
                    } else {
                        u64 v46 = self->mUnk08;
                        u32 v47 = (u32)At<u8>((void*)v46, 0x24);
                        if (v47 != 0) {
                            u64 v48 = At<u64>(a4, 0xD0);
                            u64 v49 = (u64)(s32)At<u32>(a4, 0xC8);
                            u64 m44;
                            if ((u32)v49 == 0) {
                                u64 t39 = (u64)(v48 + (v49 << 2));
                                u64 m35;
                                if (v48 != t39) {
                                    u64 v50 = At<u64>(a4, 0xB0);
                                    u64 t40 = (u64)(v48 - v48);
                                    u64 t41 = (u64)(v50 + t40);
                                    m35 = t41;
                                } else {
                                    m35 = (u64)(u64)G_71013CE3C0;
                                }
                                m44 = m35;
                            } else {
                                u64 t42 = (u64)(v49 << 2);
                                u64 m38;
                                u64 l4 = v48;
                                u64 l5 = t42;
                                for (;;) {
                                    u32 v51 = At<u32>((void*)l4, 0x0);
                                    if (v51 == 0x9E20D0AFu) {
                                        u64 t43 = (u64)(v48 + (v49 << 2));
                                        if (l4 != t43) {
                                            u64 v52 = At<u64>(a4, 0xB0);
                                            u64 t44 = (u64)(l4 - v48);
                                            u64 t45 = (u64)(v52 + t44);
                                            m38 = t45;
                                            break;
                                        } else {
                                            m38 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    } else {
                                        u64 t46 = (u64)(l5 - 0x4ull);
                                        if (l5 != 0x4ull) {
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                            u64 nl5 = t46;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m38 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m44 = m38;
                            }
                            u32 v53 = At<u32>((void*)m44, 0x0);
                            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v53);
                            if (!ent1) {
                                m65 = 0x0;
                                break;
                            } else {
                                u64 v54 = (u64)ent1;
                                u64 r1 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v54 + 0xF8, (u8*)a2 + 0x4C8);
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    m65 = 0x0;
                                    break;
                                } else {
                                    u64 v57 = At<u64>(a3, 0x38);
                                    u64 v58 = At<u64>(a4, 0x38);
                                    f32 v59 = At<f32>((void*)v57, 0x3C);
                                    f32 v60 = At<f32>((void*)v57, 0x40);
                                    f32 v61 = At<f32>((void*)v58, 0x3C);
                                    f32 v62 = At<f32>((void*)v58, 0x40);
                                    f32 t51 = v60 - v62;
                                    f32 v63 = At<f32>((void*)v58, 0x44);
                                    f32 t52 = v59 - v61;
                                    f32 v64 = At<f32>((void*)v57, 0x44);
                                    u64 v65 = self->mUnk08;
                                    f32 t53 = t51 * t51;
                                    f32 v66 = At<f32>((void*)v65, 0x20);
                                    f32 t54 = v64 - v63;
                                    f32 t55 = __builtin_elementwise_fma(t52, t52, t53);
                                    f32 t56 = v66 * v66;
                                    f32 t57 = __builtin_elementwise_fma(t54, t54, t55);
                                    u32 t58 = (u32)((t57 <= t56) ? 1 : 0);
                                    m65 = t58;
                                    break;
                                }
                            }
                        } else {
                            m65 = 0x0;
                            break;
                        }
                    }
                } else {
                    u64 t59 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t59;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v67 = self->mUnk08;
                        u32 v68 = (u32)At<u8>((void*)v67, 0x24);
                        if (v68 != 0) {
                            u64 v69 = At<u64>(a4, 0xD0);
                            u64 v70 = (u64)(s32)At<u32>(a4, 0xC8);
                            u64 m59;
                            if ((u32)v70 == 0) {
                                u64 t60 = (u64)(v69 + (v70 << 2));
                                u64 m50;
                                if (v69 != t60) {
                                    u64 v71 = At<u64>(a4, 0xB0);
                                    u64 t61 = (u64)(v69 - v69);
                                    u64 t62 = (u64)(v71 + t61);
                                    m50 = t62;
                                } else {
                                    m50 = (u64)(u64)G_71013CE3C0;
                                }
                                m59 = m50;
                            } else {
                                u64 t63 = (u64)(v70 << 2);
                                u64 m53;
                                u64 l6 = v69;
                                u64 l7 = t63;
                                for (;;) {
                                    u32 v72 = At<u32>((void*)l6, 0x0);
                                    if (v72 == 0x9E20D0AFu) {
                                        u64 t64 = (u64)(v69 + (v70 << 2));
                                        if (l6 != t64) {
                                            u64 v73 = At<u64>(a4, 0xB0);
                                            u64 t65 = (u64)(l6 - v69);
                                            u64 t66 = (u64)(v73 + t65);
                                            m53 = t66;
                                            break;
                                        } else {
                                            m53 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    } else {
                                        u64 t67 = (u64)(l7 - 0x4ull);
                                        if (l7 != 0x4ull) {
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                            u64 nl7 = t67;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m53 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m59 = m53;
                            }
                            u32 v74 = At<u32>((void*)m59, 0x0);
                            EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v74);
                            if (!ent2) {
                                m65 = 0x0;
                                break;
                            } else {
                                u64 v75 = (u64)ent2;
                                u64 r2 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v75 + 0xF8, (u8*)a2 + 0x4C8);
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    m65 = 0x0;
                                    break;
                                } else {
                                    u64 v78 = At<u64>(a3, 0x38);
                                    u64 v79 = At<u64>(a4, 0x38);
                                    f32 v80 = At<f32>((void*)v78, 0x3C);
                                    f32 v81 = At<f32>((void*)v78, 0x40);
                                    f32 v82 = At<f32>((void*)v79, 0x3C);
                                    f32 v83 = At<f32>((void*)v79, 0x40);
                                    f32 t72 = v81 - v83;
                                    f32 v84 = At<f32>((void*)v79, 0x44);
                                    f32 t73 = v80 - v82;
                                    f32 v85 = At<f32>((void*)v78, 0x44);
                                    u64 v86 = self->mUnk08;
                                    f32 t74 = t72 * t72;
                                    f32 v87 = At<f32>((void*)v86, 0x20);
                                    f32 t75 = v85 - v84;
                                    f32 t76 = __builtin_elementwise_fma(t73, t73, t74);
                                    f32 t77 = v87 * v87;
                                    f32 t78 = __builtin_elementwise_fma(t75, t75, t76);
                                    u32 t79 = (u32)((t78 <= t77) ? 1 : 0);
                                    m65 = t79;
                                    break;
                                }
                            }
                        } else {
                            m65 = 0x0;
                            break;
                        }
                    }
                }
            }
            m68 = m65;
        }
        return m68;
    }
}
