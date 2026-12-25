// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_710189E000[] __asm__("g_710189E000");
extern u8 G_710189EF38[] __asm__("g_710189EF38") __attribute__((aligned(8)));
extern u8 G_710189EF40[] __asm__("g_710189EF40") __attribute__((aligned(8)));
u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_71005D42A4(u64, u64) __asm__("Fn_71005D42A4");
void Fn_RangedSetting_Set(u64, f32) __asm__("_ZN13RangedSetting3SetEf");
u64 Fn_ResolveParamObject062890(u64, void*, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj437C40 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
};

void Fn_7100437C40(Obj437C40* self, u8* a1, f32 f0) __asm__("Fn_7100437C40");

// 0x7100437C40
void Fn_7100437C40(Obj437C40* self, u8* a1, f32 f0) {
    alignas(16) u8 loc20[0x100];
    alignas(8) u8 loc8[0x18];
    u8 t0 = __atomic_load_n((u8*)(G_710189EF40), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_710189EF40);
        if (!((u32)r0 == 0)) {
            At<u32>(G_710189EF38, 0) = 0x3C800000;  // count 400
            Fn___cxa_guard_release(G_710189EF40);  // count 400
        }
    }
    u64 v0 = self->mUnk10;
    At<void*>(loc20, 0x60) = (u8*)a1 + 0x38;
    At<u32>(loc20, 0x68) = 0xD63EB1BF;
    At<void*>(loc8, 0x10) = (loc20 + 0x50);
    At<void*>(loc20, 0x70) = (loc20 + 0x88);
    At<void*>(loc20, 0x88) = G_71017BDB50;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    f32 v3 = At<f32>(G_710189EF38, 0);
    f32 t1 = (f0 >= 0.0f) ? f0 : 0.0f;
    At<void*>(loc20, 0x50) = (u8*)v0 + 0x40;
    At<void*>(loc20, 0x58) = self;
    u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u8>(loc20, 0x18) = 0x0;
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<u64>(loc20, 0x28) = 0x0;
    At<u64>(loc20, 0x30) = 0x0;
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<u64>(loc20, 0x38) = 0x0;
    At<u64>(loc20, 0x40) = 0x0;
    At<u64>(loc8, 0x0) = v1;
    At<u64>(loc8, 0x8) = t2;
    u64 m41;
    u64 m35;
    if ((u32)v2 == 0) {
        m41 = v1;
        m35 = t2;
    } else {
        Fn_7100065950((u64)(u64)(loc20 + 0x50), (loc8 + 0x0), t2, (loc20 + 0x0));
        u64 v4 = At<u64>(loc8, 0x0);
        u64 v5 = At<u64>(loc8, 0x8);
        m41 = v4;
        m35 = v5;
    }
    if ((u8*)m41 != (u8*)m35) {
        for (;;) {
            u32 v6 = At<u32>(loc20, 0x48);
            u64 r3 = Fn_ResolveParamObject062890((u64)v6, a1, JUNK_X(2));
            if (!(r3 == 0)) {
                u64 v7 = At<u64>((void*)r3, 0xF0);
                u64 v8 = (u64)(s32)At<u32>((void*)r3, 0xE8);
                u64 m45;
                u64 m53;
                if ((u32)v8 == 0) {
                    m45 = v7;
                    goto tail0;
                }
                {
                    u64 t3 = (u64)(v8 << 2);
                    u64 l1 = v7;
                    u64 l2 = t3;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l1, 0x0);
                        if (v9 == 0xBCA078F7u) {
                            m45 = l1;
                            goto tail0;
                        } else {
                            u64 t4 = (u64)(l2 - 0x4ull);
                            if (l2 != 0x4ull) {
                                u64 nl1 = (u64)((u64)l1 + 0x4);
                                u64 nl2 = t4;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m53 = (u64)(u64)G_71013CE3C0;
                    goto tail1;
                }
                tail0:;
                {
                    u64 t5 = (u64)(v7 + (v8 << 2));
                    u64 m48;
                    if ((u8*)m45 == (u8*)t5) {
                        m48 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v10 = At<u64>((void*)r3, 0xB0);
                        u64 t6 = (u64)(m45 - v7);
                        u64 t7 = (u64)(v10 + t6);
                        m48 = t7;
                    }
                    m53 = m48;
                }
                tail1:;
                u32 v11 = At<u32>((void*)m53, 0x0);
                if ((u32)(v11 + 0x1u) == 0) {
                    goto tail2;
                }
                {
                    EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v11);
                    if (!ent0) {
                        goto tail2;
                    } else {
                        u64 v12 = (u64)ent0;
                        Fn_RangedSetting_Set(v12, t1);
                        goto tail5;
                    }
                }
                tail2:;
                {
                    u32 v15 = At<u32>((void*)r3, 0xF8);
                    if (v15 == 0) {
                        goto tail6;
                    }
                    {
                        u64 v16 = At<u64>((void*)r3, 0x120);
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        if (v17 == 0) {
                            goto tail6;
                        } else {
                            goto tail7;
                        }
                        tail7:;
                        {
                            u64 v18 = At<u64>((void*)v17, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x90);
                            u64 r5 = ((u64 (*)(u64))v19)(v17);
                            if (r5 == 0) {
                                u64 v20 = At<u64>((void*)r3, 0xF0);
                                u64 v21 = (u64)(s32)At<u32>((void*)r3, 0xE8);
                                u64 t12 = (u64)(v20 + (v21 << 2));
                                u64 t13 = (u64)(v21 << 2);
                                u64 m60;
                                u64 m65;
                                if ((u32)v21 == 0) {
                                    m60 = v20;
                                    goto tail9;
                                }
                                {
                                    u64 l3 = v20;
                                    u64 l4 = t13;
                                    for (;;) {
                                        u32 v22 = At<u32>((void*)l3, 0x0);
                                        if (v22 == 0x2C4F2D31u) {
                                            m60 = l3;
                                            goto tail9;
                                        } else {
                                            u64 t14 = (u64)(l4 - 0x4ull);
                                            if (l4 != 0x4ull) {
                                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                                u64 nl4 = t14;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m65 = (u64)(u64)G_71013CE3C0;
                                    goto tail10;
                                }
                                tail9:;
                                {
                                    u64 m63;
                                    if ((u8*)m60 == (u8*)t12) {
                                        m63 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v23 = At<u64>((void*)r3, 0xB0);
                                        u64 t15 = (u64)(m60 - v20);
                                        u64 t16 = (u64)(v23 + t15);
                                        m63 = t16;
                                    }
                                    m65 = m63;
                                }
                                tail10:;
                                u32 v24 = At<u32>((void*)m65, 0x0);
                                if ((u32)(v24 + 0x1u) == 0) {
                                    goto tail11;
                                }
                                {
                                    u64 t17 = (u64)((u64)v24 & 0x1FFFFull);
                                    u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                                    u64 v25 = At<u64>((void*)t19, 0x0);
                                    if (v25 == 0) {
                                        goto tail11;
                                    }
                                    u32 v26 = At<u32>((void*)v25, 0x18);
                                    if (v26 != v24) {
                                        goto tail11;
                                    }
                                    u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                    u32 t20 = (u32)(v27 & 0x6u);
                                    if (t20 != 0x2u) {
                                        goto tail11;
                                    }
                                    u32 v28 = (u32)At<u8>((void*)v25, 0x188);
                                    if (!(v28 != 0)) {
                                        At<f32>((void*)v25, 0x17C) = t1;
                                    }
                                    goto tail14;
                                }
                                tail11:;
                                {
                                    u64 m73;
                                    u64 m78;
                                    if ((u32)v21 == 0) {
                                        m73 = v20;
                                        goto tail15;
                                    }
                                    {
                                        u64 l5 = v20;
                                        u64 l6 = t13;
                                        for (;;) {
                                            u32 v29 = At<u32>((void*)l5, 0x0);
                                            if (v29 == 0xB85D6790u) {
                                                m73 = l5;
                                                goto tail15;
                                            } else {
                                                u64 t21 = (u64)(l6 - 0x4ull);
                                                if (l6 != 0x4ull) {
                                                    u64 nl5 = (u64)((u64)l5 + 0x4);
                                                    u64 nl6 = t21;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m78 = (u64)(u64)G_71013CE3C0;
                                        goto tail16;
                                    }
                                    tail15:;
                                    {
                                        u64 m76;
                                        if ((u8*)m73 == (u8*)t12) {
                                            m76 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v30 = At<u64>((void*)r3, 0xB0);
                                            u64 t22 = (u64)(m73 - v20);
                                            u64 t23 = (u64)(v30 + t22);
                                            m76 = t23;
                                        }
                                        m78 = m76;
                                    }
                                    tail16:;
                                    u32 v31 = At<u32>((void*)m78, 0x0);
                                    if ((u32)(v31 + 0x1u) == 0) {
                                        goto tail17;
                                    }
                                    {
                                        u64 t24 = (u64)((u64)v31 & 0x1FFFFull);
                                        u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                        u64 v32 = At<u64>((void*)t26, 0x0);
                                        if (v32 == 0) {
                                            goto tail17;
                                        }
                                        u32 v33 = At<u32>((void*)v32, 0x18);
                                        if (v33 != v31) {
                                            goto tail17;
                                        }
                                        u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                        u32 t27 = (u32)(v34 & 0x6u);
                                        if (t27 != 0x2u) {
                                            goto tail17;
                                        }
                                        u32 v35 = (u32)At<u8>((void*)v32, 0xE4);
                                        if (!(v35 != 0)) {
                                            At<f32>((void*)v32, 0xD8) = t1;
                                        }
                                        goto tail20;
                                    }
                                    tail17:;
                                    {
                                        u64 m86;
                                        u64 m92;
                                        if ((u32)v21 == 0) {
                                            m86 = v20;
                                            goto tail21;
                                        }
                                        {
                                            u64 l7 = v20;
                                            u64 l8 = t13;
                                            for (;;) {
                                                u32 v36 = At<u32>((void*)l7, 0x0);
                                                if (v36 == 0x1FB9AF22u) {
                                                    m86 = l7;
                                                    goto tail21;
                                                } else {
                                                    u64 t28 = (u64)(l8 - 0x4ull);
                                                    if (l8 != 0x4ull) {
                                                        u64 nl7 = (u64)((u64)l7 + 0x4);
                                                        u64 nl8 = t28;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m92 = (u64)(u64)G_71013CE3C0;
                                            goto tail22;
                                        }
                                        tail21:;
                                        {
                                            u64 m90;
                                            if ((u8*)m86 == (u8*)t12) {
                                                m90 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v37 = At<u64>((void*)r3, 0xB0);
                                                u64 t29 = (u64)(m86 - v20);
                                                u64 t30 = (u64)(v37 + t29);
                                                m90 = t30;
                                            }
                                            m92 = m90;
                                        }
                                        tail22:;
                                        u32 v38 = At<u32>((void*)m92, 0x0);
                                        if ((u32)(v38 + 0x1u) == 0) {
                                            goto tail23;
                                        }
                                        {
                                            u64 t31 = (u64)((u64)v38 & 0x1FFFFull);
                                            u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
                                            u64 v39 = At<u64>((void*)t33, 0x0);
                                            if (v39 == 0) {
                                                goto tail23;
                                            }
                                            u32 v40 = At<u32>((void*)v39, 0x18);
                                            if (v40 != v38) {
                                                goto tail23;
                                            }
                                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                            u32 t34 = (u32)(v41 & 0x6u);
                                            if (t34 != 0x2u) {
                                                goto tail23;
                                            }
                                            At<f32>((void*)v39, 0xEC) = t1;
                                            At<u8>((void*)v39, 0xF0) = 0x1;
                                            goto tail26;
                                        }
                                        tail23:;
                                        {
                                            u64 m102;
                                            u64 m111;
                                            if ((u32)v21 == 0) {
                                                m102 = v20;
                                                goto tail27;
                                            }
                                            {
                                                u64 l9 = t13;
                                                u64 l10 = v20;
                                                for (;;) {
                                                    u32 v42 = At<u32>((void*)l10, 0x0);
                                                    if (v42 == 0xF78649C8u) {
                                                        m102 = l10;
                                                        goto tail27;
                                                    } else {
                                                        u64 t35 = (u64)(l9 - 0x4ull);
                                                        if (l9 != 0x4ull) {
                                                            u64 nl9 = t35;
                                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                                            l9 = nl9;
                                                            l10 = nl10;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m111 = (u64)(u64)G_71013CE3C0;
                                                goto tail28;
                                            }
                                            tail27:;
                                            {
                                                u64 m105;
                                                if ((u8*)m102 == (u8*)t12) {
                                                    m105 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v43 = At<u64>((void*)r3, 0xB0);
                                                    u64 t36 = (u64)(m102 - v20);
                                                    u64 t37 = (u64)(v43 + t36);
                                                    m105 = t37;
                                                }
                                                m111 = m105;
                                            }
                                            tail28:;
                                            u32 v44 = At<u32>((void*)m111, 0x0);
                                            if (!((u32)(v44 + 0x1u) == 0)) {
                                                u64 t38 = (u64)((u64)v44 & 0x1FFFFull);
                                                u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
                                                u64 v45 = At<u64>((void*)t40, 0x0);
                                                if (!(v45 == 0)) {
                                                    u32 v46 = At<u32>((void*)v45, 0x18);
                                                    if (!(v46 != v44)) {
                                                        u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                                        u32 t41 = (u32)(v47 & 0x6u);
                                                        if (!(t41 != 0x2u)) {
                                                            At<f32>((void*)v45, 0x478) = t1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail26:;
                                    }
                                    tail20:;
                                }
                                tail14:;
                            } else {
                                u32 v48 = (u32)At<u16>((void*)r5, 0x14);
                                u32 t42 = (u32)((t1 <= v3) ? 1 : 0);
                                u64 t43 = (u64)(r5 + (u64)v48);
                                u32 v49 = (u32)At<u8>((void*)t43, 0x1D);
                                u32 t44 = (u32)((v49 != 0x0u) ? 1 : 0);
                                if (t42 != t44) {
                                    u32 t45 = (u32)((t1 <= v3) ? 1 : 0);
                                    Fn_71005D42A4(r5, (u64)t45);
                                }
                                if (!(t1 <= v3)) {
                                    f32 t46 = t1 * 1024.0f;
                                    u32 v50 = (u32)At<u16>((void*)r5, 0x14);
                                    u64 t47 = (u64)(r5 + (u64)v50);
                                    f32 t48 = t46 + 0.5f;
                                    f32 t49 = __builtin_floorf(t48);
                                    f32 t50 = t49 * 0.0009765625f;
                                    f32 v51 = At<f32>((void*)t47, 0x18);
                                    if (!(t50 == v51)) {
                                        if (!(t50 < 0.0f)) {
                                            At<f32>((void*)t47, 0x18) = t50;
                                        }
                                    }
                                }
                            }
                        }
                        goto tail29;
                    }
                    tail6:;
                    {
                        u64 v52 = At<u64>((void*)r3, 0xD0);
                        u64 v53 = (u64)(s32)At<u32>((void*)r3, 0xC8);
                        u64 m181;
                        u64 m189;
                        if ((u32)v53 == 0) {
                            m181 = v52;
                            goto tail30;
                        }
                        {
                            u64 t51 = (u64)(v53 << 2);
                            u64 l11 = v52;
                            u64 l12 = t51;
                            for (;;) {
                                u32 v54 = At<u32>((void*)l11, 0x0);
                                if (v54 == 0xDF31EC16u) {
                                    m181 = l11;
                                    goto tail30;
                                } else {
                                    u64 t52 = (u64)(l12 - 0x4ull);
                                    if (l12 != 0x4ull) {
                                        u64 nl11 = (u64)((u64)l11 + 0x4);
                                        u64 nl12 = t52;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m189 = (u64)(u64)G_71013CE3C0;
                            goto tail31;
                        }
                        tail30:;
                        {
                            u64 t53 = (u64)&((f32*)(v52))[v53];
                            u64 m184;
                            if ((u8*)m181 != (u8*)t53) {
                                u64 v55 = At<u64>((void*)r3, 0xB0);
                                u64 t54 = (u64)(m181 - v52);
                                u64 t55 = (u64)(v55 + t54);
                                m184 = t55;
                            } else {
                                m184 = (u64)(u64)G_71013CE3C0;
                            }
                            m189 = m184;
                        }
                        tail31:;
                        u32 v56 = At<u32>((void*)m189, 0x0);
                        if ((u32)(v56 + 0x1u) == 0) {
                            goto tail32;
                        }
                        {
                            u64 t56 = (u64)((u64)v56 & 0x1FFFFull);
                            u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];
                            u64 v57 = At<u64>((void*)t58, 0x0);
                            if (v57 == 0) {
                                goto tail32;
                            }
                            u32 v58 = At<u32>((void*)v57, 0x18);
                            if (v58 != v56) {
                                goto tail32;
                            }
                            u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                            u32 t59 = (u32)(v59 & 0x6u);
                            if (t59 != 0x2u) {
                                goto tail32;
                            }
                            u64 v60 = At<u64>((void*)v57, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x10);
                            u64 r7 = ((u64 (*)(u64))v61)(v57);
                            if (!((u32)r7 == 0xDF31EC16u)) {
                                goto tail32;
                            }
                            u64 v62 = At<u64>((void*)v57, 0x148);
                            if (!(v62 != 0)) {
                                goto tail32;
                            }
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0x90);
                            u64 r8 = ((u64 (*)(u64))v64)(v62);
                            if (r8 == 0) {
                                goto tail32;
                            }
                            u32 v65 = (u32)At<u16>((void*)r8, 0x14);
                            u32 t60 = (u32)((t1 <= v3) ? 1 : 0);
                            u64 t61 = (u64)(r8 + (u64)v65);
                            u32 v66 = (u32)At<u8>((void*)t61, 0x1D);
                            u32 t62 = (u32)((v66 != 0x0u) ? 1 : 0);
                            if (t60 != t62) {
                                u32 t63 = (u32)((t1 <= v3) ? 1 : 0);
                                Fn_71005D42A4(r8, (u64)t63);
                            }
                            if (!(t1 <= v3)) {
                                f32 t64 = t1 * 1024.0f;
                                u32 v67 = (u32)At<u16>((void*)r8, 0x14);
                                u64 t65 = (u64)(r8 + (u64)v67);
                                f32 t66 = t64 + 0.5f;
                                f32 t67 = __builtin_floorf(t66);
                                f32 t68 = t67 * 0.0009765625f;
                                f32 v68 = At<f32>((void*)t65, 0x18);
                                if (!(t68 == v68)) {
                                    if (!(t68 < 0.0f)) {
                                        At<f32>((void*)t65, 0x18) = t68;
                                    }
                                }
                            }
                            goto tail38;
                        }
                        tail32:;
                        {
                            u64 v69 = At<u64>((void*)r3, 0xF0);
                            u64 v70 = (u64)(s32)At<u32>((void*)r3, 0xE8);
                            u64 t69 = (u64)(v69 + (v70 << 2));
                            u64 t70 = (u64)(v70 << 2);
                            u64 m213;
                            u64 m218;
                            if ((u32)v70 == 0) {
                                m213 = v69;
                                goto tail39;
                            }
                            {
                                u64 l13 = v69;
                                u64 l14 = t70;
                                for (;;) {
                                    u32 v71 = At<u32>((void*)l13, 0x0);
                                    if (v71 == 0x2C4F2D31u) {
                                        m213 = l13;
                                        goto tail39;
                                    } else {
                                        u64 t71 = (u64)(l14 - 0x4ull);
                                        if (l14 != 0x4ull) {
                                            u64 nl13 = (u64)((u64)l13 + 0x4);
                                            u64 nl14 = t71;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m218 = (u64)(u64)G_71013CE3C0;
                                goto tail40;
                            }
                            tail39:;
                            {
                                u64 m216;
                                if ((u8*)m213 == (u8*)t69) {
                                    m216 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v72 = At<u64>((void*)r3, 0xB0);
                                    u64 t72 = (u64)(m213 - v69);
                                    u64 t73 = (u64)(v72 + t72);
                                    m216 = t73;
                                }
                                m218 = m216;
                            }
                            tail40:;
                            u32 v73 = At<u32>((void*)m218, 0x0);
                            if ((u32)(v73 + 0x1u) == 0) {
                                goto tail41;
                            }
                            {
                                u64 t74 = (u64)((u64)v73 & 0x1FFFFull);
                                u64 t76 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t74];
                                u64 v74 = At<u64>((void*)t76, 0x0);
                                if (v74 == 0) {
                                    goto tail41;
                                }
                                u32 v75 = At<u32>((void*)v74, 0x18);
                                if (v75 != v73) {
                                    goto tail41;
                                }
                                u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
                                u32 t77 = (u32)(v76 & 0x6u);
                                if (t77 != 0x2u) {
                                    goto tail41;
                                }
                                u32 v77 = (u32)At<u8>((void*)v74, 0x188);
                                if (!(v77 != 0)) {
                                    At<f32>((void*)v74, 0x17C) = t1;
                                }
                                goto tail44;
                            }
                            tail41:;
                            {
                                u64 m226;
                                u64 m231;
                                if ((u32)v70 == 0) {
                                    m226 = v69;
                                    goto tail45;
                                }
                                {
                                    u64 l15 = v69;
                                    u64 l16 = t70;
                                    for (;;) {
                                        u32 v78 = At<u32>((void*)l15, 0x0);
                                        if (v78 == 0xB85D6790u) {
                                            m226 = l15;
                                            goto tail45;
                                        } else {
                                            u64 t78 = (u64)(l16 - 0x4ull);
                                            if (l16 != 0x4ull) {
                                                u64 nl15 = (u64)((u64)l15 + 0x4);
                                                u64 nl16 = t78;
                                                l15 = nl15;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m231 = (u64)(u64)G_71013CE3C0;
                                    goto tail46;
                                }
                                tail45:;
                                {
                                    u64 m229;
                                    if ((u8*)m226 == (u8*)t69) {
                                        m229 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v79 = At<u64>((void*)r3, 0xB0);
                                        u64 t79 = (u64)(m226 - v69);
                                        u64 t80 = (u64)(v79 + t79);
                                        m229 = t80;
                                    }
                                    m231 = m229;
                                }
                                tail46:;
                                u32 v80 = At<u32>((void*)m231, 0x0);
                                if ((u32)(v80 + 0x1u) == 0) {
                                    goto tail47;
                                }
                                {
                                    u64 t81 = (u64)((u64)v80 & 0x1FFFFull);
                                    u64 t83 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t81];
                                    u64 v81 = At<u64>((void*)t83, 0x0);
                                    if (v81 == 0) {
                                        goto tail47;
                                    }
                                    u32 v82 = At<u32>((void*)v81, 0x18);
                                    if (v82 != v80) {
                                        goto tail47;
                                    }
                                    u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
                                    u32 t84 = (u32)(v83 & 0x6u);
                                    if (t84 != 0x2u) {
                                        goto tail47;
                                    }
                                    u32 v84 = (u32)At<u8>((void*)v81, 0xE4);
                                    if (!(v84 != 0)) {
                                        At<f32>((void*)v81, 0xD8) = t1;
                                    }
                                    goto tail50;
                                }
                                tail47:;
                                {
                                    u64 m239;
                                    u64 m245;
                                    if ((u32)v70 == 0) {
                                        m239 = v69;
                                        goto tail51;
                                    }
                                    {
                                        u64 l17 = v69;
                                        u64 l18 = t70;
                                        for (;;) {
                                            u32 v85 = At<u32>((void*)l17, 0x0);
                                            if (v85 == 0x1FB9AF22u) {
                                                m239 = l17;
                                                goto tail51;
                                            } else {
                                                u64 t85 = (u64)(l18 - 0x4ull);
                                                if (l18 != 0x4ull) {
                                                    u64 nl17 = (u64)((u64)l17 + 0x4);
                                                    u64 nl18 = t85;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m245 = (u64)(u64)G_71013CE3C0;
                                        goto tail52;
                                    }
                                    tail51:;
                                    {
                                        u64 m243;
                                        if ((u8*)m239 == (u8*)t69) {
                                            m243 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v86 = At<u64>((void*)r3, 0xB0);
                                            u64 t86 = (u64)(m239 - v69);
                                            u64 t87 = (u64)(v86 + t86);
                                            m243 = t87;
                                        }
                                        m245 = m243;
                                    }
                                    tail52:;
                                    u32 v87 = At<u32>((void*)m245, 0x0);
                                    if ((u32)(v87 + 0x1u) == 0) {
                                        goto tail53;
                                    }
                                    {
                                        u64 t88 = (u64)((u64)v87 & 0x1FFFFull);
                                        u64 t90 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t88];
                                        u64 v88 = At<u64>((void*)t90, 0x0);
                                        if (v88 == 0) {
                                            goto tail53;
                                        }
                                        u32 v89 = At<u32>((void*)v88, 0x18);
                                        if (v89 != v87) {
                                            goto tail53;
                                        }
                                        u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
                                        u32 t91 = (u32)(v90 & 0x6u);
                                        if (t91 != 0x2u) {
                                            goto tail53;
                                        }
                                        At<f32>((void*)v88, 0xEC) = t1;
                                        At<u8>((void*)v88, 0xF0) = 0x1;
                                        goto tail56;
                                    }
                                    tail53:;
                                    {
                                        u64 m255;
                                        u64 m264;
                                        if ((u32)v70 == 0) {
                                            m255 = v69;
                                            goto tail57;
                                        }
                                        {
                                            u64 l19 = t70;
                                            u64 l20 = v69;
                                            for (;;) {
                                                u32 v91 = At<u32>((void*)l20, 0x0);
                                                if (v91 == 0xF78649C8u) {
                                                    m255 = l20;
                                                    goto tail57;
                                                } else {
                                                    u64 t92 = (u64)(l19 - 0x4ull);
                                                    if (l19 != 0x4ull) {
                                                        u64 nl19 = t92;
                                                        u64 nl20 = (u64)((u64)l20 + 0x4);
                                                        l19 = nl19;
                                                        l20 = nl20;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m264 = (u64)(u64)G_71013CE3C0;
                                            goto tail58;
                                        }
                                        tail57:;
                                        {
                                            u64 m258;
                                            if ((u8*)m255 == (u8*)t69) {
                                                m258 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v92 = At<u64>((void*)r3, 0xB0);
                                                u64 t93 = (u64)(m255 - v69);
                                                u64 t94 = (u64)(v92 + t93);
                                                m258 = t94;
                                            }
                                            m264 = m258;
                                        }
                                        tail58:;
                                        u32 v93 = At<u32>((void*)m264, 0x0);
                                        if (!((u32)(v93 + 0x1u) == 0)) {
                                            u64 t95 = (u64)((u64)v93 & 0x1FFFFull);
                                            u64 t97 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t95];
                                            u64 v94 = At<u64>((void*)t97, 0x0);
                                            if (!(v94 == 0)) {
                                                u32 v95 = At<u32>((void*)v94, 0x18);
                                                if (!(v95 != v93)) {
                                                    u32 v96 = (u32)At<u8>((void*)v94, 0x1C);
                                                    u32 t98 = (u32)(v96 & 0x6u);
                                                    if (!(t98 != 0x2u)) {
                                                        At<f32>((void*)v94, 0x478) = t1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail56:;
                                }
                                tail50:;
                            }
                            tail44:;
                        }
                        tail38:;
                    }
                    tail29:;
                }
                tail5:;
            }
            u64 v97 = At<u64>(loc8, 0x8);
            u64 v98 = At<u64>(loc8, 0x10);
            Fn_7100065950(v98, (loc8 + 0x0), v97, (loc20 + 0x0));
            u64 v99 = At<u64>(loc8, 0x0);
            u64 v100 = At<u64>(loc8, 0x8);
            if ((u8*)v99 == (u8*)v100) {
                break;
            } else {
                continue;
            }
        }
    }
}
