// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats4f Fn_7100357E20(void*, void*) __asm__("Fn_7100357E20");

struct ObjCBE4D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2A0];
    u64 mUnk2D8;  // 0x2D8
    u8 mPad2E0[0xC18];
    u32 mUnkEF8;  // 0xEF8
};

void InitCBE4D0(ObjCBE4D0* self, u8* a1, f32 f0);

// 0x7100CBE4D0
void InitCBE4D0(ObjCBE4D0* self, u8* a1, f32 f0) {
    u64 t0 = (u64)(self) + 0x266Dull;
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x21C57D2Bu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x21C57D2Bu);
        if (ent0) {
            u64 v8 = (u64)ent0;
            u64 t13 = (u64)(a1) + 0x6F02B8ull;
            u64 v15 = At<u64>((void*)t13, 0x0);
            if (!(v15 == 0)) {
                u32 v16 = At<u32>((void*)v8, 0x140);
                u32* rec0 = FindRecord((RecordTable*)v15, v16);
                if (rec0) {
                    u64 v17 = (u64)rec0;
                    Floats4f r2 = Fn_7100357E20(self, a1);
                    u64 v19 = self->mUnk2D8;
                    f32 m65;
                    f32 m64;
                    f32 l2 = r2.f0;
                    f32 l3 = r2.f1;
                    f32 l4 = r2.f2;
                    f32 l5 = r2.f3;
                    u64 l6 = v19;
                    for (;;) {
                        if (l6 == 0) {
                            if (!(r2.f0 == 0.0f)) {
                                u64 v20 = self->mUnk30;
                                u32 v21 = At<u32>((void*)v20, 0x188);
                                f32 m15;
                                if (v21 == 0) {
                                    m15 = 0.0f;
                                } else {
                                    u32 t16 = (u32)(v21 - 0x1u);
                                    u64 v22 = At<u64>((void*)v20, 0x190);
                                    u64 t17 = (u64)((u64)(s64)(s32)t16 * (u64)(s64)(s32)0x1Cu);
                                    u64 t18 = (u64)((u8*)v22) + t17;
                                    f32 v23 = At<f32>((void*)t18, 0x0);
                                    m15 = v23;
                                }
                                At<u32>(self, 0x2668) = 0x0;
                                m65 = 0.0f;
                                m64 = m15;
                                break;
                            } else {
                                if (!(r2.f1 == 0.0f)) {
                                    u64 v24 = self->mUnk30;
                                    u32 v25 = At<u32>((void*)v24, 0x188);
                                    f32 m18;
                                    if (v25 == 0) {
                                        m18 = 0.0f;
                                    } else {
                                        u32 t19 = (u32)(v25 - 0x1u);
                                        u64 v26 = At<u64>((void*)v24, 0x190);
                                        u64 t20 = (u64)((u64)(s64)(s32)t19 * (u64)(s64)(s32)0x1Cu);
                                        u64 t21 = (u64)((u8*)v26) + t20;
                                        f32 v27 = At<f32>((void*)t21, 0x0);
                                        m18 = v27;
                                    }
                                    At<u32>(self, 0x2668) = 0x0;
                                    m65 = 0.0f;
                                    m64 = m18;
                                    break;
                                } else {
                                    if (r2.f2 == 0.0f) {
                                        f32 v28 = At<f32>((void*)v17, 0x84);
                                        f32 v29 = At<f32>((void*)v17, 0x88);
                                        f32 t22 = v29 * v29;
                                        f32 v30 = At<f32>((void*)v17, 0x8C);
                                        u64 v31 = self->mUnk30;
                                        f32 t23 = __builtin_elementwise_fma(v28, v28, t22);
                                        f32 t24 = __builtin_elementwise_fma(v30, v30, t23);
                                        f32 v32 = At<f32>((void*)v31, 0xDB8);
                                        f32 t25 = v32 * v32;
                                        if (!(t24 < t25)) {
                                            u64 v33 = self->mUnk30;
                                            u32 v34 = At<u32>((void*)v33, 0x188);
                                            f32 m21;
                                            if (v34 == 0) {
                                                m21 = 0.0f;
                                            } else {
                                                u32 t26 = (u32)(v34 - 0x1u);
                                                u64 v35 = At<u64>((void*)v33, 0x190);
                                                u64 t27 = (u64)((u64)(s64)(s32)t26 * (u64)(s64)(s32)0x1Cu);
                                                u64 t28 = (u64)((u8*)v35) + t27;
                                                f32 v36 = At<f32>((void*)t28, 0x0);
                                                m21 = v36;
                                            }
                                            At<u32>(self, 0x2668) = 0x0;
                                            m65 = 0.0f;
                                            m64 = m21;
                                            break;
                                        } else {
                                            u32 v37 = self->mUnkEF8;
                                            if (v37 > 0x6u) {
                                                f32 v38 = At<f32>((void*)v17, 0x9C);
                                                if (!(v38 == 0.0f)) {
                                                    u64 v39 = self->mUnk30;
                                                    u32 v40 = At<u32>((void*)v39, 0x188);
                                                    f32 m24;
                                                    if (v40 == 0) {
                                                        m24 = 0.0f;
                                                    } else {
                                                        u32 t29 = (u32)(v40 - 0x1u);
                                                        u64 v41 = At<u64>((void*)v39, 0x190);
                                                        u64 t30 = (u64)((u64)(s64)(s32)t29 * (u64)(s64)(s32)0x1Cu);
                                                        u64 t31 = (u64)((u8*)v41) + t30;
                                                        f32 v42 = At<f32>((void*)t31, 0x0);
                                                        m24 = v42;
                                                    }
                                                    At<u32>(self, 0x2668) = 0x0;
                                                    m65 = 0.0f;
                                                    m64 = m24;
                                                    break;
                                                } else {
                                                    f32 v43 = At<f32>((void*)v17, 0xA0);
                                                    if (!(v43 == 0.0f)) {
                                                        u64 v44 = self->mUnk30;
                                                        u32 v45 = At<u32>((void*)v44, 0x188);
                                                        f32 m27;
                                                        if (v45 == 0) {
                                                            m27 = 0.0f;
                                                        } else {
                                                            u32 t32 = (u32)(v45 - 0x1u);
                                                            u64 v46 = At<u64>((void*)v44, 0x190);
                                                            u64 t33 = (u64)((u64)(s64)(s32)t32 * (u64)(s64)(s32)0x1Cu);
                                                            u64 t34 = (u64)((u8*)v46) + t33;
                                                            f32 v47 = At<f32>((void*)t34, 0x0);
                                                            m27 = v47;
                                                        }
                                                        At<u32>(self, 0x2668) = 0x0;
                                                        m65 = 0.0f;
                                                        m64 = m27;
                                                        break;
                                                    } else {
                                                        f32 v48 = At<f32>((void*)v17, 0xA4);
                                                        if (!(v48 == 0.0f)) {
                                                            u64 v49 = self->mUnk30;
                                                            u32 v50 = At<u32>((void*)v49, 0x188);
                                                            f32 m30;
                                                            if (v50 == 0) {
                                                                m30 = 0.0f;
                                                            } else {
                                                                u32 t35 = (u32)(v50 - 0x1u);
                                                                u64 v51 = At<u64>((void*)v49, 0x190);
                                                                u64 t36 = (u64)((u64)(s64)(s32)t35 * (u64)(s64)(s32)0x1Cu);
                                                                u64 t37 = (u64)((u8*)v51) + t36;
                                                                f32 v52 = At<f32>((void*)t37, 0x0);
                                                                m30 = v52;
                                                            }
                                                            At<u32>(self, 0x2668) = 0x0;
                                                            m65 = 0.0f;
                                                            m64 = m30;
                                                            break;
                                                        } else {
                                                            u32 v53 = At<u32>((void*)v31, 0x188);
                                                            f32 m33;
                                                            if (v53 == 0) {
                                                                m33 = 0.0f;
                                                            } else {
                                                                u32 t38 = (u32)(v53 - 0x1u);
                                                                u64 v54 = At<u64>((void*)v31, 0x190);
                                                                u64 t39 = (u64)((u64)(s64)(s32)t38 * (u64)(s64)(s32)0x1Cu);
                                                                u64 t40 = (u64)((u8*)v54) + t39;
                                                                f32 v55 = At<f32>((void*)t40, 0x0);
                                                                m33 = v55;
                                                            }
                                                            f32 v56 = At<f32>(self, 0x2668);
                                                            f32 t41 = v56 + f0;
                                                            f32 t42 = t41 - m33;
                                                            f32 t43 = (t42 >= 0.0f) ? m33 : t41;
                                                            At<f32>(self, 0x2668) = t43;
                                                            m65 = t43;
                                                            m64 = m33;
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                u32 t44 = (u32)(0x1u << (v37 & 31));
                                                if ((u32)(t44 & 0x5Au) != 0) {
                                                    u64 v57 = self->mUnk30;
                                                    u32 v58 = At<u32>((void*)v57, 0x188);
                                                    f32 m36;
                                                    if (v58 == 0) {
                                                        m36 = 0.0f;
                                                    } else {
                                                        u32 t45 = (u32)(v58 - 0x1u);
                                                        u64 v59 = At<u64>((void*)v57, 0x190);
                                                        u64 t46 = (u64)((u64)(s64)(s32)t45 * (u64)(s64)(s32)0x1Cu);
                                                        u64 t47 = (u64)((u8*)v59) + t46;
                                                        f32 v60 = At<f32>((void*)t47, 0x0);
                                                        m36 = v60;
                                                    }
                                                    At<u32>(self, 0x2668) = 0x0;
                                                    m65 = 0.0f;
                                                    m64 = m36;
                                                    break;
                                                } else {
                                                    f32 v61 = At<f32>((void*)v17, 0x9C);
                                                    if (!(v61 == 0.0f)) {
                                                        u64 v62 = self->mUnk30;
                                                        u32 v63 = At<u32>((void*)v62, 0x188);
                                                        f32 m40;
                                                        if (v63 == 0) {
                                                            m40 = 0.0f;
                                                        } else {
                                                            u32 t48 = (u32)(v63 - 0x1u);
                                                            u64 v64 = At<u64>((void*)v62, 0x190);
                                                            u64 t49 = (u64)((u64)(s64)(s32)t48 * (u64)(s64)(s32)0x1Cu);
                                                            u64 t50 = (u64)((u8*)v64) + t49;
                                                            f32 v65 = At<f32>((void*)t50, 0x0);
                                                            m40 = v65;
                                                        }
                                                        At<u32>(self, 0x2668) = 0x0;
                                                        m65 = 0.0f;
                                                        m64 = m40;
                                                        break;
                                                    } else {
                                                        f32 v66 = At<f32>((void*)v17, 0xA0);
                                                        if (!(v66 == 0.0f)) {
                                                            u64 v67 = self->mUnk30;
                                                            u32 v68 = At<u32>((void*)v67, 0x188);
                                                            f32 m44;
                                                            if (v68 == 0) {
                                                                m44 = 0.0f;
                                                            } else {
                                                                u32 t51 = (u32)(v68 - 0x1u);
                                                                u64 v69 = At<u64>((void*)v67, 0x190);
                                                                u64 t52 = (u64)((u64)(s64)(s32)t51 * (u64)(s64)(s32)0x1Cu);
                                                                u64 t53 = (u64)((u8*)v69) + t52;
                                                                f32 v70 = At<f32>((void*)t53, 0x0);
                                                                m44 = v70;
                                                            }
                                                            At<u32>(self, 0x2668) = 0x0;
                                                            m65 = 0.0f;
                                                            m64 = m44;
                                                            break;
                                                        } else {
                                                            f32 v71 = At<f32>((void*)v17, 0xA4);
                                                            if (!(v71 == 0.0f)) {
                                                                u64 v72 = self->mUnk30;
                                                                u32 v73 = At<u32>((void*)v72, 0x188);
                                                                f32 m48;
                                                                if (v73 == 0) {
                                                                    m48 = 0.0f;
                                                                } else {
                                                                    u32 t54 = (u32)(v73 - 0x1u);
                                                                    u64 v74 = At<u64>((void*)v72, 0x190);
                                                                    u64 t55 = (u64)((u64)(s64)(s32)t54 * (u64)(s64)(s32)0x1Cu);
                                                                    u64 t56 = (u64)((u8*)v74) + t55;
                                                                    f32 v75 = At<f32>((void*)t56, 0x0);
                                                                    m48 = v75;
                                                                }
                                                                At<u32>(self, 0x2668) = 0x0;
                                                                m65 = 0.0f;
                                                                m64 = m48;
                                                                break;
                                                            } else {
                                                                u32 v76 = At<u32>((void*)v31, 0x188);
                                                                f32 m52;
                                                                if (v76 == 0) {
                                                                    m52 = 0.0f;
                                                                } else {
                                                                    u32 t57 = (u32)(v76 - 0x1u);
                                                                    u64 v77 = At<u64>((void*)v31, 0x190);
                                                                    u64 t58 = (u64)((u64)(s64)(s32)t57 * (u64)(s64)(s32)0x1Cu);
                                                                    u64 t59 = (u64)((u8*)v77) + t58;
                                                                    f32 v78 = At<f32>((void*)t59, 0x0);
                                                                    m52 = v78;
                                                                }
                                                                f32 v79 = At<f32>(self, 0x2668);
                                                                f32 t60 = v79 + f0;
                                                                f32 t61 = t60 - m52;
                                                                f32 t62 = (t61 >= 0.0f) ? m52 : t60;
                                                                At<f32>(self, 0x2668) = t62;
                                                                m65 = t62;
                                                                m64 = m52;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v80 = self->mUnk30;
                                        u32 v81 = At<u32>((void*)v80, 0x188);
                                        f32 m56;
                                        if (v81 == 0) {
                                            m56 = 0.0f;
                                        } else {
                                            u32 t63 = (u32)(v81 - 0x1u);
                                            u64 v82 = At<u64>((void*)v80, 0x190);
                                            u64 t64 = (u64)((u64)(s64)(s32)t63 * (u64)(s64)(s32)0x1Cu);
                                            u64 t65 = (u64)((u8*)v82) + t64;
                                            f32 v83 = At<f32>((void*)t65, 0x0);
                                            m56 = v83;
                                        }
                                        At<u32>(self, 0x2668) = 0x0;
                                        m65 = 0.0f;
                                        m64 = m56;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 v84 = At<u64>((void*)l6, 0x18);
                            u64 v85 = At<u64>((void*)l6, 0x20);
                            u64 v86 = At<u64>((void*)l6, 0x28);
                            u64 t66 = (u64)(v84 + (u64)((s64)v86 >> 1));
                            u64 m59;
                            if ((((u32)v86 >> 0) & 1) == 0) {
                                m59 = v85;
                            } else {
                                u64 v87 = At<u64>((void*)t66, 0x0);
                                u64 t67 = (u64)((u8*)v87) + v85;
                                u64 v88 = At<u64>((void*)t67, 0x0);
                                m59 = v88;
                            }
                            u64 v89 = At<u64>((void*)l6, 0x10);
                            u64 r3 = ((u64 (*)(u64, void*))m59)(t66, a1);
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                f32 nl4 = 0.0f;
                                f32 nl5 = 0.0f;
                                u64 nl6 = v89;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                u64 v90 = self->mUnk30;
                                u32 v91 = At<u32>((void*)v90, 0x188);
                                f32 m61;
                                if (v91 == 0) {
                                    m61 = 0.0f;
                                } else {
                                    u32 t68 = (u32)(v91 - 0x1u);
                                    u64 v92 = At<u64>((void*)v90, 0x190);
                                    u64 t69 = (u64)((u64)(s64)(s32)t68 * (u64)(s64)(s32)0x1Cu);
                                    u64 t70 = (u64)((u8*)v92) + t69;
                                    f32 v93 = At<f32>((void*)t70, 0x0);
                                    m61 = v93;
                                }
                                At<u32>(self, 0x2668) = 0x0;
                                m65 = 0.0f;
                                m64 = m61;
                                break;
                            }
                        }
                    }
                    f32 v94 = G_71013BEEAC;
                    f32 t71 = (m65 >= m64) ? 1.0f : 0.0f;
                    f32 v95 = At<f32>((void*)v17, 0x118);
                    f32 t72 = __builtin_fabsf(v95 - t71);
                    if (!(t72 < v94)) {
                        u64 v96 = At<u64>((void*)v17, 0x18);
                        At<f32>((void*)v17, 0x118) = t71;
                        u64 t73 = (u64)(v96 | 0x80000ull);
                        At<u64>((void*)v17, 0x18) = t73;
                    }
                }
            }
        }
    }
}
