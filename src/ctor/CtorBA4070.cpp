// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710182C7F0 __asm__("g_710182C7F0");
f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Pair2 Fn_ReleaseAssetObject(u64, u64, u64, u64) __asm__("_Z18ReleaseAssetObjectP11AssetObject");

struct ObjBA4070 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u16 mUnk30;  // 0x30
    u8 mPad32[0x6];
    u64 mUnk38;  // 0x38
    u16 mUnk40;  // 0x40
    u8 mPad42[0x6];
    u64 mUnk48;  // 0x48
};

u64 GetBA4070(ObjBA4070* self, u8* a1, u64 a2, f32 f0);

// 0x7100BA4070
u64 GetBA4070(ObjBA4070* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x8];
    u32 v0 = self->mUnk10;
    u64 m82;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 m77;
        if ((((u32)a2 >> 0) & 1) != 0) {
            u64 m10;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            for (;;) {
                u64 v1 = self->mUnk18;
                u64 t0 = (u64)(v1 + l2 * 0x18ull);
                Fn_AssetRef_C1ERKS_((loc8 + 0x0), t0);
                u64 r1 = Fn_AssetRef_Get((loc8 + 0x0));
                u64 v2 = At<u64>((void*)r1, 0x8);
                At<u64>(loc18, 0x0) = v2;
                u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x88);
                if ((u32)v3 == 0) {
                    goto tail1;
                } else {
                    u32 v4 = At<u32>(a1, 0x0);
                    u32 t1 = (u32)__builtin_bswap32(v4);
                    u64 v5 = At<u64>((void*)v2, 0x90);
                    u64 t2 = (u64)(v3 << 3);
                    u64 l3 = v5;
                    u64 l4 = t2;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l3, 0x0);
                        if (v6 == t1) {
                            Fn_7100019F00((loc8 + 0x0));
                            m10 = l3;
                            goto brk0;
                        } else {
                            u64 t3 = (u64)(l4 - 0x8ull);
                            if (l4 != 0x8ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x8);
                                u64 nl4 = t3;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                goto tail1;
                            }
                        }
                    }
                }
                tail1:;
                {
                    f32 r3 = Fn_7100019F00((loc8 + 0x0));
                    u64 xj3_0 = JUNK_X(0);
                    u32 v7 = self->mUnk10;
                    if ((u64)((u64)l2 + 0x1) < (u64)v7) {
                        f32 nl0 = r3;
                        u64 nl1 = xj3_0;
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m10 = 0x0;
                        break;
                    }
                }
            }
            brk0:;
            m77 = m10;
        } else {
            u64 m72;
            f32 l5 = f0;
            u64 l6 = (u64)(u64)self;
            u64 l7 = 0x0;
            u64 l8 = (u64)v0;
            for (;;) {
            cont2:;
                u32 v8 = (u32)self->mUnk30;
                u64 v9 = self->mUnk38;
                u32 m12;
                if ((u64)((u64)l7 + 0x1) >= (u64)v8) {
                    u32 v10 = (u32)self->mUnk40;
                    m12 = v10;
                } else {
                    u64 t4 = (u64)&((u16*)((u8*)v9))[(u64)((u64)l7 + 0x1)];
                    u32 v11 = (u32)At<u16>((void*)t4, 0x0);
                    m12 = v11;
                }
                u64 t5 = (u64)&((u16*)((u8*)v9))[l7];
                u32 v12 = (u32)At<u16>((void*)t5, 0x0);
                u64 v13 = self->mUnk48;
                u64 t6 = (u64)&((f32*)(v13))[(u64)v12];
                u64 m13;
                void* m15;
                if ((u64)m12 == (u64)v12) {
                    m13 = t6;
                    m15 = a1;
                    goto tail3;
                } else {
                    u32 v14 = At<u32>(a1, 0x4);
                    u64 t7 = (u64)((u64)m12 << 2);
                    u64 t8 = (u64)(t7 - ((u64)v12 << 2));
                    u8* l9 = (u8*)(t6);
                    u8* e10 = (u8*)((u64)(l9 + (t8)));
                    for (;;) {
                        u32 v15 = At<u32>(l9, 0x0);
                        if (v15 == v14) {
                            m13 = (u64)l9;
                            m15 = a1;
                            goto tail3;
                        } else {
                            if (l9 + 0x4 != e10) {
                                u8* nl9 = l9 + 0x4;
                                l9 = nl9;
                                continue;
                            } else {
                                if ((u64)((u64)l7 + 0x1) >= l8) {
                                    goto tail0;
                                } else {
                                    l7 = (u64)((u64)l7 + 0x1);
                                    goto cont2;
                                }
                            }
                        }
                    }
                }
                tail3:;
                {
                    u64 t10 = (u64)&((f32*)(v13))[(u64)m12];
                    u64 m68;
                    u64 m67;
                    if (m13 != t10) {
                        u64 v16 = self->mUnk18;
                        u64 t11 = (u64)(v16 + l7 * 0x18ull);
                        Fn_AssetRef_C1ERKS_((loc8 + 0x0), t11);
                        Pair2 p5 = ((Pair2 (*)(void*))Fn_AssetRef_Get)((loc8 + 0x0));
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v17 = At<u64>((void*)r5, 0x8);
                        At<u64>(loc18, 0x0) = v17;
                        u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x88);
                        u64 m20;
                        if ((u32)v18 == 0) {
                            goto tail6;
                        }
                        {
                            u32 v19 = At<u32>((void*)m15, 0x0);
                            u32 t12 = (u32)__builtin_bswap32(v19);
                            u64 v20 = At<u64>((void*)v17, 0x90);
                            u64 t13 = (u64)(v18 << 3);
                            u64 l11 = v20;
                            u64 l12 = t13;
                            for (;;) {
                                u32 v21 = At<u32>((void*)l11, 0x0);
                                if (v21 == t12) {
                                    break;
                                } else {
                                    u64 t14 = (u64)(l12 - 0x8ull);
                                    if (l12 != 0x8ull) {
                                        u64 nl11 = (u64)((u64)l11 + 0x8);
                                        u64 nl12 = t14;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        goto tail6;
                                    }
                                }
                            }
                            m20 = l11;
                            goto tail7;
                        }
                        tail6:;
                        {
                            m20 = 0x0;
                        }
                        tail7:;
                        u64 v22 = At<u64>(loc8, 0x0);
                        u64 m64;
                        if (v22 == 0) {
                            m64 = r5;
                        } else {
                            u32 v23 = (u32)At<u8>(loc8, 0x8);
                            u64 m45;
                            u64 m44;
                            u64 m61;
                            if (v23 == 0) {
                                m45 = v22;
                                m44 = y5;
                                goto tail8;
                            }
                            {
                                u32 m24;
                                for (;;) {
                                    u32 t15 = __atomic_load_n((u32*)((u8*)v22 + 0x4), __ATOMIC_ACQUIRE);
                                    u32 t16 = (u32)(t15 - 0x1u);
                                    u32 t17 = t15;
                                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x4), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t18 != 0) {
                                        continue;
                                    } else {
                                        m24 = (u32)(t15 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m41;
                                u64 m40;
                                if (m24 != 0) {
                                    u64 t19 = __atomic_load_n((u64*)((u8*)v22 + 0x38), __ATOMIC_ACQUIRE);
                                    u64 m38;
                                    u64 m37;
                                    if (t19 == 0) {
                                        m38 = y5;
                                        m37 = r5;
                                    } else {
                                        u64 m25;
                                        for (;;) {
                                            u64 t20 = __atomic_load_n((u64*)((u8*)v22 + 0x38), __ATOMIC_ACQUIRE);
                                            u64 t21 = t20;
                                            u32 t22 = (u32)!__atomic_compare_exchange_n((u64*)((u8*)v22 + 0x38), &t21, 0x0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t22 != 0) {
                                                continue;
                                            } else {
                                                m25 = t20;
                                                break;
                                            }
                                        }
                                        u64 m35;
                                        u64 m34;
                                        if (m25 == 0) {
                                            m35 = y5;
                                            m34 = r5;
                                        } else {
                                            u32 v24 = At<u32>((void*)v22, 0x40);
                                            u64 m32;
                                            u64 m31;
                                            if ((s32)v24 < (s32)0x1u) {
                                                u64 v25 = At<u64>((void*)m25, 0x0);
                                                u64 m28;
                                                if (v25 == 0) {
                                                    m28 = y5;
                                                } else {
                                                    u64 v26 = At<u64>((void*)v25, 0x0);
                                                    u64 v27 = At<u64>((void*)v26, 0x8);
                                                    Pair2 p6 = ((Pair2 (*)(u64, u64, u64, u64))v27)(v25, y5, (u64)v24, m25);
                                                    u64 r6 = p6.x;
                                                    u64 y6 = p6.y;
                                                    m28 = y6;
                                                }
                                                u64 v28 = At<u64>(G_710182C348, 0x10);
                                                u64 v29 = At<u64>(G_710182C348, 0);
                                                u64 t23 = (u64)(m25 - v29);
                                                u64 t24 = (u64)(t23 >> 17);
                                                u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                                                u64 t26 = (u64)((u8*)v28) + t25;
                                                u64 v30 = At<u64>((void*)t26, 0x0);
                                                u64 v31 = G_710182C368;
                                                u64 t27 = (u64)((v30 == 0x0ull) ? v31 : v30);
                                                u64 m30;
                                                u64 m29;
                                                if (t27 == 0) {
                                                    m30 = m28;
                                                    m29 = t27;
                                                } else {
                                                    u64 v32 = At<u64>((void*)t27, 0x0);
                                                    u64 v33 = At<u64>((void*)v32, 0x30);
                                                    Pair2 p7 = ((Pair2 (*)(u64, u64, u64, u64))v33)(t27, m25, JUNK_X(2), JUNK_X(3));
                                                    u64 r7 = p7.x;
                                                    u64 y7 = p7.y;
                                                    m30 = y7;
                                                    m29 = r7;
                                                }
                                                m32 = m30;
                                                m31 = m29;
                                            } else {
                                                u64 v34 = G_710182C7F0;
                                                u64 v35 = At<u64>((void*)v34, 0x0);
                                                u64 v36 = At<u64>((void*)v35, 0x18);
                                                Pair2 p8 = ((Pair2 (*)(u64, void*, u64, u64))v36)(v34, (u8*)v22 + 0x8, (u64)v24, m25);
                                                u64 r8 = p8.x;
                                                u64 y8 = p8.y;
                                                m32 = y8;
                                                m31 = r8;
                                            }
                                            m35 = m32;
                                            m34 = m31;
                                        }
                                        m38 = m35;
                                        m37 = m34;
                                    }
                                    m41 = m38;
                                    m40 = m37;
                                } else {
                                    m41 = y5;
                                    m40 = r5;
                                }
                                u64 v37 = At<u64>(loc8, 0x0);
                                if (!(v37 == 0)) {
                                    m45 = v37;
                                    m44 = m41;
                                    goto tail8;
                                }
                                m61 = m40;
                                goto tail9;
                            }
                            tail8:;
                            {
                                Pair2 p9 = Fn_ReleaseAssetObject(m45, m44, JUNK_X(2), JUNK_X(3));
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u64 m59;
                                if ((((u32)r9 >> 0) & 1) != 0) {
                                    u64 m46;
                                    for (;;) {
                                        u64 t28 = __atomic_load_n((u64*)((u8*)m45 + 0x38), __ATOMIC_ACQUIRE);
                                        u64 t29 = t28;
                                        u32 t30 = (u32)!__atomic_compare_exchange_n((u64*)((u8*)m45 + 0x38), &t29, 0x0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t30 != 0) {
                                            continue;
                                        } else {
                                            m46 = t28;
                                            break;
                                        }
                                    }
                                    if (!(m46 == 0)) {
                                        u32 v38 = (u32)At<u16>((void*)m46, 0x8);
                                        At<u16>((void*)m46, 0x8) = 0x7;
                                        u32 v39 = (u32)At<u8>((void*)m46, 0xA);
                                        At<u8>((void*)m46, 0xA) = 0x0;
                                        u32 v40 = At<u32>((void*)m45, 0x40);
                                        if ((s32)v40 >= (s32)0x1u) {
                                            u64 v41 = G_710182C7F0;
                                            u64 v42 = At<u64>((void*)v41, 0x0);
                                            u64 v43 = At<u64>((void*)v42, 0x18);
                                            ((void (*)(u64, void*, u64, u64))v43)(v41, (u8*)m45 + 0x8, (u64)v40, m46);
                                        } else {
                                            u64 v44 = At<u64>((void*)m46, 0x0);
                                            u64 m50;
                                            if (v44 != 0) {
                                                u64 v45 = At<u64>((void*)v44, 0x0);
                                                At<u64>(loc0, 0x0) = m46;
                                                u64 v46 = At<u64>((void*)v45, 0x8);
                                                ((void (*)(u64, u64, u64, u64))v46)(v44, y9, (u64)v40, m46);
                                                u64 v47 = At<u64>(loc0, 0x0);
                                                m50 = v47;
                                            } else {
                                                m50 = m46;
                                            }
                                            u64 v48 = At<u64>(G_710182C348, 0x10);
                                            u64 v49 = At<u64>(G_710182C348, 0);
                                            u64 t31 = (u64)(m50 - v49);
                                            u64 t32 = (u64)(t31 >> 17);
                                            u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
                                            u64 t34 = (u64)((u8*)v48) + t33;
                                            u64 v50 = At<u64>((void*)t34, 0x0);
                                            u64 v51 = G_710182C368;
                                            u64 t35 = (u64)((v50 == 0x0ull) ? v51 : v50);
                                            if (!(t35 == 0)) {
                                                u64 v52 = At<u64>((void*)t35, 0x0);
                                                u64 v53 = At<u64>((void*)v52, 0x30);
                                                ((void (*)(u64, u64, u64, u64))v53)(t35, m50, JUNK_X(2), m50);
                                            }
                                        }
                                    }
                                    u64 v54 = At<u64>(G_710182C348, 0x10);
                                    u64 v55 = At<u64>(G_710182C348, 0);
                                    u64 t36 = (u64)(m45 - v55);
                                    u64 t37 = (u64)(t36 >> 17);
                                    u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
                                    u64 t39 = (u64)((u8*)v54) + t38;
                                    u64 v56 = At<u64>((void*)t39, 0x0);
                                    u64 v57 = G_710182C368;
                                    u64 t40 = (u64)((v56 == 0x0ull) ? v57 : v56);
                                    u64 m57;
                                    if (t40 == 0) {
                                        m57 = t40;
                                    } else {
                                        u64 v58 = At<u64>((void*)t40, 0x0);
                                        u64 v59 = At<u64>((void*)v58, 0x30);
                                        u64 r13 = ((u64 (*)(u64, u64, u64, u64))v59)(t40, m45, JUNK_X(2), JUNK_X(3));
                                        m57 = r13;
                                    }
                                    m59 = m57;
                                } else {
                                    m59 = r9;
                                }
                                m61 = m59;
                            }
                            tail9:;
                            m64 = m61;
                        }
                        if (m20 != 0) {
                            m72 = m20;
                            break;
                        } else {
                            u32 v60 = self->mUnk10;
                            m68 = (u64)v60;
                            m67 = m64;
                            goto tail5;
                        }
                    } else {
                        m68 = l8;
                        m67 = l6;
                        goto tail5;
                    }
                    tail5:;
                    {
                        if ((u64)((u64)l7 + 0x1) >= m68) {
                            goto tail0;
                        } else {
                            u64 nl6 = m67;
                            u64 nl7 = (u64)((u64)l7 + 0x1);
                            u64 nl8 = m68;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        }
                    }
                }
            }
            m77 = m72;
        }
        m82 = m77;
        goto tail11;
    }
    tail0:;
    {
        m82 = 0x0;
    }
    tail11:;
    return m82;
}
