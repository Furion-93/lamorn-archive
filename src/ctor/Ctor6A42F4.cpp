// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C4A90[] __asm__("g_71017C4A90");
extern u8 G_71017C4B08[] __asm__("g_71017C4B08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71003B8780(u64, u64, void*, u64) __asm__("Fn_71003B8780");
u64 Fn_71006A4840(u64, u64) __asm__("Fn_71006A4840");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6A42F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init6A42F4(Obj6A42F4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006A42F4
u64 Init6A42F4(Obj6A42F4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m39;
    u64 m38;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m20;
        u64 m19;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        u64 l10 = a2;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = (u64)v1;
        u64 l17 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m13;
            u64 m14;
            u64 m5;
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            u64 m4;
            u64 m7;
            u64 m8;
            u64 m9;
            u64 m10;
            u64 m11;
            u64 m12;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m13 = (u64)v5;
                m14 = v4;
                m5 = r0;
                m0 = 0.0f;
                m1 = 0.0f;
                m2 = 0.0f;
                m3 = 0.0f;
                m4 = r0;
                m7 = 0x0;
                m8 = 0x0;
                m9 = 0x0;
                m10 = 0x0;
                m11 = 0x0;
                m12 = 0x0;
            } else {
                m13 = l16;
                m14 = l17;
                m5 = (u64)(u64)(u8*)l9 + 0x30;
                m0 = l4;
                m1 = l5;
                m2 = l6;
                m3 = l7;
                m4 = l8;
                m7 = l10;
                m8 = l11;
                m9 = l12;
                m10 = l13;
                m11 = l14;
                m12 = l15;
            }
            u64 t0 = (u64)(m14 + (u64)(s64)(s32)(u32)m13 * (u64)(s64)(s32)0x30u);
            if (m5 == t0) {
                m20 = m5;
                m19 = m4;
                break;
            } else {
                f32 nl4 = m0;
                f32 nl5 = m1;
                f32 nl6 = m2;
                f32 nl7 = m3;
                u64 nl8 = m4;
                u64 nl9 = m5;
                u64 nl10 = m7;
                u64 nl11 = m8;
                u64 nl12 = m9;
                u64 nl13 = m10;
                u64 nl14 = m11;
                u64 nl15 = m12;
                u64 nl16 = m13;
                u64 nl17 = m14;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            }
        }
        m39 = m20;
        m38 = m19;
    } else {
        m39 = (u64)(u64)a1;
        m38 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk20;
    u32 v7 = At<u32>((void*)v6, 0xF8);
    u64 m362;
    if (v7 == 0) {
        m362 = m38;
        goto tail0;
    } else {
        u64 v8 = At<u64>((void*)v6, 0x120);
        u64 v9 = At<u64>((void*)v8, 0x0);
        if (v9 == 0) {
            m362 = v9;
            goto tail0;
        } else {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x88);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v11)(v9, m39);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if (r1 == 0) {
                m362 = r1;
                goto tail0;
            } else {
                u32 v12 = (u32)At<u16>((void*)r1, 0x16);
                u64 t1 = (u64)(r1 + (u64)v12);
                u64 v13 = (u64)(s16)At<u16>((void*)t1, 0x28);
                u64 t2 = (u64)(t1 + v13);
                u64 v14 = At<u64>((void*)t2, 0x20);
                if (v14 == 0) {
                    m362 = r1;
                    goto tail0;
                } else {
                    u64 v15 = self->mUnk30;
                    u64 l18 = y1;
                    u64 l19 = v14;
                    for (;;) {
                        u64 v16 = At<u64>((void*)l19, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x50);
                        Pair2 p2 = ((Pair2 (*)(u64))v17)(l19);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        if ((u32)r2 == 0x704064A0u) {
                            At<void*>(loc8, 0x0) = self;
                            for (;;) {
                                u32 t3 = __atomic_load_n((u32*)((u8*)l19 + 0x28), __ATOMIC_ACQUIRE);
                                u32 t4 = (u32)(t3 + 0x1u);
                                u32 t5 = t3;
                                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l19 + 0x28), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t6 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v18 = At<u32>((void*)v15, 0x18);
                            u64 m340;
                            if (v18 == 0) {
                                u64 r3 = Fn_71006A4840(l19, 0x0);
                                m340 = r3;
                            } else {
                                u64 v19 = At<u64>((void*)l19, 0x68);
                                u64 m288;
                                u64 m321;
                                if (v19 == 0) {
                                    m288 = r2;
                                    goto tail4;
                                }
                                {
                                    u64 r4 = Fn__ZnwmPKcPv(0x270, G_71013B3A56, 0x0);
                                    At<void*>((void*)r4, 0x0) = G_71017C4B08;
                                    At<u32>((void*)r4, 0x8) = 0x1;
                                    Fn_memset((u8*)r4 + 0x30, 0x0, 0x240);
                                    At<void*>((void*)r4, 0x10) = G_71017C4A90;
                                    At<u64>((void*)r4, 0x18) = 0x0;
                                    At<u64>((void*)r4, 0x20) = 0x0;
                                    At<void*>((void*)r4, 0x28) = G_7101825338;
                                    for (;;) {
                                        u32 t7 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t8 = (u32)(t7 + 0x1u);
                                        u32 t9 = t7;
                                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t10 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    At<u64>((void*)r4, 0x30) = 0x0;
                                    At<void*>((void*)r4, 0x38) = G_7101825338;
                                    for (;;) {
                                        u32 t11 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t12 = (u32)(t11 + 0x1u);
                                        u32 t13 = t11;
                                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t14 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    At<u64>((void*)r4, 0x48) = 0x0;
                                    At<u32>((void*)r4, 0x40) = 0xFFFFFFFF;
                                    At<u32>((void*)r4, 0x68) = 0x0;
                                    u64 v20 = At<u64>(a1, 0x6F0288);
                                    u64 v21 = At<u64>(a1, 0x6F0290);
                                    new ((loc10 + 0x0)) Result(Fn_71003B8780(v20, v21, (u8*)v15 + 0x28, v6));
                                    u64 v22 = At<u64>(loc10, 0x0);
                                    u32 m179;
                                    u64 m172;
                                    if (v22 == 0) {
                                        goto tail5;
                                    }
                                    {
                                        u64 v23 = At<u64>(loc10, 0x10);
                                        if (v23 == 0) {
                                            goto tail5;
                                        }
                                        u64 v24 = At<u64>((void*)r4, 0x20);
                                        At<void*>((void*)r4, 0x18) = a1;
                                        u64 m77;
                                        u64 m74;
                                        if (v24 != v22) {
                                            u64 v25 = At<u64>((void*)r4, 0x28);
                                            u32 m58;
                                            for (;;) {
                                                u32 t15 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t16 = (u32)(t15 - 0x1u);
                                                u32 t17 = t15;
                                                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t18 != 0) {
                                                    continue;
                                                } else {
                                                    m58 = t16;
                                                    break;
                                                }
                                            }
                                            u64 m63;
                                            if ((s32)m58 <= (s32)0x0u) {
                                                u64 v26 = At<u64>((void*)r4, 0x28);
                                                u64 v27 = At<u64>((void*)v26, 0x0);
                                                u64 v28 = At<u64>((void*)v27, 0x8);
                                                u64 r7 = ((u64 (*)(u64))v28)(v26);
                                                m63 = r7;
                                            } else {
                                                m63 = 0x0;
                                            }
                                            u64 v29 = At<u64>(loc10, 0x0);
                                            u64 v30 = At<u64>(loc10, 0x8);
                                            At<u64>((void*)r4, 0x20) = v29;
                                            At<u64>((void*)r4, 0x28) = v30;
                                            for (;;) {
                                                u32 t19 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t20 = (u32)(t19 + 0x1u);
                                                u32 t21 = t19;
                                                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t22 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v31 = At<u64>(loc10, 0x10);
                                            m77 = v31;
                                            m74 = m63;
                                        } else {
                                            m77 = v23;
                                            m74 = 0x0;
                                        }
                                        u64 v32 = At<u64>((void*)r4, 0x30);
                                        u64 m96;
                                        if (v32 != m77) {
                                            u64 v33 = At<u64>((void*)r4, 0x38);
                                            u32 m80;
                                            for (;;) {
                                                u32 t23 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t24 = (u32)(t23 - 0x1u);
                                                u32 t25 = t23;
                                                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t26 != 0) {
                                                    continue;
                                                } else {
                                                    m80 = t24;
                                                    break;
                                                }
                                            }
                                            u64 m85;
                                            if ((s32)m80 <= (s32)0x0u) {
                                                u64 v34 = At<u64>((void*)r4, 0x38);
                                                u64 v35 = At<u64>((void*)v34, 0x0);
                                                u64 v36 = At<u64>((void*)v35, 0x8);
                                                u64 r8 = ((u64 (*)(u64))v36)(v34);
                                                m85 = r8;
                                            } else {
                                                m85 = m74;
                                            }
                                            u64 v37 = At<u64>(loc10, 0x10);
                                            u64 v38 = At<u64>(loc10, 0x18);
                                            At<u64>((void*)r4, 0x30) = v37;
                                            At<u64>((void*)r4, 0x38) = v38;
                                            for (;;) {
                                                u32 t27 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t28 = (u32)(t27 + 0x1u);
                                                u32 t29 = t27;
                                                u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t30 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m96 = m85;
                                        } else {
                                            m96 = m74;
                                        }
                                        u64 v39 = At<u64>((void*)v6, 0xD0);
                                        u64 v40 = (u64)(s32)At<u32>((void*)v6, 0xC8);
                                        u64 m104;
                                        u64 m111;
                                        if ((u32)v40 == 0) {
                                            m104 = v39;
                                            goto tail6;
                                        }
                                        {
                                            u64 t31 = (u64)(v40 << 2);
                                            u64 l20 = v39;
                                            u64 l21 = t31;
                                            for (;;) {
                                                u32 v41 = At<u32>((void*)l20, 0x0);
                                                if (v41 == 0xFBBDACDu) {
                                                    m104 = l20;
                                                    goto tail6;
                                                } else {
                                                    u64 t32 = (u64)(l21 - 0x4ull);
                                                    if (l21 != 0x4ull) {
                                                        u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                                                        u64 nl21 = t32;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m111 = (u64)(u64)G_71013CE3C0;
                                            goto tail7;
                                        }
                                        tail6:;
                                        {
                                            u64 t33 = (u64)&((f32*)(v39))[v40];
                                            u64 m108;
                                            if (m104 != t33) {
                                                u64 v42 = At<u64>((void*)v6, 0xB0);
                                                u64 t34 = (u64)(m104 - v39);
                                                u64 t35 = (u64)(v42 + t34);
                                                m108 = t35;
                                            } else {
                                                m108 = (u64)(u64)G_71013CE3C0;
                                            }
                                            m111 = m108;
                                        }
                                        tail7:;
                                        u32 v43 = At<u32>((void*)m111, 0x0);
                                        u64 m158;
                                        if ((u32)(v43 + 0x1u) == 0) {
                                            m158 = m96;
                                        } else {
                                            u64 t36 = (u64)((u64)v43 & 0x1FFFFull);
                                            u64 t37 = (u64)((u64)(u64)a1 + (t36 << 4));
                                            u64 t38 = (u64)((u8*)t37) + 0x570160ull;
                                            u64 v44 = At<u64>((void*)t38, 0x0);
                                            u64 m145;
                                            if (v44 == 0) {
                                                m145 = v44;
                                            } else {
                                                u32 v45 = At<u32>((void*)v44, 0x18);
                                                u64 m132;
                                                if (v45 != v43) {
                                                    m132 = v44;
                                                } else {
                                                    u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                                    u32 t39 = (u32)(v46 & 0x6u);
                                                    u64 m119;
                                                    if (t39 != 0x2u) {
                                                        m119 = v44;
                                                    } else {
                                                        u64 v47 = At<u64>((void*)v44, 0x0);
                                                        u64 v48 = At<u64>((void*)v47, 0x80);
                                                        u64 r9 = ((u64 (*)(u64, void*))v48)(v44, a1);
                                                        if (!(r9 == 0)) {
                                                            u32 v49 = At<u32>((void*)r9, 0x0);
                                                            At<u32>((void*)r4, 0x40) = v49;
                                                        }
                                                        m119 = r9;
                                                    }
                                                    m132 = m119;
                                                }
                                                m145 = m132;
                                            }
                                            m158 = m145;
                                        }
                                        m179 = 0x1;
                                        m172 = m158;
                                        goto tail8;
                                    }
                                    tail5:;
                                    {
                                        m179 = 0x0;
                                        m172 = 0x0;
                                    }
                                    tail8:;
                                    u64 v50 = At<u64>(loc10, 0x18);
                                    u32 m183;
                                    for (;;) {
                                        u32 t40 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t41 = (u32)(t40 - 0x1u);
                                        u32 t42 = t40;
                                        u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t43 != 0) {
                                            continue;
                                        } else {
                                            m183 = t41;
                                            break;
                                        }
                                    }
                                    u64 m188;
                                    if ((s32)m183 <= (s32)0x0u) {
                                        u64 v51 = At<u64>(loc10, 0x18);
                                        u64 v52 = At<u64>((void*)v51, 0x0);
                                        u64 v53 = At<u64>((void*)v52, 0x8);
                                        u64 r10 = ((u64 (*)(u64))v53)(v51);
                                        m188 = r10;
                                    } else {
                                        m188 = m172;
                                    }
                                    u64 v54 = At<u64>(loc10, 0x8);
                                    u32 m198;
                                    for (;;) {
                                        u32 t44 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t45 = (u32)(t44 - 0x1u);
                                        u32 t46 = t44;
                                        u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t47 != 0) {
                                            continue;
                                        } else {
                                            m198 = t45;
                                            break;
                                        }
                                    }
                                    u64 m203;
                                    if ((s32)m198 <= (s32)0x0u) {
                                        u64 v55 = At<u64>(loc10, 0x8);
                                        u64 v56 = At<u64>((void*)v55, 0x0);
                                        u64 v57 = At<u64>((void*)v56, 0x8);
                                        u64 r11 = ((u64 (*)(u64))v57)(v55);
                                        m203 = r11;
                                    } else {
                                        m203 = m188;
                                    }
                                    u64 m263;
                                    if (((m179 >> 0) & 1) == 0) {
                                        u64 r12 = Fn_71006A4840(l19, 0x0);
                                        m263 = r12;
                                    } else {
                                        u64 v58 = At<u64>((void*)l19, 0x68);
                                        for (;;) {
                                            u32 t48 = __atomic_load_n((u32*)((u8*)r4 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t49 = (u32)(t48 + 0x1u);
                                            u32 t50 = t48;
                                            u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r4 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t51 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v59 = At<u64>((void*)v58, 0x8);
                                        u64 m235;
                                        if (v59 == (u64)(u64)((u8*)r4 + 0x10)) {
                                            m235 = m203;
                                        } else {
                                            u64 v60 = At<u64>((void*)v58, 0x10);
                                            u32 m215;
                                            for (;;) {
                                                u32 t52 = __atomic_load_n((u32*)((u8*)v60 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t53 = (u32)(t52 - 0x1u);
                                                u32 t54 = t52;
                                                u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v60 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t55 != 0) {
                                                    continue;
                                                } else {
                                                    m215 = t53;
                                                    break;
                                                }
                                            }
                                            u64 m220;
                                            if ((s32)m215 <= (s32)0x0u) {
                                                u64 v61 = At<u64>((void*)v58, 0x10);
                                                u64 v62 = At<u64>((void*)v61, 0x0);
                                                u64 v63 = At<u64>((void*)v62, 0x8);
                                                u64 r13 = ((u64 (*)(u64))v63)(v61);
                                                m220 = r13;
                                            } else {
                                                m220 = m203;
                                            }
                                            At<void*>((void*)v58, 0x8) = (u8*)r4 + 0x10;
                                            At<u64>((void*)v58, 0x10) = r4;
                                            for (;;) {
                                                u32 t56 = __atomic_load_n((u32*)((u8*)r4 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t57 = (u32)(t56 + 0x1u);
                                                u32 t58 = t56;
                                                u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r4 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t59 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m235 = m220;
                                        }
                                        u32 m244;
                                        for (;;) {
                                            u32 t60 = __atomic_load_n((u32*)((u8*)r4 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t61 = (u32)(t60 - 0x1u);
                                            u32 t62 = t60;
                                            u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r4 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t63 != 0) {
                                                continue;
                                            } else {
                                                m244 = t61;
                                                break;
                                            }
                                        }
                                        u64 m250;
                                        if ((s32)m244 <= (s32)0x0u) {
                                            u64 v64 = At<u64>((void*)r4, 0x0);
                                            u64 v65 = At<u64>((void*)v64, 0x8);
                                            u64 r14 = ((u64 (*)(u64))v65)(r4);
                                            m250 = r14;
                                        } else {
                                            m250 = m235;
                                        }
                                        m263 = m250;
                                    }
                                    u32 m273;
                                    for (;;) {
                                        u32 t64 = __atomic_load_n((u32*)((u8*)r4 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t65 = (u32)(t64 - 0x1u);
                                        u32 t66 = t64;
                                        u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r4 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t67 != 0) {
                                            continue;
                                        } else {
                                            m273 = t65;
                                            break;
                                        }
                                    }
                                    u64 m279;
                                    if ((s32)m273 <= (s32)0x0u) {
                                        u64 v66 = At<u64>((void*)r4, 0x0);
                                        u64 v67 = At<u64>((void*)v66, 0x8);
                                        u64 r15 = ((u64 (*)(u64))v67)(r4);
                                        m279 = r15;
                                    } else {
                                        m279 = m263;
                                    }
                                    if (!(m179 == 0)) {
                                        m288 = m279;
                                        goto tail4;
                                    }
                                    m321 = m279;
                                    goto tail9;
                                }
                                tail4:;
                                {
                                    u64 v68 = At<u64>((void*)l19, 0x48);
                                    u32 v69 = (u32)At<u16>((void*)v68, 0x1A);
                                    u64 m307;
                                    if (((v69 >> 0) & 1) == 0) {
                                        m307 = m288;
                                    } else {
                                        u64 r16 = Fn_71006A4840(l19, 0x1);
                                        u64 v70 = At<u64>(loc8, 0x0);
                                        At<u8>((void*)v70, 0xC8) = 0x1;
                                        m307 = r16;
                                    }
                                    m321 = m307;
                                }
                                tail9:;
                                m340 = m321;
                            }
                            u32 m357;
                            for (;;) {
                                u32 t68 = __atomic_load_n((u32*)((u8*)l19 + 0x28), __ATOMIC_ACQUIRE);
                                u32 t69 = (u32)(t68 - 0x1u);
                                u32 t70 = t68;
                                u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l19 + 0x28), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t71 != 0) {
                                    continue;
                                } else {
                                    m357 = (u32)(t68 == 0x1u);
                                    break;
                                }
                            }
                            if (m357 != 0) {
                                u64 v71 = At<u64>((void*)l19, 0x0);
                                u64 v72 = At<u64>((void*)v71, 0x8);
                                return ((u64 (*)(u64, u64))v72)(l19, v72);
                            } else {
                                m362 = m340;
                                goto tail0;
                            }
                        } else {
                            u64 v73 = At<u64>((void*)l19, 0x38);
                            if (v73 != 0) {
                                u64 nl18 = y2;
                                u64 nl19 = v73;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                m362 = r2;
                                goto tail0;
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m362;
    }
}
