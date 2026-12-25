// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_710003DD2C(u64, void*, u64) __asm__("Fn_710003DD2C");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
u64 Fn_7100204FE0(void*, void*, f32) __asm__("Fn_7100204FE0");
u64 Fn_7100685BC0(void*, void*, void*, void*, void*, void*) __asm__("Fn_7100685BC0");
u64 Fn_710069DFEC(void*, void*) __asm__("Fn_710069DFEC");
Result Fn_71006BC9A4(f32, f32, f32, f32) __asm__("Fn_71006BC9A4");
Result Fn_71009CBC6C(f32, f32, f32, f32) __asm__("Fn_71009CBC6C");
Result Fn_7100BB2DF4(void*) __asm__("Fn_7100BB2DF4");
void Fn_7100E8C538(void*, void*) __asm__("Fn_7100E8C538");
u64 Fn_Init686154(void*, void*, void*) __asm__("_Z10Init686154P9Obj686154mm");
u64 Fn_InitBB39A0(void*, u64, u64) __asm__("_Z10InitBB39A0P9ObjBB39A0mm");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3EA10 {
    u8 mPad0[0x188];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x8];
    u64 mUnk198;  // 0x198
};

u64 Fn_710003EA10(Obj3EA10* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710003EA10");

// 0x710003EA10
u64 Fn_710003EA10(Obj3EA10* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x300];
    u32 v0 = At<u32>(a2, 0x1C0);
    u32 v1 = At<u32>(a3, 0x1C0);
    u64 v2 = self->mUnk188;
    u32 m8;
    if (v2 == 0) {
        m8 = v0;
    } else {
        u32 v3 = At<u32>((void*)v2, 0x6B8);
        u32 m6;
        if ((u32)(v3 + 0x1u) == 0) {
            m6 = v0;
        } else {
            u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            u32 m4;
            if (v4 == 0) {
                m4 = v0;
            } else {
                u32 v5 = At<u32>((void*)v4, 0x18);
                u32 m1;
                if (v5 != v3) {
                    m1 = v0;
                } else {
                    u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                    u32 t3 = (u32)(v6 & 0x6u);
                    u32 m0;
                    if (t3 != 0x2u) {
                        m0 = v0;
                    } else {
                        u32 v7 = At<u32>((void*)v4, 0x1C0);
                        m0 = v7;
                    }
                    m1 = m0;
                }
                m4 = m1;
            }
            m6 = m4;
        }
        m8 = m6;
    }
    if (m8 != v1) {
        new ((frame + 0x158)) Result(Fn_71006BC9A4(f0, f1, f2, f3));
    } else {
        new ((frame + 0x158)) Result(Fn_71009CBC6C(f0, f1, f2, f3));
    }
    u32 v8 = (u32)At<u8>(a4, 0x4);
    u64 m9;
    if (v8 == 0) {
        u64 r2 = Fn_InitBB39A0(a1, (u64)m8, (u64)v1);
        m9 = r2;
    } else {
        u32 v9 = At<u32>(a4, 0x0);
        m9 = (u64)v9;
    }
    if ((u32)((u32)m9 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u32 t4 = (u32)((u32)m9 & 0x1FFFFu);
        u64 t5 = (u64)((u64)a1 + ((u64)(u32)t4 << 4));
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v10 = At<u64>((void*)t6, 0x0);
        if (v10 == 0) {
            goto tail0;
        }
        u32 v11 = At<u32>((void*)v10, 0x18);
        if (v11 != (u32)m9) {
            goto tail0;
        }
        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
        u32 t7 = (u32)(v12 & 0x6u);
        if (t7 != 0x2u) {
            goto tail0;
        }
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 r3 = ((u64 (*)(u64))v14)(v10);
        if ((u32)r3 != 0x1349E5ACu) {
            goto tail0;
        }
        u64 v15 = At<u64>((void*)v10, 0x30);
        new ((frame + 0x8)) Result(Fn_7100BB2DF4((u8*)v15 + 0x8));
        u32 v16 = At<u32>((void*)v10, 0x38);
        At<u32>(frame, 0x150) = v16;
        u32 v17 = At<u32>((void*)v10, 0x3C);
        At<u32>(frame, 0x154) = v17;
        Fn_7100E8C538((frame + 0x158), (frame + 0x8));
        u64 v18 = At<u64>(frame, 0x148);
        u64 v19 = (u64)(s32)At<u32>(frame, 0x140);
        u64 m12;
        if ((u32)v19 != 0) {
            u64 t8 = (u64)(v18 + (v19 << 4));
            u64 l0 = v18;
            for (;;) {
                u64 v20 = At<u64>((void*)l0, 0x8);
                u32 m11;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m11 = t10;
                        break;
                    }
                }
                if (!((s32)m11 > (s32)0x0u)) {
                    u64 v21 = At<u64>((void*)l0, 0x8);
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    ((void (*)(u64))v23)(v21);
                }
                if ((u8*)((u64)l0 + 0x10) != (u8*)t8) {
                    l0 = (u64)((u64)l0 + 0x10);
                    continue;
                } else {
                    break;
                }
            }
            u64 v24 = At<u64>(frame, 0x148);
            m12 = v24;
        } else {
            m12 = v18;
        }
        u64 v25 = At<u64>(frame, 0x138);
        if ((u8*)v25 != (u8*)m12) {
            if (m12 != 0) {
                u64 v26 = G_710182C358;
                u64 v27 = G_710182C348;
                u64 t13 = (u64)(m12 - v27);
                u64 t14 = (u64)(t13 >> 17);
                u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
                u64 t16 = (u64)((u8*)v26) + t15;
                u64 v28 = At<u64>((void*)t16, 0x0);
                u64 v29 = G_710182C368;
                u64 t17 = (u64)((v28 == 0x0ull) ? v29 : v28);
                if (!(t17 == 0)) {
                    u64 v30 = At<u64>((void*)t17, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x30);
                    ((void (*)(u64, u64))v31)(t17, m12);
                }
            }
        } else {
            At<void*>(frame, 0x138) = (frame + 0x130);
        }
        u64 v32 = At<u64>(frame, 0x108);
        u64 v33 = At<u64>(frame, 0xF8);
        u64 m18;
        if ((u8*)v33 != (u8*)v32) {
            u64 m17;
            if (v32 != 0) {
                u64 v34 = G_710182C358;
                u64 v35 = G_710182C348;
                u64 t18 = (u64)(v32 - v35);
                u64 t19 = (u64)(t18 >> 17);
                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                u64 t21 = (u64)((u8*)v34) + t20;
                u64 v36 = At<u64>((void*)t21, 0x0);
                u64 v37 = G_710182C368;
                u64 t22 = (u64)((v36 == 0x0ull) ? v37 : v36);
                u64 m16;
                if (t22 == 0) {
                    m16 = v32;
                } else {
                    u64 v38 = At<u64>((void*)t22, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x30);
                    Pair2 p8 = ((Pair2 (*)(u64, u64))v39)(t22, v32);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m16 = y8;
                }
                m17 = m16;
            } else {
                m17 = v32;
            }
            m18 = m17;
        } else {
            At<void*>(frame, 0xF8) = (frame + 0xF0);
            m18 = v32;
        }
        u64 v40 = At<u64>(frame, 0xD8);
        u32 m20;
        for (;;) {
            u32 t23 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
            u32 t24 = (u32)(t23 - 0x1u);
            u32 t25 = t23;
            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t26 != 0) {
                continue;
            } else {
                m20 = t24;
                break;
            }
        }
        if ((s32)m20 <= (s32)0x0u) {
            u64 v41 = At<u64>(frame, 0xD8);
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x8);
            ((void (*)(u64, u64))v43)(v41, m18);
        }
        u64 v44 = At<u64>(frame, 0xA0);
        u64 v45 = At<u64>(frame, 0x90);
        u64 m25;
        if ((u8*)v45 != (u8*)v44) {
            u64 m24;
            if (v44 != 0) {
                u64 v46 = G_710182C358;
                u64 v47 = G_710182C348;
                u64 t27 = (u64)(v44 - v47);
                u64 t28 = (u64)(t27 >> 17);
                u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
                u64 t30 = (u64)((u8*)v46) + t29;
                u64 v48 = At<u64>((void*)t30, 0x0);
                u64 v49 = G_710182C368;
                u64 t31 = (u64)((v48 == 0x0ull) ? v49 : v48);
                u64 m23;
                if (t31 == 0) {
                    m23 = v44;
                } else {
                    u64 v50 = At<u64>((void*)t31, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x30);
                    Pair2 p10 = ((Pair2 (*)(u64, u64))v51)(t31, v44);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    m23 = y10;
                }
                m24 = m23;
            } else {
                m24 = v44;
            }
            m25 = m24;
        } else {
            At<void*>(frame, 0x90) = (frame + 0x88);
            m25 = v44;
        }
        u64 v52 = At<u64>(frame, 0x70);
        u32 m27;
        for (;;) {
            u32 t32 = __atomic_load_n((u32*)((u8*)v52 + 0x8), __ATOMIC_ACQUIRE);
            u32 t33 = (u32)(t32 - 0x1u);
            u32 t34 = t32;
            u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v52 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t35 != 0) {
                continue;
            } else {
                m27 = t33;
                break;
            }
        }
        if ((s32)m27 <= (s32)0x0u) {
            u64 v53 = At<u64>(frame, 0x70);
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x8);
            ((void (*)(u64, u64))v55)(v53, m25);
        }
        u64 v56 = At<u64>(frame, 0x40);
        u64 v57 = At<u64>(frame, 0x30);
        if (!((u8*)v57 == (u8*)v56)) {
            if (v56 != 0) {
                u64 v58 = G_710182C358;
                u64 v59 = G_710182C348;
                u64 t36 = (u64)(v56 - v59);
                u64 t37 = (u64)(t36 >> 17);
                u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
                u64 t39 = (u64)((u8*)v58) + t38;
                u64 v60 = At<u64>((void*)t39, 0x0);
                u64 v61 = G_710182C368;
                u64 t40 = (u64)((v60 == 0x0ull) ? v61 : v60);
                if (!(t40 == 0)) {
                    u64 v62 = At<u64>((void*)t40, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x30);
                    ((void (*)(u64, u64))v63)(t40, v56);
                }
            }
        }
        goto tail4;
    }
    tail0:;
    {
        u64 v64 = At<u64>(a3, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x70);
        u64 r13 = ((u64 (*)(void*))v65)(a3);
        void* m46;
        if (!((u32)r13 != 0x1u)) {
            goto tail5;
        }
        {
            u64 v66 = At<u64>(a2, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x70);
            u64 r14 = ((u64 (*)(void*))v67)(a2);
            if ((u32)r14 == 0x1u) {
                goto tail6;
            } else {
                u64 v68 = self->mUnk198;
                u64 v69 = (u64)(s32)At<u32>((void*)v68, 0x18);
                if ((u32)v69 == 0) {
                    goto tail6;
                } else {
                    u64 v70 = At<u64>((void*)v68, 0x20);
                    u64 t41 = (u64)((u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x68u);
                    u64 l1 = t41;
                    u64 l2 = (u64)((u64)v70 + 0x10);
                    for (;;) {
                        u32 v71 = At<u32>((void*)l2, -0x8);
                        if (v71 == v1) {
                            u32 v72 = At<u32>((void*)l2, 0x0);
                            u32 v73 = At<u32>((void*)v68, 0x8);
                            if (v72 == v73) {
                                goto tail5;
                            } else {
                                goto tail6;
                            }
                        } else {
                            u64 t42 = (u64)(l1 - 0x68ull);
                            if (l1 != 0x68ull) {
                                u64 nl1 = t42;
                                u64 nl2 = (u64)((u64)l2 + 0x68);
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto tail6;
                            }
                        }
                    }
                }
            }
            tail6:;
            {
            }
            m46 = (u8*)a2 + 0x538;
            goto tail8;
        }
        tail5:;
        {
            m46 = (u8*)a3 + 0x3E8;
        }
        tail8:;
        Fn_7100E8C538((frame + 0x158), m46);
    }
    tail4:;
    u32 v74 = At<u32>(a2, 0x31C);
    At<u32>(frame, 0x8) = v74;
    u32 v75 = (u32)At<u8>(a2, 0x330);
    At<u8>(frame, 0x1C) = (u8)v75;
    if (v75 != 0) {
        u64 v76 = At<u64>(a2, 0x320);
        At<u64>(frame, 0xC) = v76;
        u64 v77 = At<u64>(a2, 0x328);
        At<u64>(frame, 0x14) = v77;
    }
    u32 v78 = (u32)At<u8>(a2, 0x340);
    At<u8>(frame, 0x2C) = (u8)v78;
    if (!(v78 == 0)) {
        u32 v79 = At<u32>(a2, 0x33C);
        At<u32>(frame, 0x28) = v79;
        u64 v80 = At<u64>(a2, 0x334);
        At<u64>(frame, 0x20) = v80;
    }
    u32 v81 = (u32)At<u8>(a2, 0x350);
    At<u8>(frame, 0x3C) = (u8)v81;
    if (!(v81 == 0)) {
        u32 v82 = At<u32>(a2, 0x34C);
        At<u32>(frame, 0x38) = v82;
        u64 v83 = At<u64>(a2, 0x344);
        At<u64>(frame, 0x30) = v83;
    }
    u32 v84 = (u32)At<u8>(a2, 0x360);
    At<u8>(frame, 0x4C) = (u8)v84;
    if (!(v84 == 0)) {
        u32 v85 = At<u32>(a2, 0x35C);
        At<u32>(frame, 0x48) = v85;
        u64 v86 = At<u64>(a2, 0x354);
        At<u64>(frame, 0x40) = v86;
    }
    u64 r16 = Fn_memcpy((frame + 0x50), (u8*)a2 + 0x364, 0x45);
    u32 v87 = At<u32>(frame, 0x158);
    u32 m83;
    u64 m81;
    if (((v87 >> 5) & 1) != 0) {
        goto tail9;
    }
    {
        u32 v88 = At<u32>(frame, 0x168);
        if (v88 != 0) {
            goto tail9;
        }
        u32 v89 = At<u32>(frame, 0x230);
        if (v89 != 0) {
            goto tail9;
        }
        u32 v90 = At<u32>(frame, 0x1C8);
        if (!(v90 == 0)) {
            goto tail9;
        }
        u64 m58;
        if (((v87 >> 7) & 1) != 0) {
            m58 = r16;
        } else {
            u64 r17 = Fn_710069DFEC(a3, a1);
            m58 = r17;
        }
        m83 = 0x0;
        m81 = m58;
        goto tail12;
    }
    tail9:;
    {
        u64 m70;
        if (((v87 >> 7) & 1) != 0) {
            m70 = r16;
        } else {
            u64 m64;
            if (((v87 >> 6) & 1) != 0) {
                u64 r18 = Fn_710069DFEC(a3, a1);
                m64 = r18;
            } else {
                u64 r19 = Fn_Init686154(a3, a1, a2);
                m64 = r19;
            }
            m70 = m64;
        }
        u32 m80;
        u64 m78;
        if ((u8*)a2 == (u8*)a3) {
            m80 = 0x1;
            m78 = m70;
        } else {
            u32 v91 = At<u32>(frame, 0x158);
            u32 m77;
            u64 m75;
            if (((v91 >> 5) & 1) != 0) {
                m77 = 0x1;
                m75 = m70;
            } else {
                f32 v92 = At<f32>(a2, 0x394);
                f32 v93 = At<f32>(a3, 0x394);
                f32 t43 = __builtin_fabsf(v92 - v93);
                f32 v94 = G_71013BEEAC;
                u32 m74;
                u64 m72;
                if (!(t43 < v94)) {
                    m74 = 0x1;
                    m72 = m70;
                } else {
                    f32 v95 = G_71013BEF18;
                    u64 r20 = Fn_7100204FE0((u8*)a2 + 0x364, (u8*)a3 + 0x364, v95);
                    u32 t44 = (u32)((u32)r20 ^ 0x1u);
                    m74 = t44;
                    m72 = r20;
                }
                m77 = m74;
                m75 = m72;
            }
            m80 = m77;
            m78 = m75;
        }
        m83 = m80;
        m81 = m78;
    }
    tail12:;
    void* m130;
    u64 m128;
    if (v2 == 0) {
        m130 = a1;
        m128 = m81;
    } else {
        u64 v96 = self->mUnk188;
        void* m126;
        u64 m124;
        if (v96 == 0) {
            m126 = a1;
            m124 = m81;
        } else {
            u32 v97 = At<u32>((void*)v96, 0x6B0);
            u64 m96;
            if ((u32)(v97 + 0x1u) == 0) {
                m96 = m81;
            } else {
                u64 t45 = (u64)((u64)v97 & 0x1FFFFull);
                u64 t46 = (u64)((Stride<16>*)(u64)a1 + t45);
                u64 t47 = (u64)((u8*)t46) + 0x570160ull;
                u64 v98 = At<u64>((void*)t47, 0x0);
                u64 m94;
                if (v98 == 0) {
                    m94 = m81;
                } else {
                    u32 v99 = At<u32>((void*)v98, 0x18);
                    u64 m92;
                    if (v99 != v97) {
                        m92 = m81;
                    } else {
                        u32 v100 = (u32)At<u8>((void*)v98, 0x1C);
                        u32 t48 = (u32)(v100 & 0x6u);
                        u64 m90;
                        if (t48 != 0x2u) {
                            m90 = m81;
                        } else {
                            u64 v101 = At<u64>((void*)v98, 0x0);
                            u64 v102 = At<u64>((void*)v101, 0x10);
                            u64 r21 = ((u64 (*)(u64, f32, f32))v102)(v98, JUNK_S(0), JUNK_S(1));
                            u64 m88;
                            if ((u32)r21 != 0x4FE57689u) {
                                m88 = r21;
                            } else {
                                u64 r22 = Fn_710003DD2C(v98, a1, 0x4);
                                m88 = r22;
                            }
                            m90 = m88;
                        }
                        m92 = m90;
                    }
                    m94 = m92;
                }
                m96 = m94;
            }
            u64 v103 = self->mUnk188;
            void* m123;
            u64 m121;
            if (v103 == 0) {
                m123 = a1;
                m121 = m96;
            } else {
                u64 v104 = At<u64>((void*)v103, 0x0);
                u64 v105 = At<u64>((void*)v104, 0x10);
                u64 r23 = ((u64 (*)(u64, f32, f32))v105)(v103, JUNK_S(0), JUNK_S(1));
                void* m100;
                if ((u32)r23 == 0x749749F1u) {
                    m100 = (u8*)v103 + 0x18;
                } else {
                    u64 v106 = At<u64>((void*)v103, 0x20);
                    void* m99;
                    if (v106 != 0) {
                        m99 = (u8*)v106 + 0x18;
                    } else {
                        m99 = G_71013CE3C0;
                    }
                    m100 = m99;
                }
                u32 v107 = At<u32>((void*)m100, 0x0);
                u32 v108 = G_71019C7180;
                u64 v109 = G_7101822E08;
                for (;;) {
                    u32 t49 = __atomic_load_n((u32*)((u8*)v109 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t50 = (u32)(t49 + 0x1u);
                    u32 t51 = t49;
                    u32 t52 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0x8), &t51, t50, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t52 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<u8>(frame, 0x2E4) = 0x0;
                u32 v110 = G_71019C7168;
                At<u32>(frame, 0x2A8) = 0xFFFFFFFF;
                At<u32>(frame, 0x2AC) = v107;
                At<u32>(frame, 0x2B0) = 0xFFFFFFFF;
                At<u32>(frame, 0x2E8) = v108;
                At<u32>(frame, 0x2EC) = v110;
                At<u64>(frame, 0x2F0) = 0x0;
                At<u64>(frame, 0x2F8) = v109;
                for (;;) {
                    u32 t53 = __atomic_load_n((u32*)((u8*)v109 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t54 = (u32)(t53 + 0x1u);
                    u32 t55 = t53;
                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t56 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m106;
                for (;;) {
                    u32 t57 = __atomic_load_n((u32*)((u8*)v109 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t58 = (u32)(t57 - 0x1u);
                    u32 t59 = t57;
                    u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t60 != 0) {
                        continue;
                    } else {
                        m106 = t58;
                        break;
                    }
                }
                if ((s32)m106 <= (s32)0x0u) {
                    u64 v111 = At<u64>((void*)v109, 0x0);
                    u64 v112 = At<u64>((void*)v111, 0x8);
                    ((void (*)(u64))v112)(v109);
                }
                u64 r25 = Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x2A8));
                u64 v113 = At<u64>(frame, 0x2F8);
                u32 m114;
                for (;;) {
                    u32 t61 = __atomic_load_n((u32*)((u8*)v113 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t62 = (u32)(t61 - 0x1u);
                    u32 t63 = t61;
                    u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v113 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t64 != 0) {
                        continue;
                    } else {
                        m114 = t62;
                        break;
                    }
                }
                u64 m119;
                if ((s32)m114 <= (s32)0x0u) {
                    u64 v114 = At<u64>(frame, 0x2F8);
                    u64 v115 = At<u64>((void*)v114, 0x0);
                    u64 v116 = At<u64>((void*)v115, 0x8);
                    u64 r26 = ((u64 (*)(u64))v116)(v114);
                    m119 = r26;
                } else {
                    m119 = r25;
                }
                self->mUnk188 = 0x0;
                m123 = a1;
                m121 = m119;
            }
            m126 = m123;
            m124 = m121;
        }
        m130 = m126;
        m128 = m124;
    }
    u64 m132;
    if (((m83 >> 0) & 1) == 0) {
        m132 = m128;
    } else {
        u64 r27 = Fn_7100685BC0(self, m130, a2, (frame + 0x8), a3, (frame + 0x158));
        m132 = r27;
    }
    u64 v117 = At<u64>(frame, 0x298);
    u64 v118 = (u64)(s32)At<u32>(frame, 0x290);
    u64 m139;
    u64 m138;
    if ((u32)v118 != 0) {
        u64 t65 = (u64)(v117 + (v118 << 4));
        u64 m137;
        u64 l3 = m132;
        u64 l4 = v117;
        for (;;) {
            u64 v119 = At<u64>((void*)l4, 0x8);
            u32 m135;
            for (;;) {
                u32 t66 = __atomic_load_n((u32*)((u8*)v119 + 0x8), __ATOMIC_ACQUIRE);
                u32 t67 = (u32)(t66 - 0x1u);
                u32 t68 = t66;
                u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v119 + 0x8), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t69 != 0) {
                    continue;
                } else {
                    m135 = t67;
                    break;
                }
            }
            u64 m136;
            if ((s32)m135 > (s32)0x0u) {
                m136 = l3;
            } else {
                u64 v120 = At<u64>((void*)l4, 0x8);
                u64 v121 = At<u64>((void*)v120, 0x0);
                u64 v122 = At<u64>((void*)v121, 0x8);
                u64 r28 = ((u64 (*)(u64, f32, f32))v122)(v120, JUNK_S(0), JUNK_S(1));
                m136 = r28;
            }
            if ((u8*)((u64)l4 + 0x10) != (u8*)t65) {
                u64 nl3 = m136;
                u64 nl4 = (u64)((u64)l4 + 0x10);
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m137 = m136;
                break;
            }
        }
        u64 v123 = At<u64>(frame, 0x298);
        m139 = v123;
        m138 = m137;
    } else {
        m139 = v117;
        m138 = m132;
    }
    u64 v124 = At<u64>(frame, 0x288);
    u64 m143;
    if ((u8*)v124 != (u8*)m139) {
        u64 m142;
        if (m139 != 0) {
            u64 v125 = G_710182C358;
            u64 v126 = G_710182C348;
            u64 t70 = (u64)(m139 - v126);
            u64 t71 = (u64)(t70 >> 17);
            u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
            u64 t73 = (u64)((u8*)v125) + t72;
            u64 v127 = At<u64>((void*)t73, 0x0);
            u64 v128 = G_710182C368;
            u64 t74 = (u64)((v127 == 0x0ull) ? v128 : v127);
            u64 m141;
            if (t74 == 0) {
                m141 = t74;
            } else {
                u64 v129 = At<u64>((void*)t74, 0x0);
                u64 v130 = At<u64>((void*)v129, 0x30);
                u64 r29 = ((u64 (*)(u64, u64, f32, f32))v130)(t74, m139, JUNK_S(0), JUNK_S(1));
                m141 = r29;
            }
            m142 = m141;
        } else {
            m142 = m138;
        }
        m143 = m142;
    } else {
        At<void*>(frame, 0x288) = (frame + 0x280);
        m143 = m138;
    }
    u64 v131 = At<u64>(frame, 0x258);
    u64 v132 = At<u64>(frame, 0x248);
    u64 m149;
    u64 m148;
    if ((u8*)v132 != (u8*)v131) {
        u64 m147;
        u64 m146;
        if (v131 != 0) {
            u64 v133 = G_710182C358;
            u64 v134 = G_710182C348;
            u64 t75 = (u64)(v131 - v134);
            u64 t76 = (u64)(t75 >> 17);
            u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
            u64 t78 = (u64)((u8*)v133) + t77;
            u64 v135 = At<u64>((void*)t78, 0x0);
            u64 v136 = G_710182C368;
            u64 t79 = (u64)((v135 == 0x0ull) ? v136 : v135);
            u64 m145;
            u64 m144;
            if (t79 == 0) {
                m145 = v131;
                m144 = t79;
            } else {
                u64 v137 = At<u64>((void*)t79, 0x0);
                u64 v138 = At<u64>((void*)v137, 0x30);
                Pair2 p30 = ((Pair2 (*)(u64, u64, f32, f32))v138)(t79, v131, JUNK_S(0), JUNK_S(1));
                u64 r30 = p30.x;
                u64 y30 = p30.y;
                m145 = y30;
                m144 = r30;
            }
            m147 = m145;
            m146 = m144;
        } else {
            m147 = v131;
            m146 = m143;
        }
        m149 = m147;
        m148 = m146;
    } else {
        At<void*>(frame, 0x248) = (frame + 0x240);
        m149 = v131;
        m148 = m143;
    }
    u64 v139 = At<u64>(frame, 0x228);
    u32 m151;
    for (;;) {
        u32 t80 = __atomic_load_n((u32*)((u8*)v139 + 0x8), __ATOMIC_ACQUIRE);
        u32 t81 = (u32)(t80 - 0x1u);
        u32 t82 = t80;
        u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v139 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t83 != 0) {
            continue;
        } else {
            m151 = t81;
            break;
        }
    }
    u64 m152;
    if ((s32)m151 <= (s32)0x0u) {
        u64 v140 = At<u64>(frame, 0x228);
        u64 v141 = At<u64>((void*)v140, 0x0);
        u64 v142 = At<u64>((void*)v141, 0x8);
        u64 r31 = ((u64 (*)(u64, u64, f32, f32))v142)(v140, m149, JUNK_S(0), JUNK_S(1));
        m152 = r31;
    } else {
        m152 = m148;
    }
    u64 v143 = At<u64>(frame, 0x1F0);
    u64 v144 = At<u64>(frame, 0x1E0);
    u64 m159;
    u64 m158;
    if ((u8*)v144 != (u8*)v143) {
        u64 m157;
        u64 m156;
        if (v143 != 0) {
            u64 v145 = G_710182C358;
            u64 v146 = G_710182C348;
            u64 t84 = (u64)(v143 - v146);
            u64 t85 = (u64)(t84 >> 17);
            u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);
            u64 t87 = (u64)((u8*)v145) + t86;
            u64 v147 = At<u64>((void*)t87, 0x0);
            u64 v148 = G_710182C368;
            u64 t88 = (u64)((v147 == 0x0ull) ? v148 : v147);
            u64 m155;
            u64 m154;
            if (t88 == 0) {
                m155 = v143;
                m154 = t88;
            } else {
                u64 v149 = At<u64>((void*)t88, 0x0);
                u64 v150 = At<u64>((void*)v149, 0x30);
                Pair2 p32 = ((Pair2 (*)(u64, u64, f32, f32))v150)(t88, v143, JUNK_S(0), JUNK_S(1));
                u64 r32 = p32.x;
                u64 y32 = p32.y;
                m155 = y32;
                m154 = r32;
            }
            m157 = m155;
            m156 = m154;
        } else {
            m157 = v143;
            m156 = m152;
        }
        m159 = m157;
        m158 = m156;
    } else {
        At<void*>(frame, 0x1E0) = (frame + 0x1D8);
        m159 = v143;
        m158 = m152;
    }
    u64 v151 = At<u64>(frame, 0x1C0);
    u32 m161;
    for (;;) {
        u32 t89 = __atomic_load_n((u32*)((u8*)v151 + 0x8), __ATOMIC_ACQUIRE);
        u32 t90 = (u32)(t89 - 0x1u);
        u32 t91 = t89;
        u32 t92 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v151 + 0x8), &t91, t90, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t92 != 0) {
            continue;
        } else {
            m161 = t90;
            break;
        }
    }
    u64 m162;
    if ((s32)m161 <= (s32)0x0u) {
        u64 v152 = At<u64>(frame, 0x1C0);
        u64 v153 = At<u64>((void*)v152, 0x0);
        u64 v154 = At<u64>((void*)v153, 0x8);
        u64 r33 = ((u64 (*)(u64, u64, f32, f32))v154)(v152, m159, JUNK_S(0), JUNK_S(1));
        m162 = r33;
    } else {
        m162 = m158;
    }
    u64 v155 = At<u64>(frame, 0x190);
    u64 v156 = At<u64>(frame, 0x180);
    u64 m168;
    if ((u8*)v156 == (u8*)v155) {
        m168 = m162;
    } else {
        u64 m166;
        if (v155 != 0) {
            u64 v157 = G_710182C358;
            u64 v158 = G_710182C348;
            u64 t93 = (u64)(v155 - v158);
            u64 t94 = (u64)(t93 >> 17);
            u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
            u64 t96 = (u64)((u8*)v157) + t95;
            u64 v159 = At<u64>((void*)t96, 0x0);
            u64 v160 = G_710182C368;
            u64 t97 = (u64)((v159 == 0x0ull) ? v160 : v159);
            u64 m164;
            if (t97 == 0) {
                m164 = t97;
            } else {
                u64 v161 = At<u64>((void*)t97, 0x0);
                u64 v162 = At<u64>((void*)v161, 0x30);
                u64 r34 = ((u64 (*)(u64, u64, f32, f32))v162)(t97, v155, JUNK_S(0), JUNK_S(1));
                m164 = r34;
            }
            m166 = m164;
        } else {
            m166 = m162;
        }
        m168 = m166;
    }
    return m168;
}
