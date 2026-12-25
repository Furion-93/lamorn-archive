// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_710056D6E0(u64, u64, f32) __asm__("Fn_710056D6E0");
u64 Fn_71007E676C(u64, u64) __asm__("Fn_71007E676C");
u64 Fn_7100CC41E4(u64, u64) __asm__("Fn_7100CC41E4");
u64 Fn_FindParamEntity7BE030(u64, u64) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");

struct Obj1231874 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_7101231874(Obj1231874* self, u8* a1, u64 a2) __asm__("Fn_7101231874");

// 0x7101231874
u32 Fn_7101231874(Obj1231874* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x7E8);
    if (v1 == 0x1344B4AAu) {
        u32 t0 = (u32)(0x0u & 0x1u);
        return (u64)t0;
    } else {
        u64 v2 = At<u64>(a1, 0x10);
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 t1 = (u64)((u8*)v3) + 0x7F5F0ull;
        u64 v4 = At<u64>((void*)t1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x50);
        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x48);
        u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
        u64 m6;
        u64 m7;
        if ((s32)(u32)v6 < (s32)0x1u) {
            m6 = v5;
            m7 = a2;
        } else {
            u64 t3 = (u64)&((f32*)(v6))[v6];
            u64 t4 = (u64)(t3 << 2);
            u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t6 = (u64)(t5 >> 4);
            u64 m0;
            u64 m5;
            u64 l0 = v5;
            u64 l1 = t6;
            for (;;) {
                u64 t7 = (u64)(l1 >> 1);
                u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t10 = (u64)(l0 + t7 * 0x14ull);
                u32 v7 = At<u32>((void*)t10, 0x0);
                u64 t11 = (u64)(t7);
                if ((v7 < v1))  // cold
                    t11 = (u64)((u64)((u64)(l1 + t8)));  // cold
                u64 t12 = (u64)((v7 < v1) ? (u64)(u64)((u8*)t10 + 0x14) : l0);
                if ((s64)t11 > (s64)0x0ull) {
                    u64 nl0 = t12;
                    u64 nl1 = t11;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t12;
                    m5 = t8;
                    break;
                }
            }
            m6 = m0;
            m7 = m5;
        }
        if (t2 == m6) {
            u32 t13 = (u32)(0x0u & 0x1u);
            return (u64)t13;
        } else {
            u32 v8 = At<u32>((void*)m6, 0x0);
            if (v1 >= v8) {
                u64 v9 = At<u64>((void*)v4, 0x60);
                At<void*>(frame, 0x0) = a1;
                At<void*>(frame, 0x8) = self;
                if (v9 == 0) {
                    u32 t14 = (u32)((u32)v9 & 0x1u);
                    return (u64)t14;
                } else {
                    u64 t15 = (u64)(m6 - v5);
                    u64 t16 = (u64)((s64)t15 >> 2);
                    u64 t17 = (u64)(t16 * 0x3333333333333338ull);
                    u64 t18 = (u64)((u8*)v9) + t17;
                    f32 v10 = At<f32>((void*)t18, 0x0);
                    if (!(v10 > 0.0f)) {
                        u32 t19 = (u32)(0x0u & 0x1u);
                        return (u64)t19;
                    } else {
                        u64 v11 = At<u64>(frame, 0x8);
                        u64 v12 = At<u64>((void*)v11, 0x20);
                        u64 v13 = At<u64>((void*)v12, 0xF0);
                        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
                        u64 m19;
                        if ((u32)v14 == 0) {
                            u64 t20 = (u64)(v13 + (v14 << 2));
                            u64 m8;
                            if (v13 == t20) {
                                m8 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v15 = At<u64>((void*)v12, 0xB0);
                                u64 t21 = (u64)(v13 - v13);
                                u64 t22 = (u64)(v15 + t21);
                                m8 = t22;
                            }
                            m19 = m8;
                        } else {
                            u64 t23 = (u64)(v14 << 2);
                            u64 m12;
                            u64 l2 = v13;
                            u64 l3 = t23;
                            for (;;) {
                                u32 v16 = At<u32>((void*)l2, 0x0);
                                if (v16 == 0xCDF88CA0u) {
                                    u64 t24 = (u64)(v13 + (v14 << 2));
                                    if ((u8*)l2 == (u8*)t24) {
                                        m12 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v17 = At<u64>((void*)v12, 0xB0);
                                        u64 t25 = (u64)(l2 - v13);
                                        u64 t26 = (u64)(v17 + t25);
                                        m12 = t26;
                                        break;
                                    }
                                } else {
                                    u64 t27 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 nl3 = t27;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m12 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m19 = m12;
                        }
                        u32 v18 = At<u32>((void*)m19, 0x0);
                        if ((u32)(v18 + 0x1u) == 0) {
                            u32 t28 = (u32)(0x0u & 0x1u);
                            return (u64)t28;
                        } else {
                            u64 v19 = At<u64>(frame, 0x0);
                            u64 t29 = (u64)((u64)v18 & 0x1FFFFull);
                            u64 t30 = (u64)(v19 + (t29 << 4));
                            u64 t31 = (u64)((u8*)t30) + 0x570160ull;
                            u64 v20 = At<u64>((void*)t31, 0x0);
                            if (v20 == 0) {
                                u32 t32 = (u32)(0x0u & 0x1u);
                                return (u64)t32;
                            } else {
                                u32 v21 = At<u32>((void*)v20, 0x18);
                                if (v21 != v18) {
                                    u32 t33 = (u32)(0x0u & 0x1u);
                                    return (u64)t33;
                                } else {
                                    u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                                    u32 t34 = (u32)(v22 & 0x6u);
                                    if (t34 != 0x2u) {
                                        u32 t35 = (u32)(0x0u & 0x1u);
                                        return (u64)t35;
                                    } else {
                                        u64 v23 = At<u64>((void*)v20, 0x0);
                                        u64 v24 = At<u64>((void*)v23, 0x10);
                                        u64 r0 = ((u64 (*)(u64, void*, u64, f32))v24)(v20, a1, m7, v10);
                                        if ((u32)r0 != 0xCDF88CA0u) {
                                            u32 t36 = (u32)(0x0u & 0x1u);
                                            return (u64)t36;
                                        } else {
                                            u64 v25 = At<u64>((void*)v20, 0x0);
                                            u64 v26 = At<u64>((void*)v25, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v26)(v20);
                                            if ((u32)r1 != 0xCDF88CA0u) {
                                                u32 t37 = (u32)(0x0u & 0x1u);
                                                return (u64)t37;
                                            } else {
                                                u64 v27 = At<u64>(frame, 0x8);
                                                u64 v28 = (u64)(s32)At<u32>((void*)v20, 0xA8);
                                                u64 v29 = At<u64>((void*)v27, 0x30);
                                                u32 v30 = At<u32>((void*)v29, 0x9B0);
                                                u64 v31 = At<u64>((void*)v20, 0xB0);
                                                u64 t38 = (u64)(v31 + (v28 << 2));
                                                u64 m29;
                                                if ((s32)(u32)v28 < (s32)0x1u) {
                                                    m29 = v31;
                                                } else {
                                                    u64 t39 = (u64)(v28 & 0x3FFFFFFFFFFFFFFFull);
                                                    u64 m23;
                                                    u64 l4 = v31;
                                                    u64 l5 = t39;
                                                    for (;;) {
                                                        u64 t40 = (u64)(l5 >> 1);
                                                        u64 t41 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                                        u64 t43 = (u64)(l4 + (t40 << 2));
                                                        u32 v32 = At<u32>((void*)t43, 0x0);
                                                        u64 t44 = (u64)(t40);
                                                        if ((v32 < v30))  // cold
                                                            t44 = (u64)((u64)((u64)(l5 + t41)));  // cold
                                                        u64 t45 = (u64)((v32 < v30) ? (u64)(u64)((u8*)t43 + 0x4) : l4);
                                                        if ((s64)t44 > (s64)0x0ull) {
                                                            u64 nl4 = t45;
                                                            u64 nl5 = t44;
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            continue;
                                                        } else {
                                                            m23 = t45;
                                                            break;
                                                        }
                                                    }
                                                    m29 = m23;
                                                }
                                                if (t38 == m29) {
                                                    u32 t46 = (u32)(0x0u & 0x1u);
                                                    return (u64)t46;
                                                } else {
                                                    u32 v33 = At<u32>((void*)m29, 0x0);
                                                    if (v33 > v30) {
                                                        u32 t47 = (u32)(0x0u & 0x1u);
                                                        return (u64)t47;
                                                    } else {
                                                        u64 v34 = At<u64>((void*)v20, 0xC0);
                                                        if (v34 == 0) {
                                                            u32 t48 = (u32)(0x0u & 0x1u);
                                                            return (u64)t48;
                                                        } else {
                                                            u64 t49 = (u64)(m29 - v31);
                                                            u64 t50 = (u64)(t49 << 1);
                                                            u64 t51 = (u64)((u8*)v34) + t50;
                                                            f32 v35 = At<f32>((void*)t51, 0x0);
                                                            f32 v36 = G_71013BE964;
                                                            if (!(v35 <= v36)) {
                                                                u32 t52 = (u32)(0x0u & 0x1u);
                                                                return (u64)t52;
                                                            } else {
                                                                u64 v37 = At<u64>(frame, 0x0);
                                                                u64 v38 = At<u64>(frame, 0x8);
                                                                u32 v39 = At<u32>((void*)v38, 0xEF8);
                                                                u64 t53 = (u64)(v38 + 0x2679ull);
                                                                u64 v40 = At<u64>((void*)v38, 0x20);
                                                                u32 v41 = (u32)At<u8>((void*)t53, 0x0);
                                                                u32 t54 = (u32)((v39 > 0x6u) ? 1 : 0);
                                                                u32 t55 = (u32)((v41 != 0x0u) ? 1 : 0);
                                                                u64 r2 = Fn_71007E676C(v40, v37);
                                                                u32 m36;
                                                                if (r2 == 0) {
                                                                    m36 = 0x0;
                                                                } else {
                                                                    u64 v42 = At<u64>(frame, 0x0);
                                                                    u64 r3 = Fn_7100CC41E4(r2, v42);
                                                                    m36 = (u32)r3;
                                                                }
                                                                u64 v43 = At<u64>(frame, 0x0);
                                                                u64 v44 = At<u64>(frame, 0x8);
                                                                u64 v45 = At<u64>((void*)v44, 0x20);
                                                                u64 r4 = Fn_FindParamEntity7BE030(v45, v43);
                                                                if (r4 == 0) {
                                                                    u32 t56 = (u32)(0x25u >> (v39 & 31));
                                                                    u32 t57 = (u32)(t54 | t56);
                                                                    u32 t58 = (u32)(t57 & t55);
                                                                    u32 t59 = (u32)(m36 | ~ t58);
                                                                    if (((t59 >> 0) & 1) == 0) {
                                                                        u64 v46 = At<u64>(frame, 0x0);
                                                                        u64 v47 = At<u64>(frame, 0x8);
                                                                        u64 v48 = At<u64>((void*)v47, 0x30);
                                                                        f32 v49 = At<f32>((void*)v48, 0xDA8);
                                                                        return Fn_710056D6E0(v47, v46, v49);
                                                                    } else {
                                                                        u32 t60 = (u32)(t58 | m36);
                                                                        u32 t61 = (u32)(t60 & 0x1u);
                                                                        return (u64)t61;
                                                                    }
                                                                } else {
                                                                    u32 v50 = (u32)At<u8>((void*)t53, 0x0);
                                                                    if (v50 == 0) {
                                                                        u32 t62 = (u32)(0x25u >> (v39 & 31));
                                                                        u32 t63 = (u32)(t54 | t62);
                                                                        u32 t64 = (u32)(t63 & t55);
                                                                        u32 t65 = (u32)(m36 | ~ t64);
                                                                        if (((t65 >> 0) & 1) == 0) {
                                                                            u64 v51 = At<u64>(frame, 0x0);
                                                                            u64 v52 = At<u64>(frame, 0x8);
                                                                            u64 v53 = At<u64>((void*)v52, 0x30);
                                                                            f32 v54 = At<f32>((void*)v53, 0xDA8);
                                                                            return Fn_710056D6E0(v52, v51, v54);
                                                                        } else {
                                                                            u32 t66 = (u32)(t64 | m36);
                                                                            u32 t67 = (u32)(t66 & 0x1u);
                                                                            return (u64)t67;
                                                                        }
                                                                    } else {
                                                                        f32 v55 = At<f32>((void*)r4, 0x6DC);
                                                                        if (v55 < v36) {
                                                                            u32 t68 = (u32)(0x1u & 0x1u);
                                                                            return (u64)t68;
                                                                        } else {
                                                                            u32 t69 = (u32)(0x25u >> (v39 & 31));
                                                                            u32 t70 = (u32)(t54 | t69);
                                                                            u32 t71 = (u32)(t70 & t55);
                                                                            u32 t72 = (u32)(m36 | ~ t71);
                                                                            if (((t72 >> 0) & 1) == 0) {
                                                                                u64 v56 = At<u64>(frame, 0x0);
                                                                                u64 v57 = At<u64>(frame, 0x8);
                                                                                u64 v58 = At<u64>((void*)v57, 0x30);
                                                                                f32 v59 = At<f32>((void*)v58, 0xDA8);
                                                                                return Fn_710056D6E0(v57, v56, v59);
                                                                            } else {
                                                                                u32 t73 = (u32)(t71 | m36);
                                                                                u32 t74 = (u32)(t73 & 0x1u);
                                                                                return (u64)t74;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                u32 t75 = (u32)(0x0u & 0x1u);
                return (u64)t75;
            }
        }
    }
}
