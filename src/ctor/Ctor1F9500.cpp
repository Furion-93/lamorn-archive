// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (behaviour checked): equiv 0 different at 89/92 %, 35 inputs; only note is x0 at return (returns
// Floats2f in s0/s1; the caller Init1F9184 reads s0). The [sp] store of a1+0x38 was missing in the draft.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_ShapeContainsAny(u64, void*, f32) __asm__("_Z16ShapeContainsAnyPK10SoundShapePK9AudioVec3f");

struct Obj1F9500 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x34];
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x34];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
};

Floats2f Fn_71001F9500(Obj1F9500* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1) __asm__("Fn_71001F9500");

// 0x71001F9500
Floats2f Fn_71001F9500(Obj1F9500* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x5);
    f32 m531;
    f32 m524;
    u64 m532;
    if (((v0 >> 2) & 1) == 0) {
        m531 = 0.0f;
        m524 = f1;
        m532 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0x38);
        u32 v2 = At<u32>(a1, 0x40);
        At<u8>(frame, 0xC) = 0x1;
        At<u64>(frame, 0x0) = v1;
        u32 v3 = self->mUnk48;
        At<u32>(frame, 0x8) = v2;
        f32 m317;
        u32 m336;
        f32 m310;
        if (v3 != 0) {
            m317 = 0.0f;
            m336 = 0x1;
            m310 = f1;
        } else {
            u64 v4 = At<u64>(a1, 0x28);
            u64 v5 = At<u64>(a1, 0x30);
            u64 t0 = (u64)(v4 | v5);
            f32 m289;
            u32 m308;
            f32 m282;
            if (t0 == 0) {
                m289 = 0.0f;
                m308 = 0x1;
                m282 = f1;
            } else {
                u64 v6 = self->mUnk08;
                u64 v7 = At<u64>((void*)v6, 0x30);
                u64 v8 = At<u64>((void*)v6, 0x38);
                u64 m256;
                f32 m237;
                f32 m230;
                u64 l0 = v7;
                for (;;) {
                    if (l0 == v8) {
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v9 = At<u64>((void*)v6, 0x570);
                        u64 v10 = At<u64>((void*)v6, 0x568);
                        void* m49;
                        u64 m59;
                        u64 m48;
                        f32 m34;
                        if (v10 == v9) {
                            m49 = (G_7101825338 + 0x8);
                            m59 = (u64)(u64)G_7101825338;
                            m48 = 0x0;
                            m34 = f1;
                        } else {
                            u64 v11 = At<u64>(a1, 0x28);
                            void* m23;
                            u64 m33;
                            u64 m22;
                            f32 m8;
                            u64 l1 = v10;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l1, 0x10);
                                u64 v13 = At<u64>((void*)v12, 0x10);
                                if (v13 == v11) {
                                    u64 v14 = At<u64>(a1, 0x30);
                                    u64 v15 = At<u64>((void*)v12, 0x18);
                                    if (v15 != v14) {
                                        goto tail0;
                                    } else {
                                        u64 v16 = At<u64>((void*)l1, 0x18);
                                        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m4;
                                        u32 t10 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m4 = t10;
                                        if ((s32)m4 > (s32)0x0u) {
                                            m23 = (u8*)v16 + 0x8;
                                            m33 = v16;
                                            m22 = v12;
                                            m8 = f1;
                                            break;
                                        } else {
                                            u64 v17 = At<u64>(G_7101825338, 0);
                                            u64 v18 = At<u64>((void*)v17, 0x8);
                                            Floats2f r0 = ((Floats2f (*)(void*, void*, u64, u64, u64, u64, u64, u64, u64, f32))v18)(G_7101825338, a1, a2, a3, a4, a5, a6, a7, v1, 1.0f);
                                            m23 = (u8*)v16 + 0x8;
                                            m33 = v16;
                                            m22 = v12;
                                            m8 = r0.f1;
                                            break;
                                        }
                                    }
                                } else {
                                    goto tail0;
                                }
                                tail0:;
                                {
                                    u64 v19 = At<u64>((void*)l1, 0x8);
                                    if (v19 != v9) {
                                        l1 = v19;
                                        continue;
                                    } else {
                                        m23 = (G_7101825338 + 0x8);
                                        m33 = (u64)(u64)G_7101825338;
                                        m22 = 0x0;
                                        m8 = f1;
                                        break;
                                    }
                                }
                            }
                            m49 = m23;
                            m59 = m33;
                            m48 = m22;
                            m34 = m8;
                        }
                        __atomic_add_fetch((u32*)((u8*)m49), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m62;
                        u32 t18 = __atomic_sub_fetch((u32*)((u8*)m59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m62 = t18;
                        u64 m87;
                        f32 m64;
                        if ((s32)m62 <= (s32)0x0u) {
                            u64 v20 = At<u64>((void*)m59, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x8);
                            Floats2f r1 = ((Floats2f (*)(u64, f32))v21)(m59, 1.0f);
                            m87 = m59;
                            m64 = r1.f1;
                        } else {
                            m87 = m59;
                            m64 = m34;
                        }
                        u64 m215;
                        u64 m223;
                        f32 m200;
                        if (m48 != 0) {
                            m215 = m48;
                            m223 = m87;
                            m200 = m64;
                            goto tail2;
                        } else {
                            u64 v22 = At<u64>((void*)v6, 0xAA8);
                            u64 v23 = At<u64>((void*)v6, 0xAA0);
                            void* m156;
                            u64 m171;
                            u64 m170;
                            u64 m162;
                            f32 m147;
                            if (v23 == v22) {
                                goto tail3;
                            }
                            {
                                u64 v24 = At<u64>(a1, 0x28);
                                void* m126;
                                u64 m141;
                                u64 m140;
                                u64 m132;
                                f32 m117;
                                u64 l2 = v23;
                                for (;;) {
                                    u64 v25 = At<u64>((void*)l2, 0x10);
                                    u64 v26 = At<u64>((void*)v25, 0x10);
                                    if (v26 == v24) {
                                        u64 v27 = At<u64>(a1, 0x30);
                                        u64 v28 = At<u64>((void*)v25, 0x18);
                                        if (v28 != v27) {
                                            goto tail4;
                                        } else {
                                            u64 v29 = At<u64>((void*)l2, 0x18);
                                            __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u32 m90;
                                            u32 t26 = __atomic_sub_fetch((u32*)((u8*)m59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m90 = t26;
                                            f32 m92;
                                            if ((s32)m90 <= (s32)0x0u) {
                                                u64 v30 = At<u64>((void*)m87, 0x0);
                                                u64 v31 = At<u64>((void*)v30, 0x8);
                                                Floats2f r2 = ((Floats2f (*)(u64, f32))v31)(m87, 1.0f);
                                                m92 = r2.f1;
                                            } else {
                                                m92 = m64;
                                            }
                                            m126 = (u8*)v29 + 0x8;
                                            m141 = v29;
                                            m140 = v29;
                                            m132 = v25;
                                            m117 = m92;
                                            break;
                                        }
                                    } else {
                                        goto tail4;
                                    }
                                    tail4:;
                                    {
                                        u64 v32 = At<u64>((void*)l2, 0x8);
                                        if (v32 != v22) {
                                            l2 = v32;
                                            continue;
                                        } else {
                                            goto tail3;
                                        }
                                    }
                                }
                                m156 = m126;
                                m171 = m141;
                                m170 = m140;
                                m162 = m132;
                                m147 = m117;
                                goto tail6;
                            }
                            tail3:;
                            {
                                m156 = (G_7101825338 + 0x8);
                                m171 = (u64)(u64)G_7101825338;
                                m170 = m87;
                                m162 = 0x0;
                                m147 = m64;
                            }
                            tail6:;
                            __atomic_add_fetch((u32*)((u8*)m156), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m174;
                            u32 t34 = __atomic_sub_fetch((u32*)((u8*)m171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m174 = t34;
                            u64 m198;
                            f32 m176;
                            if ((s32)m174 <= (s32)0x0u) {
                                u64 v33 = At<u64>((void*)m171, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x8);
                                Floats2f r3 = ((Floats2f (*)(u64, f32))v34)(m171, 1.0f);
                                m198 = m170;
                                m176 = r3.f1;
                            } else {
                                m198 = m170;
                                m176 = m147;
                            }
                            if (m162 == 0) {
                                m256 = m198;
                                m237 = 0.0f;
                                m230 = m176;
                                break;
                            } else {
                                m215 = m162;
                                m223 = m198;
                                m200 = m176;
                                goto tail2;
                            }
                        }
                        tail2:;
                        {
                            u64 t37 = (u64)(m215 + 0x3ECFull);
                            u32 v35 = (u32)At<u8>((void*)t37, 0x0);
                            u32 v36 = (u32)At<u8>((void*)t37, 0x1);
                            if ((v35 != 0x0u) ? v36 != 0x0u : 1) {
                                goto tail8;
                            } else {
                                u32 v37 = (u32)At<u8>((void*)t37, 0x2);
                                if (v37 != 0) {
                                    goto tail8;
                                } else {
                                    f32 v38 = At<f32>((void*)m215, 0x3ED8);
                                    m256 = m223;
                                    m237 = v38;
                                    m230 = m200;
                                    break;
                                }
                            }
                            tail8:;
                            {
                                m256 = m223;
                                m237 = 1.0f;
                                m230 = m200;
                                break;
                            }
                        }
                    } else {
                        u64 v39 = At<u64>((void*)l0, 0x10);
                        u64 v40 = At<u64>((void*)v39, 0x10);
                        if (v40 == v4) {
                            u64 v41 = At<u64>((void*)v39, 0x18);
                            if (v41 != v5) {
                                goto tail10;
                            } else {
                                u64 v42 = At<u64>((void*)l0, 0x18);
                                __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 t42 = (u64)(v39 + 0x3ECFull);
                                u32 v43 = (u32)At<u8>((void*)t42, 0x0);
                                u32 v44 = (u32)At<u8>((void*)t42, 0x1);
                                if ((v43 != 0x0u) ? v44 != 0x0u : 1) {
                                    goto tail11;
                                } else {
                                    u32 v45 = (u32)At<u8>((void*)t42, 0x2);
                                    if (v45 != 0) {
                                        goto tail11;
                                    } else {
                                        f32 v46 = At<f32>((void*)v39, 0x3ED8);
                                        m256 = v42;
                                        m237 = v46;
                                        m230 = f1;
                                        break;
                                    }
                                }
                                tail11:;
                                {
                                    m256 = v42;
                                    m237 = 1.0f;
                                    m230 = f1;
                                    break;
                                }
                            }
                        } else {
                            goto tail10;
                        }
                        tail10:;
                        {
                            u64 v47 = At<u64>((void*)l0, 0x8);
                            l0 = v47;
                            continue;
                        }
                    }
                }
                u32 m258;
                u32 t44 = __atomic_sub_fetch((u32*)((u8*)m256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m258 = t44;
                f32 m260;
                if ((s32)m258 <= (s32)0x0u) {
                    u64 v48 = At<u64>((void*)m256, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x8);
                    Floats2f r4 = ((Floats2f (*)(u64, f32))v49)(m256, 1.0f);
                    m260 = r4.f1;
                } else {
                    m260 = m230;
                }
                u32 v50 = (u32)At<u8>(frame, 0xC);
                u32 t47 = (u32)((v50 != 0x0u) ? 1 : 0);
                m289 = m237;
                m308 = t47;
                m282 = m260;
            }
            m317 = m289;
            m336 = m308;
            m310 = m282;
        }
        f32 m500;
        f32 m493;
        u64 m501;
        if (!(m317 < 1.0f)) {
            m500 = m317;
            m493 = m310;
            m501 = (u64)(u64)self;
        } else {
            u32 v51 = self->mUnk44;
            f32 m469;
            f32 m462;
            u64 m470;
            if (v51 != 0) {
                m469 = m317;
                m462 = m310;
                m470 = (u64)(u64)self;
            } else {
                f32 m438;
                f32 m431;
                u64 m439;
                if (m336 == 0) {
                    m438 = m317;
                    m431 = m310;
                    m439 = (u64)(u64)self;
                } else {
                    u64 v52 = (u64)(s32)self->mUnkA0;
                    f32 m407;
                    f32 m400;
                    u64 m408;
                    if ((u32)v52 == 0) {
                        m407 = m317;
                        m400 = m310;
                        m408 = (u64)(u64)self;
                    } else {
                        u64 v53 = (u64)(s32)self->mUnk80;
                        f32 m376;
                        f32 m369;
                        u64 m377;
                        if ((u32)v53 != 0) {
                            u64 v54 = self->mUnkA8;
                            u64 v55 = self->mUnk88;
                            u64 t48 = (u64)(v54 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x18u);
                            u64 t49 = (u64)(v55 + v53);
                            f32 m360;
                            u64 m361;
                            f32 l3 = 1.0f;
                            f32 l4 = m317;
                            u64 l5 = (u64)(u64)self;
                            u64 l6 = v54;
                            u64 l7 = v55;
                            for (;;) {
                                f32 v56 = At<f32>((void*)l6, 0x0);
                                f32 m351;
                                f32 m352;
                                u64 m353;
                                if (!(v56 > l4)) {
                                    m351 = v56;
                                    m352 = l4;
                                    m353 = l5;
                                } else {
                                    u64 m345;
                                    f32 m344;
                                    if (!(v56 >= 0.0f)) {
                                        goto tail14;
                                    }
                                    {
                                        u64 v57 = (u64)(s32)At<u32>((void*)l6, 0x8);
                                        if ((u32)v57 == 0) {
                                            goto tail14;
                                        }
                                        u64 v58 = At<u64>((void*)l6, 0x10);
                                        u64 t50 = (u64)((u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0x60u);
                                        u64 t51 = (u64)(t50 - 0x60ull);
                                        u64 m338;
                                        f32 l8 = v56;
                                        u64 l9 = l5;
                                        u64 l10 = v58;
                                        u64 l11 = t51;
                                        for (;;) {
                                            u64 r5 = Fn_ShapeContainsAny(l10, (frame + 0x0), 0.0f);
                                            if ((((u32)r5 >> 0) & 1) != 0) {
                                                m338 = r5;
                                                break;
                                            } else {
                                                if (l11 == 0) {
                                                    m338 = r5;
                                                    break;
                                                } else {
                                                    u64 nl9 = r5;
                                                    u64 nl10 = (u64)((u64)l10 + 0x60);
                                                    u64 nl11 = (u64)((u64)l11 - 0x60);
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                }
                                            }
                                        }
                                        m345 = m338;
                                        m344 = JUNK_S(0);
                                        goto tail15;
                                    }
                                    tail14:;
                                    {
                                        m345 = 0x0;
                                        m344 = v56;
                                    }
                                    tail15:;
                                    u32 v59 = (u32)At<u8>((void*)l7, 0x0);
                                    u32 t52 = (u32)((u32)m345 & 0x1u);
                                    f32 m350;
                                    if (v59 != t52) {
                                        f32 v60 = At<f32>((void*)l6, 0x0);
                                        m350 = v60;
                                    } else {
                                        m350 = l4;
                                    }
                                    m351 = m344;
                                    m352 = m350;
                                    m353 = m345;
                                }
                                if ((u64)((u64)l6 + 0x18) == t48) {
                                    m360 = m352;
                                    m361 = m353;
                                    break;
                                } else {
                                    if ((u64)((u64)l7 + 0x1) == t49) {
                                        m360 = m352;
                                        m361 = m353;
                                        break;
                                    } else {
                                        f32 nl3 = m351;
                                        f32 nl4 = m352;
                                        u64 nl5 = m353;
                                        u64 nl6 = (u64)((u64)l6 + 0x18);
                                        u64 nl7 = (u64)((u64)l7 + 0x1);
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            m376 = m360;
                            m369 = JUNK_S(1);
                            m377 = m361;
                        } else {
                            m376 = m317;
                            m369 = m310;
                            m377 = (u64)(u64)self;
                        }
                        m407 = m376;
                        m400 = m369;
                        m408 = m377;
                    }
                    m438 = m407;
                    m431 = m400;
                    m439 = m408;
                }
                m469 = m438;
                m462 = m431;
                m470 = m439;
            }
            m500 = m469;
            m493 = m462;
            m501 = m470;
        }
        m531 = m500;
        m524 = m493;
        m532 = m501;
    }
    At<f32>(a1, 0x54) = m531;
    return {m531, m524};
}
