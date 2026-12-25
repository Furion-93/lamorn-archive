// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv --real on tools/synth/CtorC5DDF4.py (400 states, command there): no difference, 100 % / 98 % covered.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
 u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
 return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
f32 Fn_ParamSize2A1930(void*, u64, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct ObjC5DDF4 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
};

u32 GetC5DDF4(ObjC5DDF4* self, u8* a1, u8* a2, u8* a3);

// 0x7100C5DDF4
u32 GetC5DDF4(ObjC5DDF4* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x90];
    u32 m223;
    if ((u64)a3 == 0) {
        goto tail0;
    }
    {
        u64 v0 = At<u64>(a3, 0x8);
        u64 v1 = At<u64>((void*)v0, 0xD0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        u64 m2;
        u64 m7;
        if ((u32)v2 == 0) {
            m2 = v1;
            goto tail1;
        }
        {
            u64 t0 = (u64)(v2 << 2);
            u64 l0 = v1;
            u64 l1 = t0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x49AD3E69u) {
                    m2 = l0;
                    goto tail1;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t2 = (u64)&((f32*)(v1))[v2];
            u64 m3;
            if ((u8*)m2 != (u8*)t2) {
                u64 v4 = At<u64>((void*)v0, 0xB0);
                u64 t3 = (u64)(m2 - v1);
                u64 t4 = (u64)(v4 + t3);
                m3 = t4;
            } else {
                m3 = (u64)(u64)G_71013CE3C0;
            }
            m7 = m3;
        }
        tail2:;
        u32 v5 = At<u32>((void*)m7, 0x0);
        if ((u32)(v5 + 0x1u) == 0) {
            goto tail0;
        }
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail0;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail0;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail0;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x18);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if (r0 != 0x49AD3E69u) {
            goto tail0;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x138);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if (((r1 >> 0) & 1) != 0) {
            goto tail0;
        }
        u64 v13 = At<u64>((void*)v6, 0x0);
        u64 v14 = At<u64>((void*)v13, 0xD8);
        u64 r2 = ((u64 (*)(u64))v14)(v6);
        if (r2 == 0) {
            goto tail0;
        }
        u64 v15 = self->mUnk08;
        u32 v16 = At<u32>((void*)r2, 0x8C);
        u32 v17 = (u32)At<u8>((void*)v15, 0x264);
        u32 m214;
        if (v17 == 0) {
            u64 v18 = At<u64>((void*)v15, 0x1F0);
            u64 v19 = (u64)(s32)At<u32>((void*)v15, 0x150);
            u64 t9 = (u64)&((f32*)(v18))[v19];
            u64 m17;
            if ((s32)(u32)v19 < (s32)0x1u) {
                m17 = v18;
            } else {
                u64 t10 = (u64)(v19 & 0x3FFFFFFFFFFFFFFFull);
                u64 m11;
                u64 l2 = v18;
                u64 l3 = t10;
                for (;;) {
                    u64 t11 = (u64)(l3 >> 1);
                    u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t13 = (u64)(l3 + t12);
                    u64 t14 = (u64)&((f32*)(l2))[t11];
                    u32 v20 = At<u32>((void*)t14, 0x0);
                    u64 t15 = (u64)((v20 < v16) ? t13 : t11);
                    u64 t16 = (u64)((v20 < v16) ? (u64)((u64)t14 + 0x4) : l2);
                    if ((s64)t15 > (s64)0x0ull) {
                        u64 nl2 = t16;
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m11 = t16;
                        break;
                    }
                }
                m17 = m11;
            }
            u32 m19;
            if (t9 == m17) {
                goto tail4;
            }
            {
                u32 v21 = At<u32>((void*)m17, 0x0);
                if (!(v21 <= v16)) {
                    goto tail4;
                }
                u64 v22 = At<u64>((void*)v15, 0x238);
                if (v22 == 0) {
                    goto tail4;
                }
                u64 t17 = (u64)(m17 - v18);
                u64 t18 = (u64)((s64)t17 >> 2);
                u64 t19 = (u64)((u8*)v22) + t18;
                u32 v23 = (u32)At<u8>((void*)t19, 0x0);
                u32 t20 = (u32)((v23 != 0x0u) ? 1 : 0);
                m19 = t20;
                goto tail5;
            }
            tail4:;
            {
                m19 = 0x0;
            }
            tail5:;
            u64 v24 = At<u64>((void*)v15, 0x148);
            u64 v25 = (u64)(s32)At<u32>((void*)v15, 0x140);
            u64 m21;
            if ((u32)v25 == 0) {
                m21 = v24;
                goto tail6;
            } else {
                u64 t21 = (u64)&((f32*)(v25))[v25];
                u64 t22 = (u64)(t21 << 2);
                u64 l4 = v24;
                u64 l5 = t22;
                for (;;) {
                    u32 v26 = At<u32>((void*)l4, 0x0);
                    if (v26 == v16) {
                        m21 = l4;
                        goto tail6;
                    } else {
                        u64 t23 = (u64)(l5 - 0x14ull);
                        if (l5 != 0x14ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x14);
                            u64 nl5 = t23;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            goto tail3;
                        }
                    }
                }
            }
            tail6:;
            {
                u64 t24 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x14u);
                u32 t25 = (u32)((m21 == t24) ? 0x0u : m19);
                if (((t25 >> 0) & 1) == 0) {
                    goto tail3;
                } else {
                    goto tail0;
                }
            }
        } else {
            u64 v27 = At<u64>((void*)v15, 0xC8);
            u64 v28 = (u64)(s32)At<u32>((void*)v15, 0x28);
            u64 t26 = (u64)&((f32*)(v27))[v28];
            u64 m28;
            if ((s32)(u32)v28 < (s32)0x1u) {
                m28 = v27;
            } else {
                u64 t27 = (u64)(v28 & 0x3FFFFFFFFFFFFFFFull);
                u64 m22;
                u64 l6 = v27;
                u64 l7 = t27;
                for (;;) {
                    u64 t28 = (u64)(l7 >> 1);
                    u64 t29 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                    u64 t30 = (u64)(l7 + t29);
                    u64 t31 = (u64)&((f32*)(l6))[t28];
                    u32 v29 = At<u32>((void*)t31, 0x0);
                    u64 t32 = (u64)((v29 < v16) ? t30 : t28);
                    u64 t33 = (u64)((v29 < v16) ? (u64)((u64)t31 + 0x4) : l6);
                    if ((s64)t32 > (s64)0x0ull) {
                        u64 nl6 = t33;
                        u64 nl7 = t32;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m22 = t33;
                        break;
                    }
                }
                m28 = m22;
            }
            u32 m30;
            if (t26 == m28) {
                goto tail8;
            }
            {
                u32 v30 = At<u32>((void*)m28, 0x0);
                if (!(v30 <= v16)) {
                    goto tail8;
                }
                u64 v31 = At<u64>((void*)v15, 0x110);
                if (v31 == 0) {
                    goto tail8;
                }
                u64 t34 = (u64)(m28 - v27);
                u64 t35 = (u64)((s64)t34 >> 2);
                u64 t36 = (u64)((u8*)v31) + t35;
                u32 v32 = (u32)At<u8>((void*)t36, 0x0);
                u32 t37 = (u32)((v32 != 0x0u) ? 1 : 0);
                m30 = t37;
                goto tail9;
            }
            tail8:;
            {
                m30 = 0x0;
            }
            tail9:;
            u64 v33 = At<u64>((void*)v15, 0x20);
            u64 v34 = (u64)(s32)At<u32>((void*)v15, 0x18);
            u64 t38 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x14u);
            u64 m35;
            if ((u32)v34 == 0) {
                m35 = v33;
            } else {
                u64 t39 = (u64)&((f32*)(v34))[v34];
                u64 t40 = (u64)(t39 << 2);
                u64 m32;
                u64 l8 = v33;
                u64 l9 = t40;
                for (;;) {
                    u32 v35 = At<u32>((void*)l8, 0x0);
                    if (v35 == v16) {
                        m32 = l8;
                        break;
                    } else {
                        u64 t41 = (u64)(l9 - 0x14ull);
                        if (l9 != 0x14ull) {
                            u64 nl8 = (u64)((u64)l8 + 0x14);
                            u64 nl9 = t41;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m32 = t38;
                            break;
                        }
                    }
                }
                m35 = m32;
            }
            u32 t42 = (u32)((m35 == t38) ? m30 : 0x0u + 1);
            if (((t42 >> 0) & 1) == 0) {
                goto tail0;
            } else {
                goto tail3;
            }
        }
        tail3:;
        {
            u32 v36 = (u32)At<u8>((void*)v15, 0x265);
            void* m59;
            u32 m209;
            if (v36 == 0) {
                m59 = a2;
                goto tail11;
            } else {
                u64 v37 = At<u64>((void*)v6, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x88);
                u64 r3 = ((u64 (*)(u64))v38)(v6);
                u64 v39 = At<u64>((void*)r3, 0x0);
                if (v39 == 0) {
                    goto tail0;
                } else {
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x90);
                    u32 r4 = ((u32 (*)(u64))v41)(v39);
                    if ((u32)(r4 + 0x1u) == 0) {
                        goto tail12;
                    } else {
                        u32 t43 = (u32)(r4 & 0x1FFFFu);
                        u64 t44 = (u64)(((u64)t43 & 0xFFFFFFFF) << 4);
                        u64 t45 = (u64)((u8*)a1 + 0x570160) + t44;
                        u64 v42 = At<u64>((void*)t45, 0x0);
                        if (v42 == 0) {
                            goto tail12;
                        } else {
                            u32 v43 = At<u32>((void*)v42, 0x18);
                            if (v43 != r4) {
                                goto tail12;
                            } else {
                                u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                                u32 t46 = (u32)(v44 & 0x6u);
                                if (t46 != 0x2u) {
                                    goto tail12;
                                } else {
                                    u64 v45 = At<u64>((void*)v42, 0x20);
                                    if (v45 != 0) {
                                        goto tail16;
                                    } else {
                                        goto tail12;
                                    }
                                    tail16:;
                                    {
                                        u64 v46 = At<u64>(a2, 0x0);
                                        u64 v47 = At<u64>((void*)v46, 0x10);
                                        u64 r5 = ((u64 (*)(void*))v47)(a2);
                                        u32 v48 = At<u32>((void*)v45, 0x18);
                                        u32 v49 = At<u32>((void*)r5, 0x18);
                                        if (v48 == v49) {
                                            m59 = a2;
                                            goto tail11;
                                        } else {
                                            goto tail0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail12:;
                    {
                        u64 v50 = At<u64>(a2, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x10);
                        u64 r6 = ((u64 (*)(void*))v51)(a2);
                        u64 v52 = At<u64>((void*)r6, 0xF0);
                        u64 v53 = (u64)(s32)At<u32>((void*)r6, 0xE8);
                        u64 m45;
                        u64 m49;
                        if ((u32)v53 == 0) {
                            m45 = v52;
                            goto tail19;
                        }
                        {
                            u64 t47 = (u64)(v53 << 2);
                            u64 l10 = v52;
                            u64 l11 = t47;
                            for (;;) {
                                u32 v54 = At<u32>((void*)l10, 0x0);
                                if (v54 == 0x2095A979u) {
                                    m45 = l10;
                                    goto tail19;
                                } else {
                                    u64 t48 = (u64)(l11 - 0x4ull);
                                    if (l11 != 0x4ull) {
                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                        u64 nl11 = t48;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m49 = (u64)(u64)G_71013CE3C0;
                            goto tail20;
                        }
                        tail19:;
                        {
                            u64 t49 = (u64)&((f32*)(v52))[v53];
                            u64 m46;
                            if (m45 == t49) {
                                m46 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v55 = At<u64>((void*)r6, 0xB0);
                                u64 t50 = (u64)(m45 - v52);
                                u64 t51 = (u64)(v55 + t50);
                                m46 = t51;
                            }
                            m49 = m46;
                        }
                        tail20:;
                        u32 v56 = At<u32>((void*)m49, 0x0);
                        if ((u32)(v56 + 0x1u) == 0) {
                            m59 = a2;
                            goto tail11;
                        } else {
                            u64 t52 = (u64)((u64)v56 & 0x1FFFFull);
                            u64 t54 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t52];
                            u64 v57 = At<u64>((void*)t54, 0x0);
                            if (v57 == 0) {
                                m59 = a2;
                                goto tail11;
                            } else {
                                u32 v58 = At<u32>((void*)v57, 0x18);
                                if (v58 != v56) {
                                    m59 = a2;
                                    goto tail11;
                                } else {
                                    u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                                    u32 t55 = (u32)(v59 & 0x6u);
                                    if (t55 != 0x2u) {
                                        m59 = a2;
                                        goto tail11;
                                    } else {
                                        u64 v60 = At<u64>((void*)v57, 0x0);
                                        u64 v61 = At<u64>((void*)v60, 0x10);
                                        u32 r7 = ((u32 (*)(u64))v61)(v57);
                                        if (r7 != 0x2095A979u) {
                                            m59 = a2;
                                            goto tail11;
                                        } else {
                                            u64 v62 = At<u64>((void*)v57, 0x0);
                                            u64 v63 = At<u64>((void*)v62, 0x10);
                                            u32 r8 = ((u32 (*)(u64))v63)(v57);
                                            if (r8 != 0x2095A979u) {
                                                m59 = a2;
                                                goto tail11;
                                            } else {
                                                u32 v64 = At<u32>((void*)v57, 0x120);
                                                if ((u32)(v64 + 0x1u) == 0) {
                                                    m59 = a2;
                                                    goto tail11;
                                                } else {
                                                    u64 t56 = (u64)((u64)v64 & 0x1FFFFull);
                                                    u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];
                                                    u64 v65 = At<u64>((void*)t58, 0x0);
                                                    if (v65 == 0) {
                                                        m59 = a2;
                                                        goto tail11;
                                                    } else {
                                                        u32 v66 = At<u32>((void*)v65, 0x18);
                                                        if (v66 != v64) {
                                                            m59 = a2;
                                                            goto tail11;
                                                        } else {
                                                            u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                                                            u32 t59 = (u32)(v67 & 0x6u);
                                                            if (t59 != 0x2u) {
                                                                m59 = a2;
                                                                goto tail11;
                                                            } else {
                                                                u64 v68 = At<u64>((void*)v65, 0x20);
                                                                if (v68 == 0) {
                                                                    m59 = a2;
                                                                    goto tail11;
                                                                } else {
                                                                    u64 v69 = At<u64>(a2, 0x0);
                                                                    u64 v70 = At<u64>((void*)v69, 0x10);
                                                                    u64 r9 = ((u64 (*)(void*))v70)(a2);
                                                                    u32 v71 = At<u32>((void*)v68, 0x18);
                                                                    u32 v72 = At<u32>((void*)r9, 0x18);
                                                                    if (v71 == v72) {
                                                                        m59 = a2;
                                                                        goto tail11;
                                                                    } else {
                                                                        goto tail0;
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
            tail11:;
            {
                u64 v73 = self->mUnk08;
                u32 v74 = (u32)At<u8>((void*)v73, 0x266);
                u32 m205;
                if (v74 == 0) {
                    goto tail33;
                }
                {
                    u64 v75 = At<u64>((void*)v6, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x68);
                    u64 r10 = ((u64 (*)(u64))v76)(v6);
                    u64 t60 = (u64)(a1) + 0x6F02B8ull;
                    u64 v77 = At<u64>((void*)t60, 0x0);
                    if (v77 == 0) {
                        goto tail33;
                    }
                    u32 v78 = At<u32>((void*)r10, 0x140);
                    if ((u32)(v78 + 0x1u) == 0) {
                        goto tail33;
                    }
                    u64 t61 = (u64)((u64)v78 & 0x7FFull);
                    u64 t62 = (u64)&((u64*)(v77))[t61];
                    u64 v79 = At<u64>((void*)t62, 0x10);
                    if (v79 == 0) {
                        goto tail33;
                    }
                    u32 v80 = At<u32>((void*)v79, 0x0);
                    if (v80 != v78) {
                        goto tail33;
                    }
                    f32 v81 = At<f32>((void*)v79, 0x84);
                    f32 t63 = __builtin_fabsf(v81);
                    f32 v82 = G_71013BEE0C;
                    f32 v83 = At<f32>((void*)v79, 0x88);
                    f32 v84 = At<f32>((void*)v79, 0x8C);
                    f32 t64 = __builtin_fabsf(v84);
                    f32 m72;
                    f32 m71;
                    f32 m75;
                    f32 m74;
                    f32 m76;
                    if (!(t63 < v82)) {
                        m72 = t63;
                        m71 = t64;
                        m75 = v81;
                        m74 = v83;
                        m76 = v84;
                    } else {
                        f32 t65 = __builtin_fabsf(v83);
                        f32 m67;
                        f32 m66;
                        f32 m69;
                        f32 m68;
                        f32 m70;
                        f32 m62;
                        f32 m61;
                        f32 m64;
                        f32 m63;
                        f32 m65;
                        if ((!(t65 < v82)) || (!(t64 < v82))) {
                            m67 = t63;
                            m66 = t64;
                            m69 = v81;
                            m68 = v83;
                            m70 = v84;
                        } else {
                            f32 v85 = At<f32>((void*)v79, 0x78);
                            f32 v86 = At<f32>((void*)v79, 0x7C);
                            f32 t66 = __builtin_fabsf(v85);
                            f32 v87 = At<f32>((void*)v79, 0x80);
                            f32 t67 = __builtin_fabsf(v87);
                            m62 = t66;
                            m61 = t67;
                            m64 = v85;
                            m63 = v86;
                            m65 = v87;
                            m67 = m62;
                            m66 = m61;
                            m69 = m64;
                            m68 = m63;
                            m70 = m65;
                        }
                        m72 = m67;
                        m71 = m66;
                        m75 = m69;
                        m74 = m68;
                        m76 = m70;
                    }
                    f32 m96;
                    f32 m95;
                    v4f m91;
                    f32 m92;
                    f32 m97;
                    f32 m89;
                    f32 m88;
                    v4f m84;
                    f32 m85;
                    f32 m90;
                    if ((!(m72 < v82)) || (!(m71 < v82))) {
                        m96 = m75;
                        m95 = m74;
                        m91 = vsetq_lane_f32(m71, vdupq_n_f32(0), 0);
                        m92 = m72;
                        m97 = m76;
                    } else {
                        f32 v88 = At<f32>((void*)v77, 0x0);
                        f32 m82;
                        f32 m81;
                        v4f m77;
                        f32 m78;
                        f32 m83;
                        if (!(v88 > 0.0f)) {
                            m82 = m75;
                            m81 = m74;
                            m77 = vsetq_lane_f32(v88, vdupq_n_f32(0), 0);
                            m78 = m72;
                            m83 = m76;
                        } else {
                            f64 v89 = At<f64>((void*)v79, 0x28);
                            f64 v90 = At<f64>((void*)v79, 0x30);
                            f64 v91 = At<f64>((void*)v79, 0x38);
                            f64 v92 = At<f64>((void*)v79, 0x120);
                            f64 v93 = At<f64>((void*)v79, 0x128);
                            f64 t68 = v90 - v93;
                            f64 v94 = At<f64>((void*)v79, 0x50);
                            f64 v95 = At<f64>((void*)v79, 0x58);
                            f64 t69 = v95 - v93;
                            f64 v96 = At<f64>((void*)v79, 0x60);
                            f64 t70 = v89 - v92;
                            f64 t71 = v94 - v92;
                            f64 v97 = At<f64>((void*)v79, 0x130);
                            f32 t72 = (f32)t68;
                            f32 t73 = (f32)t69;
                            f64 t74 = v91 - v97;
                            f64 t75 = v96 - v97;
                            f32 t76 = (f32)t70;
                            f32 t77 = (f32)t71;
                            f32 t78 = t72 - t73;
                            v4f t79 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 t80 = (f32)t74;
                            f32 t81 = (f32)t75;
                            f32 t82 = t76 - t77;
                            v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v88, vdupq_n_f32(0), 0), 0), t79, 0);
                            f32 t84 = t80 - t81;
                            v4f t85 = vcombine_f32(vget_low_f32(vrecpeq_f32(t83)), vdup_n_f32(0));
                            f32 t86 = t82 * vgetq_lane_f32(t85, 0);
                            f32 t87 = t78 * vgetq_lane_f32(t85, 0);
                            f32 t88 = t84 * vgetq_lane_f32(t85, 0);
                            m82 = t86;
                            m81 = t87;
                            m77 = t85;
                            m78 = t82;
                            m83 = t88;
                        }
                        m89 = m82;
                        m88 = m81;
                        m84 = m77;
                        m85 = m78;
                        m90 = m83;
                        m96 = m89;
                        m95 = m88;
                        m91 = m84;
                        m92 = m85;
                        m97 = m90;
                    }
                    u64 v98 = At<u64>((void*)m59, 0x0);
                    u64 v99 = At<u64>((void*)v98, 0x10);
                    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, m96);
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, m95);
                    At<u64>(frame, 0x38) = 0x0;
                    u64 r11 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v99)(m59, vgetq_lane_f32(m91, 0), m92, JUNK_S(2), JUNK_S(3), m95, m96, JUNK_S(6), JUNK_S(7));
                    new ((frame + 0x60)) Result(Fn_710020E140(a1, r11, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                    u32 v100 = (u32)At<u8>(frame, 0x84);
                    if (v100 == 0) {
                        goto tail33;
                    }
                    u64 v101 = At<u64>((void*)v6, 0x20);
                    f32 v102 = At<f32>(frame, 0x60);
                    f32 v103 = At<f32>(frame, 0x64);
                    f32 v104 = At<f32>(frame, 0x68);
                    u64 v105 = At<u64>((void*)v101, 0x38);
                    f32 v106 = At<f32>((void*)v105, 0x44);
                    u64 v107 = At<u64>(frame, 0x20);
                    u64 v108 = At<u64>(frame, 0x28);
                    u64 v109 = At<u64>(frame, 0x30);
                    u64 v110 = At<u64>(frame, 0x38);
                    f32 v111 = At<f32>((void*)v105, 0x3C);
                    f32 v112 = At<f32>((void*)v105, 0x40);
                    f32 t89 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v107));
                    f32 t90 = v103 - v112;
                    f32 t91 = v102 - v111;
                    f32 t92 = v104 - v106;
                    u32 m198;
                    if (!(t89 < v82)) {
                        goto tail35;
                    }
                    {
                        f32 t93 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v109));
                        f32 m98;
                        u32 m147;
                        if (!(t93 < v82)) {
                            goto tail35;
                        }
                        {
                            f32 t94 = t90 * t90;
                            f32 t95 = __builtin_elementwise_fma(t91, t91, t94);
                            f32 t96 = __builtin_fabsf(m97);
                            f32 t97 = __builtin_elementwise_fma(t92, t92, t95);
                            if (!(t96 < v82)) {
                                m98 = t97;
                                goto tail36;
                            }
                            u64 v113 = self->mUnk08;
                            f32 v114 = At<f32>((void*)v113, 0x260);
                            f32 t98 = v114 * v114;
                            u32 t99 = (u32)((t97 <= t98) ? 1 : 0);
                            m147 = t99;
                            goto tail37;
                        }
                        tail36:;
                        {
                            f32 t100 = __builtin_bit_cast(f32, (u32)v109) * __builtin_bit_cast(f32, (u32)v109);
                            f32 t101 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v107), __builtin_bit_cast(f32, (u32)v107), t100);
                            u64 v115 = self->mUnk08;
                            f32 t102 = __builtin_elementwise_fma(m97, m97, t101);
                            v4f t103 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 t104 = m98 / t102;
                            v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), t103, 0);
                            v4f t106 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t105)), vdup_n_f32(0));
                            v4f t107 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t105, vdupq_n_f32(0)))), vdup_n_f32(0));
                            v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t106)), vdup_n_f32(0));
                            v4f t109 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t105, t108)), vdup_n_f32(0));
                            v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t109)), vdup_n_f32(0));
                            v4f t111 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t110), vreinterpretq_u32_f32(t107)))), vdup_n_f32(0));
                            f32 t112 = t104 * vgetq_lane_f32(t111, 0);
                            f32 v116 = At<f32>((void*)v115, 0x258);
                            if (t112 > v116) {
                                goto tail0;
                            }
                            u64 v117 = At<u64>((void*)v79, 0x168);
                            u64 v118 = At<u64>((void*)v79, 0x170);
                            v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), 1);
                            for (;;) {
                                u32 t114 = __atomic_load_n((u32*)((u8*)v118 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t115 = (u32)(t114 + 0x1u);
                                u32 t116 = t114;
                                u32 t117 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v118 + 0x8), &t116, t115, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t117 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            f32 m127;
                            f32 m128;
                            v4f m129;
                            v4f m131;
                            v4f m132;
                            v4f m133;
                            f32 m134;
                            u32 m135;
                            if (v117 == 0) {
                                m127 = t112;
                                goto tail38;
                            }
                            {
                                f32 t118 = __builtin_bit_cast(f32, (u32)v109) * t90;
                                f32 t119 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v107), t91, t118);
                                f32 t120 = __builtin_elementwise_fma(m97, t92, t119);
                                if (t120 <= 0.0f) {
                                    m127 = t120;
                                    goto tail38;
                                }
                                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0);
                                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 1);
                                f64 v119 = At<f64>((void*)v79, 0x28);
                                f64 v120 = At<f64>((void*)v79, 0x30);
                                u64 v121 = At<u64>((void*)v79, 0x168);
                                f64 v122 = At<f64>((void*)v79, 0x120);
                                f64 v123 = At<f64>((void*)v79, 0x128);
                                At<f32>(frame, 0x18) = v103;
                                At<f32>(frame, 0x1C) = v102;
                                f32 v124 = At<f32>((void*)v79, 0x48);
                                f32 v125 = At<f32>((void*)v79, 0x4C);
                                At<f32>(frame, 0x10) = v111;
                                At<f32>(frame, 0x14) = v104;
                                f64 t121 = v120 - v123;
                                f64 v126 = At<f64>((void*)v79, 0x130);
                                f32 t122 = v125 + v125;
                                f64 t123 = v119 - v122;
                                f64 v127 = At<f64>((void*)v79, 0x38);
                                f32 t124 = v124 + v124;
                                f32 t125 = (f32)t121;
                                f64 t126 = v127 - v126;
                                f32 v128 = At<f32>((void*)v79, 0x40);
                                f32 v129 = At<f32>((void*)v79, 0x44);
                                f32 t127 = (f32)t123;
                                f32 t128 = v129 + v129;
                                f32 t129 = v128 * t124;
                                f32 t130 = (f32)t126;
                                f32 t131 = v129 * t128;
                                f32 t132 = t128 * v124;
                                f32 t133 = v124 * t124;
                                f32 t134 = v128 * t128;
                                f32 t135 = v128 * t122;
                                f32 t136 = t128 * v125;
                                f32 t137 = t124 * v125;
                                f32 t138 = v125 * t122;
                                f32 t139 = 1.0f - t133;
                                f32 t140 = 1.0f - t131;
                                f32 t141 = t132 - t135;
                                f32 t142 = t136 + t129;
                                f32 t143 = t132 + t135;
                                f32 t144 = t137 - t134;
                                f32 t145 = t136 - t129;
                                f32 t146 = t134 + t137;
                                f32 t147 = t139 - t138;
                                f32 t148 = t140 - t138;
                                f32 t149 = t140 - t133;
                                At<f32>(frame, 0x68) = t142;
                                At<f32>(frame, 0x6C) = t127;
                                At<f32>(frame, 0x78) = t144;
                                At<f32>(frame, 0x7C) = t125;
                                At<f32>(frame, 0x80) = t145;
                                At<f32>(frame, 0x84) = t146;
                                At<f32>(frame, 0x60) = t147;
                                At<f32>(frame, 0x64) = t141;
                                At<f32>(frame, 0x70) = t143;
                                At<f32>(frame, 0x74) = t148;
                                At<f32>(frame, 0x88) = t149;
                                At<f32>(frame, 0x8C) = t130;
                                u64 v130 = At<u64>((void*)v121, 0x0);
                                u64 v131 = At<u64>((void*)v130, 0x10);
                                new ((frame + 0x48)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v131)(v121, (frame + 0x60), t127, t125, t130, t143, t149, t145, t133, t148));
                                f32 v132 = At<f32>(frame, 0x5C);
                                f32 v133 = At<f32>(frame, 0x48);
                                f32 v134 = At<f32>(frame, 0x50);
                                f32 v135 = At<f32>(frame, 0x54);
                                f32 t150 = v132 - v134;
                                f32 t151 = v135 - v133;
                                u64 v136 = At<u64>((void*)m59, 0x0);
                                u64 v137 = At<u64>((void*)v136, 0x10);
                                f32 t152 = t150 - t151;
                                f32 t153 = (t152 >= 0.0f) ? t150 : t151;
                                f32 t154 = t153 * 0.5f;
                                u64 r14 = ((u64 (*)(void*, f32, f32, f32, f32))v137)(m59, t153, 0.5f, t152, v133);
                                f32 r15 = Fn_ParamSize2A1930(a1, r14, 0x0, JUNK_S(0), JUNK_S(1));
                                u64 v138 = At<u64>(frame, 0x20);
                                u64 v139 = At<u64>(frame, 0x28);
                                u32 t155 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v138));
                                f32 m118;
                                v4f m120;
                                f32 m121;
                                f32 m112;
                                f32 m119;
                                f32 m113;
                                f32 m122;
                                f32 m114;
                                f32 m123;
                                f32 m115;
                                f32 m124;
                                if ((u32)(0x7F800000u & (u32)~t155) == 0) {
                                    f32 v140 = At<f32>(frame, 0x18);
                                    f32 v141 = At<f32>(frame, 0x1C);
                                    f32 v142 = At<f32>(frame, 0x10);
                                    f32 v143 = At<f32>(frame, 0x14);
                                    m112 = v142;
                                    m113 = v141;
                                    m114 = v140;
                                    m115 = v143;
                                    goto tail39;
                                }
                                {
                                    u64 v144 = At<u64>(frame, 0x30);
                                    u64 v145 = At<u64>(frame, 0x38);
                                    f32 v146 = At<f32>(frame, 0x18);
                                    f32 v147 = At<f32>(frame, 0x1C);
                                    f32 v148 = At<f32>(frame, 0x14);
                                    u32 t156 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v144));
                                    f32 m107;
                                    v4f m109;
                                    f32 m110;
                                    f32 m108;
                                    if ((u32)(0x7F800000u & (u32)~t156) == 0) {
                                        goto tail40;
                                    }
                                    {
                                        u32 t157 = __builtin_bit_cast(u32, m97);
                                        if ((u32)(0x7F800000u & (u32)~t157) == 0) {
                                            goto tail40;
                                        }
                                        f32 v149 = At<f32>(frame, 0x10);
                                        f32 v150 = G_71013BE960;
                                        f32 m102;
                                        v4f m103;
                                        f32 m104;
                                        if (!(t102 >= v150)) {
                                            m102 = 0.0f;
                                            m103 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m104 = 0.0f;
                                        } else {
                                            u64 v151 = At<u64>(frame, 0x0);
                                            u64 v152 = At<u64>(frame, 0x8);
                                            f64 t158 = __builtin_bit_cast(f64, (u64)t157);
                                            v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))))), vdup_n_f32(0));
                                            v4f t160 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152)))), 1));
                                            v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t162 = vcombine_f32(vget_low_f32(vaddq_f32(t161, t159)), vdup_n_f32(0));
                                            v4f t163 = vcombine_f32(vpadd_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
                                            v4f t164 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t163)), vdup_n_f32(0));
                                            v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
                                            v4f t166 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t163, t165)), vdup_n_f32(0));
                                            v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t166)), vdup_n_f32(0));
                                            v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t167)), vdup_n_f32(0));
                                            v4f t169 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t163, t168)), vdup_n_f32(0));
                                            v4f t170 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t169)), vdup_n_f32(0));
                                            v4f t171 = vmulxq_laneq_f32(t160, t170, 0);
                                            f32 t172 = vgetq_lane_f32(t171, 2);
                                            f32 t173 = vgetq_lane_f32(t171, 1);
                                            m102 = t173;
                                            m103 = t171;
                                            m104 = t172;
                                        }
                                        m107 = m102;
                                        m109 = m103;
                                        m110 = m104;
                                        m108 = v149;
                                        goto tail41;
                                    }
                                    tail40:;
                                    {
                                        f32 v153 = At<f32>(frame, 0x10);
                                        m112 = v153;
                                        m113 = v147;
                                        m114 = v146;
                                        m115 = v148;
                                        goto tail39;
                                    }
                                    tail41:;
                                    m118 = m107;
                                    m120 = m109;
                                    m121 = m110;
                                    m119 = m108;
                                    m122 = v147;
                                    m123 = v146;
                                    m124 = v148;
                                    goto tail42;
                                }
                                tail39:;
                                {
                                    m118 = 0.0f;
                                    m120 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m121 = 0.0f;
                                    m119 = m112;
                                    m122 = m113;
                                    m123 = m114;
                                    m124 = m115;
                                }
                                tail42:;
                                f32 t174 = t90 * m118;
                                f32 t175 = __builtin_elementwise_fma(t91, vgetq_lane_f32(m120, 0), t174);
                                u64 v154 = self->mUnk08;
                                f32 t176 = r15 + t154;
                                f32 t177 = __builtin_elementwise_fma(t92, m121, t175);
                                f32 t178 = vgetq_lane_f32(m120, 0) * t177;
                                f32 t179 = m118 * t177;
                                f32 t180 = m121 * t177;
                                f32 t181 = m119 + t178;
                                f32 t182 = v112 + t179;
                                f32 t183 = v106 + t180;
                                f32 t184 = t181 - m122;
                                f32 t185 = t182 - m123;
                                f32 t186 = t183 - m124;
                                f32 t187 = t185 * t185;
                                f32 t188 = __builtin_elementwise_fma(t184, t184, t187);
                                f32 v155 = At<f32>((void*)v154, 0x25C);
                                f32 t189 = __builtin_elementwise_fma(t186, t186, t188);
                                f32 t190 = t176 + v155;
                                f32 t191 = t190 * t190;
                                u32 t192 = (u32)((!(t189 > t191)) ? 1 : 0);
                                m128 = t191;
                                m129 = vsetq_lane_f32(t189, vdupq_n_f32(0), 0);
                                m131 = vsetq_lane_f32(v155, vdupq_n_f32(0), 0);
                                m132 = vsetq_lane_f32(t186, vdupq_n_f32(0), 0);
                                m133 = vsetq_lane_f32(t177, vdupq_n_f32(0), 0);
                                m134 = m124;
                                m135 = t192;
                                goto tail43;
                            }
                            tail38:;
                            {
                                m128 = m127;
                                m129 = t113;
                                m131 = t107;
                                m132 = t106;
                                m133 = t108;
                                m134 = v102;
                                m135 = 0x0;
                            }
                            tail43:;
                            u32 m138;
                            for (;;) {
                                u32 t193 = __atomic_load_n((u32*)((u8*)v118 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t194 = (u32)(t193 - 0x1u);
                                u32 t195 = t193;
                                u32 t196 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v118 + 0x8), &t195, t194, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t196 != 0) {
                                    continue;
                                } else {
                                    m138 = t194;
                                    break;
                                }
                            }
                            if ((s32)m138 <= (s32)0x0u) {
                                u64 v156 = At<u64>((void*)v118, 0x0);
                                u64 v157 = At<u64>((void*)v156, 0x8);
                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v157)(v118, m128, vgetq_lane_f32(m129, 0), vgetq_lane_f32(m131, 0), vgetq_lane_f32(m132, 0), vgetq_lane_f32(m133, 0), JUNK_S(5), JUNK_S(6), m134);
                            }
                            if (!(v117 != 0)) {
                                goto tail33;
                            }
                            m147 = m135;
                        }
                        tail37:;
                        m198 = m147;
                        goto tail44;
                    }
                    tail35:;
                    {
                        f32 t197 = t90 * t90;
                        f32 t198 = __builtin_elementwise_fma(t91, t91, t197);
                        f32 t199 = __builtin_elementwise_fma(t92, t92, t198);
                        f32 t200 = __builtin_bit_cast(f32, (u32)v109) * __builtin_bit_cast(f32, (u32)v109);
                        f32 t201 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v107), __builtin_bit_cast(f32, (u32)v107), t200);
                        u64 v158 = self->mUnk08;
                        f32 t202 = __builtin_elementwise_fma(m97, m97, t201);
                        v4f t203 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 t204 = t199 / t202;
                        v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), t203, 0);
                        v4f t206 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t205)), vdup_n_f32(0));
                        v4f t207 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t205, vdupq_n_f32(0)))), vdup_n_f32(0));
                        v4f t208 = vcombine_f32(vget_low_f32(vmulq_f32(t206, t206)), vdup_n_f32(0));
                        v4f t209 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t205, t208)), vdup_n_f32(0));
                        v4f t210 = vcombine_f32(vget_low_f32(vmulq_f32(t206, t209)), vdup_n_f32(0));
                        v4f t211 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t210), vreinterpretq_u32_f32(t207)))), vdup_n_f32(0));
                        f32 t212 = t204 * vgetq_lane_f32(t211, 0);
                        f32 v159 = At<f32>((void*)v158, 0x258);
                        if (t212 > v159) {
                            goto tail0;
                        }
                        u64 v160 = At<u64>((void*)v79, 0x168);
                        u64 v161 = At<u64>((void*)v79, 0x170);
                        v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), 1);
                        for (;;) {
                            u32 t214 = __atomic_load_n((u32*)((u8*)v161 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t215 = (u32)(t214 + 0x1u);
                            u32 t216 = t214;
                            u32 t217 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v161 + 0x8), &t216, t215, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t217 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        f32 m178;
                        f32 m179;
                        v4f m180;
                        v4f m182;
                        v4f m183;
                        v4f m184;
                        f32 m185;
                        u32 m186;
                        if (v160 == 0) {
                            m178 = t212;
                            goto tail45;
                        }
                        {
                            f32 t218 = __builtin_bit_cast(f32, (u32)v109) * t90;
                            f32 t219 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v107), t91, t218);
                            f32 t220 = __builtin_elementwise_fma(m97, t92, t219);
                            if (t220 <= 0.0f) {
                                m178 = t220;
                                goto tail45;
                            }
                            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t213), 0);
                            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t213), 1);
                            f64 v162 = At<f64>((void*)v79, 0x28);
                            f64 v163 = At<f64>((void*)v79, 0x30);
                            u64 v164 = At<u64>((void*)v79, 0x168);
                            f64 v165 = At<f64>((void*)v79, 0x120);
                            f64 v166 = At<f64>((void*)v79, 0x128);
                            At<f32>(frame, 0x18) = v103;
                            At<f32>(frame, 0x1C) = v102;
                            f32 v167 = At<f32>((void*)v79, 0x48);
                            f32 v168 = At<f32>((void*)v79, 0x4C);
                            At<f32>(frame, 0x10) = v111;
                            At<f32>(frame, 0x14) = v104;
                            f64 t221 = v163 - v166;
                            f64 v169 = At<f64>((void*)v79, 0x130);
                            f32 t222 = v168 + v168;
                            f64 t223 = v162 - v165;
                            f64 v170 = At<f64>((void*)v79, 0x38);
                            f32 t224 = v167 + v167;
                            f32 t225 = (f32)t221;
                            f64 t226 = v170 - v169;
                            f32 v171 = At<f32>((void*)v79, 0x40);
                            f32 v172 = At<f32>((void*)v79, 0x44);
                            f32 t227 = (f32)t223;
                            f32 t228 = v172 + v172;
                            f32 t229 = v171 * t224;
                            f32 t230 = (f32)t226;
                            f32 t231 = v172 * t228;
                            f32 t232 = t228 * v167;
                            f32 t233 = v167 * t224;
                            f32 t234 = v171 * t228;
                            f32 t235 = v171 * t222;
                            f32 t236 = t228 * v168;
                            f32 t237 = t224 * v168;
                            f32 t238 = v168 * t222;
                            f32 t239 = 1.0f - t233;
                            f32 t240 = 1.0f - t231;
                            f32 t241 = t232 - t235;
                            f32 t242 = t236 + t229;
                            f32 t243 = t232 + t235;
                            f32 t244 = t237 - t234;
                            f32 t245 = t236 - t229;
                            f32 t246 = t234 + t237;
                            f32 t247 = t239 - t238;
                            f32 t248 = t240 - t238;
                            f32 t249 = t240 - t233;
                            At<f32>(frame, 0x68) = t242;
                            At<f32>(frame, 0x6C) = t227;
                            At<f32>(frame, 0x78) = t244;
                            At<f32>(frame, 0x7C) = t225;
                            At<f32>(frame, 0x80) = t245;
                            At<f32>(frame, 0x84) = t246;
                            At<f32>(frame, 0x60) = t247;
                            At<f32>(frame, 0x64) = t241;
                            At<f32>(frame, 0x70) = t243;
                            At<f32>(frame, 0x74) = t248;
                            At<f32>(frame, 0x88) = t249;
                            At<f32>(frame, 0x8C) = t230;
                            u64 v173 = At<u64>((void*)v164, 0x0);
                            u64 v174 = At<u64>((void*)v173, 0x10);
                            new ((frame + 0x48)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v174)(v164, (frame + 0x60), t227, t225, t230, t243, t249, t245, t233, t248));
                            f32 v175 = At<f32>(frame, 0x5C);
                            f32 v176 = At<f32>(frame, 0x48);
                            f32 v177 = At<f32>(frame, 0x50);
                            f32 v178 = At<f32>(frame, 0x54);
                            f32 t250 = v175 - v177;
                            f32 t251 = v178 - v176;
                            u64 v179 = At<u64>((void*)m59, 0x0);
                            u64 v180 = At<u64>((void*)v179, 0x10);
                            f32 t252 = t250 - t251;
                            f32 t253 = (t252 >= 0.0f) ? t250 : t251;
                            f32 t254 = t253 * 0.5f;
                            u64 r18 = ((u64 (*)(void*, f32, f32, f32, f32))v180)(m59, t253, 0.5f, t252, v176);
                            f32 r19 = Fn_ParamSize2A1930(a1, r18, 0x0, JUNK_S(0), JUNK_S(1));
                            u64 v181 = At<u64>(frame, 0x20);
                            u64 v182 = At<u64>(frame, 0x28);
                            u32 t255 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v181));
                            f32 m169;
                            v4f m171;
                            f32 m172;
                            f32 m163;
                            f32 m170;
                            f32 m164;
                            f32 m173;
                            f32 m165;
                            f32 m174;
                            f32 m166;
                            f32 m175;
                            if ((u32)(0x7F800000u & (u32)~t255) == 0) {
                                f32 v183 = At<f32>(frame, 0x18);
                                f32 v184 = At<f32>(frame, 0x1C);
                                f32 v185 = At<f32>(frame, 0x10);
                                f32 v186 = At<f32>(frame, 0x14);
                                m163 = v185;
                                m164 = v184;
                                m165 = v183;
                                m166 = v186;
                                goto tail46;
                            }
                            {
                                u64 v187 = At<u64>(frame, 0x30);
                                u64 v188 = At<u64>(frame, 0x38);
                                f32 v189 = At<f32>(frame, 0x18);
                                f32 v190 = At<f32>(frame, 0x1C);
                                f32 v191 = At<f32>(frame, 0x14);
                                u32 t256 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v187));
                                f32 m158;
                                v4f m160;
                                f32 m161;
                                f32 m159;
                                if ((u32)(0x7F800000u & (u32)~t256) == 0) {
                                    goto tail47;
                                }
                                {
                                    u32 t257 = __builtin_bit_cast(u32, m97);
                                    if ((u32)(0x7F800000u & (u32)~t257) == 0) {
                                        goto tail47;
                                    }
                                    f32 v192 = At<f32>(frame, 0x10);
                                    f32 v193 = G_71013BE960;
                                    f32 m153;
                                    v4f m154;
                                    f32 m155;
                                    if (!(t202 >= v193)) {
                                        m153 = 0.0f;
                                        m154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m155 = 0.0f;
                                    } else {
                                        u64 v194 = At<u64>(frame, 0x0);
                                        u64 v195 = At<u64>(frame, 0x8);
                                        f64 t258 = __builtin_bit_cast(f64, (u64)t257);
                                        v4f t259 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))))), vdup_n_f32(0));
                                        v4f t260 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t258, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195)))), 1));
                                        v4f t261 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t258, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t258, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t262 = vcombine_f32(vget_low_f32(vaddq_f32(t261, t259)), vdup_n_f32(0));
                                        v4f t263 = vcombine_f32(vpadd_f32(vget_low_f32(t262), vget_low_f32(t262)), vdup_n_f32(0));
                                        v4f t264 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t263)), vdup_n_f32(0));
                                        v4f t265 = vcombine_f32(vget_low_f32(vmulq_f32(t264, t264)), vdup_n_f32(0));
                                        v4f t266 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t263, t265)), vdup_n_f32(0));
                                        v4f t267 = vcombine_f32(vget_low_f32(vmulq_f32(t264, t266)), vdup_n_f32(0));
                                        v4f t268 = vcombine_f32(vget_low_f32(vmulq_f32(t267, t267)), vdup_n_f32(0));
                                        v4f t269 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t263, t268)), vdup_n_f32(0));
                                        v4f t270 = vcombine_f32(vget_low_f32(vmulq_f32(t267, t269)), vdup_n_f32(0));
                                        v4f t271 = vmulxq_laneq_f32(t260, t270, 0);
                                        f32 t272 = vgetq_lane_f32(t271, 2);
                                        f32 t273 = vgetq_lane_f32(t271, 1);
                                        m153 = t273;
                                        m154 = t271;
                                        m155 = t272;
                                    }
                                    m158 = m153;
                                    m160 = m154;
                                    m161 = m155;
                                    m159 = v192;
                                    goto tail48;
                                }
                                tail47:;
                                {
                                    f32 v196 = At<f32>(frame, 0x10);
                                    m163 = v196;
                                    m164 = v190;
                                    m165 = v189;
                                    m166 = v191;
                                    goto tail46;
                                }
                                tail48:;
                                m169 = m158;
                                m171 = m160;
                                m172 = m161;
                                m170 = m159;
                                m173 = v190;
                                m174 = v189;
                                m175 = v191;
                                goto tail49;
                            }
                            tail46:;
                            {
                                m169 = 0.0f;
                                m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m172 = 0.0f;
                                m170 = m163;
                                m173 = m164;
                                m174 = m165;
                                m175 = m166;
                            }
                            tail49:;
                            f32 t274 = t90 * m169;
                            f32 t275 = __builtin_elementwise_fma(t91, vgetq_lane_f32(m171, 0), t274);
                            u64 v197 = self->mUnk08;
                            f32 t276 = r19 + t254;
                            f32 t277 = __builtin_elementwise_fma(t92, m172, t275);
                            f32 t278 = vgetq_lane_f32(m171, 0) * t277;
                            f32 t279 = m169 * t277;
                            f32 t280 = m172 * t277;
                            f32 t281 = m170 + t278;
                            f32 t282 = v112 + t279;
                            f32 t283 = v106 + t280;
                            f32 t284 = t281 - m173;
                            f32 t285 = t282 - m174;
                            f32 t286 = t283 - m175;
                            f32 t287 = t285 * t285;
                            f32 t288 = __builtin_elementwise_fma(t284, t284, t287);
                            f32 v198 = At<f32>((void*)v197, 0x25C);
                            f32 t289 = __builtin_elementwise_fma(t286, t286, t288);
                            f32 t290 = t276 + v198;
                            f32 t291 = t290 * t290;
                            u32 t292 = (u32)((!(t289 > t291)) ? 1 : 0);
                            m179 = t291;
                            m180 = vsetq_lane_f32(t289, vdupq_n_f32(0), 0);
                            m182 = vsetq_lane_f32(v198, vdupq_n_f32(0), 0);
                            m183 = vsetq_lane_f32(t286, vdupq_n_f32(0), 0);
                            m184 = vsetq_lane_f32(t277, vdupq_n_f32(0), 0);
                            m185 = m175;
                            m186 = t292;
                            goto tail50;
                        }
                        tail45:;
                        {
                            m179 = m178;
                            m180 = t213;
                            m182 = t207;
                            m183 = t206;
                            m184 = t208;
                            m185 = v102;
                            m186 = 0x0;
                        }
                        tail50:;
                        u32 m189;
                        for (;;) {
                            u32 t293 = __atomic_load_n((u32*)((u8*)v161 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t294 = (u32)(t293 - 0x1u);
                            u32 t295 = t293;
                            u32 t296 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v161 + 0x8), &t295, t294, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t296 != 0) {
                                continue;
                            } else {
                                m189 = t294;
                                break;
                            }
                        }
                        if ((s32)m189 <= (s32)0x0u) {
                            u64 v199 = At<u64>((void*)v161, 0x0);
                            u64 v200 = At<u64>((void*)v199, 0x8);
                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v200)(v161, m179, vgetq_lane_f32(m180, 0), vgetq_lane_f32(m182, 0), vgetq_lane_f32(m183, 0), vgetq_lane_f32(m184, 0), JUNK_S(5), JUNK_S(6), m185);
                        }
                        if (!(v160 != 0)) {
                            goto tail33;
                        }
                        m198 = m186;
                    }
                    tail44:;
                    m205 = m198;
                    goto tail51;
                }
                tail33:;
                {
                    m205 = 0x1;
                }
                tail51:;
                m209 = m205;
            }
            m214 = m209;
        }
        m223 = m214;
        goto tail52;
    }
    tail0:;
    {
        m223 = 0x0;
    }
    tail52:;
    return m223;
}
