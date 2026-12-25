// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");

struct Obj2DC95C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0xD8];
    f32 mUnkE8;  // 0xE8
    u8 mPadEC[0x14];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x22];
    u8 mUnk126;  // 0x126
};

void Fn_71002DC95C(Obj2DC95C* self, u8* a1, u8* a2) __asm__("Fn_71002DC95C");

// 0x71002DC95C
void Fn_71002DC95C(Obj2DC95C* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v0);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v1 = (u64)ent0;
            u64 v4 = At<u64>((void*)v1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if ((u32)r0 != 0xD898656Du) {
                goto tail0;
            }
            u64 v6 = (u64)(s32)At<u32>((void*)v1, 0x38);
            if ((u32)v6 == 0) {
                goto tail0;
            }
            u64 v7 = At<u64>((void*)v1, 0x40);
            u64 t4 = (u64)(v7 + (v6 << 2));
            u64 l1 = v7;
            for (;;) {
                u32 v8 = At<u32>((void*)l1, 0x0);
                EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v8);
                if (!ent1) {
                    goto tail2;
                } else {
                    u64 v9 = (u64)ent1;
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64))v13)(v9);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    if ((u32)r1 != 0xF0240D23u) {
                        goto tail2;
                    } else {
                        u32 v14 = At<u32>((void*)v9, 0x170);
                        if ((u32)(v14 & 0xFFFFFFFBu) != 0) {
                            goto tail2;
                        } else {
                            u32 v15 = (u32)At<u8>((void*)v9, 0x1FA);
                            if (v15 != 0) {
                                goto tail2;
                            } else {
                                u64 v16 = At<u64>((void*)v9, 0x1D8);
                                u64 v17 = (u64)(s32)At<u32>((void*)v9, 0x1D0);
                                u64 m0;
                                if ((u32)v17 == 0) {
                                    m0 = v16;
                                    goto tail5;
                                } else {
                                    u32 v18 = self->mUnk08;
                                    u64 t9 = (u64)(v17 << 2);
                                    u64 l2 = v16;
                                    u64 l3 = t9;
                                    for (;;) {
                                        u32 v19 = At<u32>((void*)l2, 0x0);
                                        if (v19 == v18) {
                                            m0 = l2;
                                            goto tail5;
                                        } else {
                                            u64 t10 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t10;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                goto tail2;
                                            }
                                        }
                                    }
                                }
                                tail5:;
                                {
                                    u64 t11 = (u64)(v16 + (v17 << 2));
                                    if (m0 == t11) {
                                        goto tail2;
                                    } else {
                                        u64 v20 = At<u64>((void*)v9, 0x30);
                                        u32 v21 = At<u32>((void*)v20, 0x38);
                                        u32 t12 = (u32)(0x1u << (v21 & 31));
                                        u32 t13 = (u32)(t12 & 0x15u);
                                        if ((v21 <= 0x4u) ? t13 == 0x0u : 1) {
                                            goto tail2;
                                        } else {
                                            u32 v22 = At<u32>(self, 0x110);
                                            u64 t14 = (u64)(m0 - v16);
                                            u64 t15 = (u64)(t14 >> 2);
                                            u32 v23 = self->mUnk0C;
                                            if (v22 == v8) {
                                                goto tail7;
                                            } else {
                                                if ((u32)(v23 + 0x1u) == 0) {
                                                    At<u32>(self, 0x110) = v8;
                                                    u32 v24 = (u32)At<u8>((void*)v9, 0xC8);
                                                    u32 v25 = At<u32>((void*)v9, 0x100);
                                                    u32 m2;
                                                    if (((v24 >> 0) & 1) == 0) {
                                                        u32 t16 = (u32)(v25 - 0x1u);
                                                        u32 t17 = (u32)((t16 < (u32)t15) ? t16 : (u32)t15);
                                                        m2 = t17;
                                                    } else {
                                                        u32 t18 = (u32)(v25 == 0 ? 0 : (u32)t15 / v25);
                                                        u32 t19 = (u32)((u32)t15 - t18 * v25);
                                                        m2 = t19;
                                                    }
                                                    u64 v26 = At<u64>((void*)v9, 0x118);
                                                    u64 t20 = (u64)((u8*)v26) + ((u64)(u32)m2 << 2);
                                                    f32 v27 = At<f32>((void*)t20, 0x0);
                                                    At<f32>(self, 0x114) = v27;
                                                    break;
                                                } else {
                                                    goto tail7;
                                                }
                                            }
                                            tail7:;
                                            {
                                                if (v15 != 0) {
                                                    goto tail2;
                                                } else {
                                                    u64 v28 = At<u64>((void*)v9, 0x1D8);
                                                    u64 v29 = (u64)(s32)At<u32>((void*)v9, 0x1D0);
                                                    u64 m4;
                                                    if ((u32)v29 == 0) {
                                                        m4 = v28;
                                                        goto tail9;
                                                    } else {
                                                        u64 t21 = (u64)(v29 << 2);
                                                        u64 l4 = v28;
                                                        u64 l5 = t21;
                                                        for (;;) {
                                                            u32 v30 = At<u32>((void*)l4, 0x0);
                                                            if (v30 == v23) {
                                                                m4 = l4;
                                                                goto tail9;
                                                            } else {
                                                                u64 t22 = (u64)(l5 - 0x4ull);
                                                                if (l5 != 0x4ull) {
                                                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                                                    u64 nl5 = t22;
                                                                    l4 = nl4;
                                                                    l5 = nl5;
                                                                    continue;
                                                                } else {
                                                                    goto tail2;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    tail9:;
                                                    {
                                                        u64 t23 = (u64)(v28 + (v29 << 2));
                                                        if (m4 == t23) {
                                                            goto tail2;
                                                        } else {
                                                            u64 v31 = At<u64>((void*)v9, 0x30);
                                                            u32 v32 = At<u32>((void*)v31, 0x38);
                                                            u32 t24 = (u32)(0x1u << (v32 & 31));
                                                            u32 t25 = (u32)(t24 & 0x15u);
                                                            if ((v32 <= 0x4u) ? t25 == 0x0u : 1) {
                                                                goto tail2;
                                                            } else {
                                                                u32 v33 = At<u32>((void*)v9, 0x100);
                                                                u64 t26 = (u64)(m4 - v28);
                                                                u64 t27 = (u64)(t26 >> 2);
                                                                u32 t28 = (u32)((u32)t15 - (u32)t27);
                                                                u32 t29 = (u32)(((s32)((u32)t15 - (u32)t27) < 0) ? -t28 : t28);
                                                                u32 t30 = (u32)(v33 - 0x1u);
                                                                u32 t31 = (u32)((((u32)t27 == 0x0u) ? t30 == (u32)t15 : 0) ? 1 : 0);
                                                                u32 t32 = (u32)((((u32)t15 == 0x0u) ? t30 == (u32)t27 : 0) ? 1 : 0);
                                                                u32 t33 = (u32)((((u32)t15 == 0x0u) ? t30 != (u32)t27 : 1) ? t31 : 0x0u + 1);
                                                                if (t29 == 0x1u) {
                                                                    if (!(v22 == v8)) {
                                                                        goto tail11;
                                                                    }
                                                                    {
                                                                        if ((u32)(v23 + 0x1u) == 0) {
                                                                            goto tail11;
                                                                        }
                                                                        u64 t34 = (u64)((u64)v23 & 0x1FFFFull);
                                                                        f32 v34 = self->mUnkE8;
                                                                        u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
                                                                        u64 v35 = At<u64>((void*)t36, 0x0);
                                                                        void* m18;
                                                                        void* m19;
                                                                        void* m20;
                                                                        if (v35 == 0) {
                                                                            m18 = G_71013BFA7C;
                                                                            m19 = (G_71013BFA7C + 0x4);
                                                                            m20 = (G_71013BFA7C + 0x8);
                                                                        } else {
                                                                            u32 v36 = At<u32>((void*)v35, 0x18);
                                                                            void* m14;
                                                                            void* m15;
                                                                            void* m16;
                                                                            if (v36 != v23) {
                                                                                m14 = G_71013BFA7C;
                                                                                m15 = (G_71013BFA7C + 0x4);
                                                                                m16 = (G_71013BFA7C + 0x8);
                                                                            } else {
                                                                                u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                                                                u32 t37 = (u32)(v37 & 0x6u);
                                                                                void* m10;
                                                                                void* m11;
                                                                                void* m12;
                                                                                if (t37 != 0x2u) {
                                                                                    m10 = G_71013BFA7C;
                                                                                    m11 = (G_71013BFA7C + 0x4);
                                                                                    m12 = (G_71013BFA7C + 0x8);
                                                                                } else {
                                                                                    u64 v38 = At<u64>((void*)v35, 0x20);
                                                                                    void* m6;
                                                                                    void* m7;
                                                                                    void* m8;
                                                                                    if (v38 == 0) {
                                                                                        m6 = G_71013BFA7C;
                                                                                        m7 = (G_71013BFA7C + 0x4);
                                                                                        m8 = (G_71013BFA7C + 0x8);
                                                                                    } else {
                                                                                        u64 v39 = At<u64>((void*)v38, 0x38);
                                                                                        m6 = (u8*)v39 + 0x3C;
                                                                                        m7 = (u8*)v39 + 0x40;
                                                                                        m8 = (u8*)v39 + 0x44;
                                                                                    }
                                                                                    m10 = m6;
                                                                                    m11 = m7;
                                                                                    m12 = m8;
                                                                                }
                                                                                m14 = m10;
                                                                                m15 = m11;
                                                                                m16 = m12;
                                                                            }
                                                                            m18 = m14;
                                                                            m19 = m15;
                                                                            m20 = m16;
                                                                        }
                                                                        f32 t38 = __builtin_fabsf(v34);
                                                                        f32 v40 = G_71013BEEAC;
                                                                        if (t38 < v40) {
                                                                            goto tail11;
                                                                        }
                                                                        f32 v41 = At<f32>((void*)m18, 0x0);
                                                                        f32 v42 = At<f32>(a2, 0xC);
                                                                        f32 t39 = v41 - v42;
                                                                        f32 v43 = At<f32>((void*)m19, 0x0);
                                                                        f32 v44 = At<f32>(a2, 0x1C);
                                                                        f32 v45 = At<f32>((void*)m20, 0x0);
                                                                        u32 v46 = (u32)self->mUnk126;
                                                                        f32 t40 = v43 - v44;
                                                                        f32 v47 = At<f32>(a2, 0x2C);
                                                                        f32 t41 = v45 - v47;
                                                                        if (v46 != 0) {
                                                                            goto tail14;
                                                                        } else {
                                                                            f32 v48 = At<f32>(a2, 0x14);
                                                                            f32 t42 = t40 * v48;
                                                                            f32 v49 = At<f32>(a2, 0x4);
                                                                            f32 v50 = At<f32>(a2, 0x24);
                                                                            f32 t43 = __builtin_elementwise_fma(v49, t39, t42);
                                                                            f32 t44 = __builtin_elementwise_fma(v50, t41, t43);
                                                                            f32 t45 = __builtin_fabsf(t44);
                                                                            if (t45 > v34) {
                                                                                goto tail11;
                                                                            } else {
                                                                                goto tail14;
                                                                            }
                                                                        }
                                                                        tail14:;
                                                                        {
                                                                            f32 v51 = At<f32>(a2, 0x0);
                                                                            f32 t46 = v34 * v34;
                                                                            f32 v52 = At<f32>(a2, 0x10);
                                                                            [[gnu::nodebug]] f32 t47 = t40 * v52;
                                                                            f32 v53 = At<f32>(a2, 0x20);
                                                                            f32 t48 = __builtin_elementwise_fma(v51, t39, t47);
                                                                            f32 v54 = At<f32>(a2, 0x8);
                                                                            f32 v55 = At<f32>(a2, 0x18);
                                                                            f32 v56 = At<f32>(a2, 0x28);
                                                                            f32 t49 = t40 * v55;
                                                                            f32 t50 = __builtin_elementwise_fma(v53, t41, t48);
                                                                            f32 t51 = __builtin_elementwise_fma(v54, t39, t49);
                                                                            f32 t52 = __builtin_elementwise_fma(v56, t41, t51);
                                                                            [[gnu::nodebug]] f32 t53 = __builtin_elementwise_fma(t50, t50, 0.0f);
                                                                            f32 t54 = __builtin_elementwise_fma(t52, t52, t53);
                                                                            if (!(t54 <= t46)) {
                                                                                goto tail11;
                                                                            }
                                                                        }
                                                                        goto tail17;
                                                                    }
                                                                    tail11:;
                                                                    {
                                                                        At<u32>(self, 0x110) = v8;
                                                                        u32 v57 = (u32)At<u8>((void*)v9, 0xC8);
                                                                        u32 v58 = At<u32>((void*)v9, 0x100);
                                                                        u32 m39;
                                                                        if (((v57 >> 0) & 1) == 0) {
                                                                            u32 t55 = (u32)(v58 - 0x1u);
                                                                            u32 t56 = (u32)((t55 < (u32)t27) ? t55 : (u32)t27);
                                                                            m39 = t56;
                                                                        } else {
                                                                            u32 t57 = (u32)(v58 == 0 ? 0 : (u32)t27 / v58);
                                                                            u32 t58 = (u32)((u32)t27 - t57 * v58);
                                                                            m39 = t58;
                                                                        }
                                                                        u64 v59 = At<u64>((void*)v9, 0x118);
                                                                        u64 t59 = (u64)((u8*)v59) + ((u64)(u32)m39 << 2);
                                                                        f32 v60 = At<f32>((void*)t59, 0x0);
                                                                        At<f32>(self, 0x114) = v60;
                                                                    }
                                                                    tail17:;
                                                                    if (t29 != 0x1u) {
                                                                        u32 t60 = (u32)(t32 ^ 0x1u);
                                                                        self->mUnk100 = t60;
                                                                        if (((t60 >> 0) & 1) == 0) {
                                                                            At<u32>(self, 0x118) = (u32)t27;
                                                                            At<u32>(self, 0x11C) = (u32)t15;
                                                                            break;
                                                                        } else {
                                                                            goto tail18;
                                                                        }
                                                                    } else {
                                                                        u32 t61 = (u32)(((s32)t28 < (s32)0x1u) ? 1 : 0);
                                                                        self->mUnk100 = t61;
                                                                        if ((s32)t28 < (s32)0x1u) {
                                                                            goto tail18;
                                                                        } else {
                                                                            At<u32>(self, 0x118) = (u32)t27;
                                                                            At<u32>(self, 0x11C) = (u32)t15;
                                                                            break;
                                                                        }
                                                                    }
                                                                    tail18:;
                                                                    {
                                                                        At<u32>(self, 0x118) = (u32)t15;
                                                                        At<u32>(self, 0x11C) = (u32)t27;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u32 v61 = (u32)At<u8>((void*)v9, 0xC8);
                                                                    u32 t62 = (u32)(v61 & t33);
                                                                    if (t62 == 0) {
                                                                        goto tail2;
                                                                    } else {
                                                                        if (!(v22 == v8)) {
                                                                            goto tail20;
                                                                        }
                                                                        {
                                                                            if ((u32)(v23 + 0x1u) == 0) {
                                                                                goto tail20;
                                                                            }
                                                                            u64 t63 = (u64)((u64)v23 & 0x1FFFFull);
                                                                            f32 v62 = self->mUnkE8;
                                                                            u64 t65 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t63];
                                                                            u64 v63 = At<u64>((void*)t65, 0x0);
                                                                            void* m63;
                                                                            void* m64;
                                                                            void* m65;
                                                                            if (v63 == 0) {
                                                                                m63 = G_71013BFA7C;
                                                                                m64 = (G_71013BFA7C + 0x4);
                                                                                m65 = (G_71013BFA7C + 0x8);
                                                                            } else {
                                                                                u32 v64 = At<u32>((void*)v63, 0x18);
                                                                                void* m59;
                                                                                void* m60;
                                                                                void* m61;
                                                                                if (v64 != v23) {
                                                                                    m59 = G_71013BFA7C;
                                                                                    m60 = (G_71013BFA7C + 0x4);
                                                                                    m61 = (G_71013BFA7C + 0x8);
                                                                                } else {
                                                                                    u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
                                                                                    u32 t66 = (u32)(v65 & 0x6u);
                                                                                    void* m55;
                                                                                    void* m56;
                                                                                    void* m57;
                                                                                    if (t66 != 0x2u) {
                                                                                        m55 = G_71013BFA7C;
                                                                                        m56 = (G_71013BFA7C + 0x4);
                                                                                        m57 = (G_71013BFA7C + 0x8);
                                                                                    } else {
                                                                                        u64 v66 = At<u64>((void*)v63, 0x20);
                                                                                        void* m51;
                                                                                        void* m52;
                                                                                        void* m53;
                                                                                        if (v66 == 0) {
                                                                                            m51 = G_71013BFA7C;
                                                                                            m52 = (G_71013BFA7C + 0x4);
                                                                                            m53 = (G_71013BFA7C + 0x8);
                                                                                        } else {
                                                                                            u64 v67 = At<u64>((void*)v66, 0x38);
                                                                                            m51 = (u8*)v67 + 0x3C;
                                                                                            m52 = (u8*)v67 + 0x40;
                                                                                            m53 = (u8*)v67 + 0x44;
                                                                                        }
                                                                                        m55 = m51;
                                                                                        m56 = m52;
                                                                                        m57 = m53;
                                                                                    }
                                                                                    m59 = m55;
                                                                                    m60 = m56;
                                                                                    m61 = m57;
                                                                                }
                                                                                m63 = m59;
                                                                                m64 = m60;
                                                                                m65 = m61;
                                                                            }
                                                                            f32 t67 = __builtin_fabsf(v62);
                                                                            f32 v68 = G_71013BEEAC;
                                                                            if (t67 < v68) {
                                                                                goto tail20;
                                                                            }
                                                                            f32 v69 = At<f32>((void*)m63, 0x0);
                                                                            f32 v70 = At<f32>(a2, 0xC);
                                                                            f32 t68 = v69 - v70;
                                                                            f32 v71 = At<f32>((void*)m64, 0x0);
                                                                            f32 v72 = At<f32>(a2, 0x1C);
                                                                            f32 v73 = At<f32>((void*)m65, 0x0);
                                                                            u32 v74 = (u32)self->mUnk126;
                                                                            f32 t69 = v71 - v72;
                                                                            f32 v75 = At<f32>(a2, 0x2C);
                                                                            f32 t70 = v73 - v75;
                                                                            if (v74 != 0) {
                                                                                goto tail23;
                                                                            } else {
                                                                                f32 v76 = At<f32>(a2, 0x14);
                                                                                f32 t71 = t69 * v76;
                                                                                f32 v77 = At<f32>(a2, 0x4);
                                                                                f32 v78 = At<f32>(a2, 0x24);
                                                                                f32 t72 = __builtin_elementwise_fma(v77, t68, t71);
                                                                                f32 t73 = __builtin_elementwise_fma(v78, t70, t72);
                                                                                f32 t74 = __builtin_fabsf(t73);
                                                                                if (t74 > v62) {
                                                                                    goto tail20;
                                                                                } else {
                                                                                    goto tail23;
                                                                                }
                                                                            }
                                                                            tail23:;
                                                                            {
                                                                                f32 v79 = At<f32>(a2, 0x0);
                                                                                f32 t75 = v62 * v62;
                                                                                f32 v80 = At<f32>(a2, 0x10);
                                                                                f32 t76 = t69 * v80;
                                                                                f32 v81 = At<f32>(a2, 0x20);
                                                                                f32 t77 = __builtin_elementwise_fma(v79, t68, t76);
                                                                                f32 v82 = At<f32>(a2, 0x8);
                                                                                f32 v83 = At<f32>(a2, 0x18);
                                                                                f32 v84 = At<f32>(a2, 0x28);
                                                                                f32 t78 = t69 * v83;
                                                                                f32 t79 = __builtin_elementwise_fma(v81, t70, t77);
                                                                                f32 t80 = __builtin_elementwise_fma(v82, t68, t78);
                                                                                f32 t81 = __builtin_elementwise_fma(v84, t70, t80);
                                                                                f32 t82 = __builtin_elementwise_fma(t79, t79, 0.0f);
                                                                                f32 t83 = __builtin_elementwise_fma(t81, t81, t82);
                                                                                if (!(t83 <= t75)) {
                                                                                    goto tail20;
                                                                                }
                                                                            }
                                                                            goto tail26;
                                                                        }
                                                                        tail20:;
                                                                        {
                                                                            At<u32>(self, 0x110) = v8;
                                                                            u32 v85 = (u32)At<u8>((void*)v9, 0xC8);
                                                                            u32 v86 = At<u32>((void*)v9, 0x100);
                                                                            u32 m85;
                                                                            if (((v85 >> 0) & 1) == 0) {
                                                                                u32 t84 = (u32)(v86 - 0x1u);
                                                                                u32 t85 = (u32)((t84 < (u32)t27) ? t84 : (u32)t27);
                                                                                m85 = t85;
                                                                            } else {
                                                                                u32 t86 = (u32)(v86 == 0 ? 0 : (u32)t27 / v86);
                                                                                u32 t87 = (u32)((u32)t27 - t86 * v86);
                                                                                m85 = t87;
                                                                            }
                                                                            u64 v87 = At<u64>((void*)v9, 0x118);
                                                                            u64 t88 = (u64)((u8*)v87) + ((u64)(u32)m85 << 2);
                                                                            f32 v88 = At<f32>((void*)t88, 0x0);
                                                                            At<f32>(self, 0x114) = v88;
                                                                        }
                                                                        tail26:;
                                                                        if (t29 != 0x1u) {
                                                                            u32 t89 = (u32)(t32 ^ 0x1u);
                                                                            self->mUnk100 = t89;
                                                                            if (((t89 >> 0) & 1) == 0) {
                                                                                At<u32>(self, 0x118) = (u32)t27;
                                                                                At<u32>(self, 0x11C) = (u32)t15;
                                                                                break;
                                                                            } else {
                                                                                goto tail27;
                                                                            }
                                                                        } else {
                                                                            u32 t90 = (u32)(((s32)t28 < (s32)0x1u) ? 1 : 0);
                                                                            self->mUnk100 = t90;
                                                                            if ((s32)t28 < (s32)0x1u) {
                                                                                goto tail27;
                                                                            } else {
                                                                                At<u32>(self, 0x118) = (u32)t27;
                                                                                At<u32>(self, 0x11C) = (u32)t15;
                                                                                break;
                                                                            }
                                                                        }
                                                                        tail27:;
                                                                        {
                                                                            At<u32>(self, 0x118) = (u32)t15;
                                                                            At<u32>(self, 0x11C) = (u32)t27;
                                                                            break;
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
                tail2:;
                {
                    if ((u64)((u64)l1 + 0x4) != t4) {
                        u64 nl1 = (u64)((u64)l1 + 0x4);
                        l1 = nl1;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
            goto tail30;
        }
    }
    tail0:;
    {
        At<u64>(self, 0x110) = 0xFFFFFFFF;
        At<u64>(self, 0x118) = 0x0;
    }
    tail30:;
}
