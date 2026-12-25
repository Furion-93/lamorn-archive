// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BE9D0[] __asm__("g_71017BE9D0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 G_71017BEA40[] __asm__("g_71017BEA40");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
Result Fn_71006CF480(u64, void*, void*) __asm__("Fn_71006CF480");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC99708 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x14];
    u32 mUnk54;  // 0x54
};

void InitC99708(ObjC99708* self, u8* a1, u8* a2, u8* a3);

// 0x7100C99708
void InitC99708(ObjC99708* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0xC8);
    u64 v2 = At<u64>((void*)v0, 0xB8);
    u64 v3 = At<u64>((void*)v0, 0xC0);
    if (v3 != 0) {
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    void* m192;
    if (v1 != 0) {
        u32 v4 = At<u32>(a3, 0xF8);
        if (v4 == 0) {
            u64 v5 = At<u64>(a3, 0xD0);
            u64 v6 = (u64)(s32)At<u32>(a3, 0xC8);
            u64 m12;
            if ((u32)v6 == 0) {
                u64 t4 = (u64)(v5 + (v6 << 2));
                u64 m3;
                if (v5 != t4) {
                    u64 v7 = At<u64>(a3, 0xB0);
                    u64 t5 = (u64)(v5 - v5);
                    u64 t6 = (u64)(v7 + t5);
                    m3 = t6;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                }
                m12 = m3;
            } else {
                u64 t7 = (u64)(v6 << 2);
                u64 m6;
                u64 l0 = v5;
                u64 l1 = t7;
                for (;;) {
                    u32 v8 = At<u32>((void*)l0, 0x0);
                    if (v8 == 0xDF31EC16u) {
                        u64 t8 = (u64)&((f32*)(v5))[v6];
                        if ((u8*)l0 != (u8*)t8) {
                            u64 v9 = At<u64>(a3, 0xB0);
                            u64 t9 = (u64)(l0 - v5);
                            u64 t10 = (u64)(v9 + t9);
                            m6 = t10;
                            break;
                        } else {
                            m6 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t11 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t11;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m6 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m12 = m6;
            }
            u32 v10 = At<u32>((void*)m12, 0x0);
            if (!((u32)(v10 + 0x1u) == 0)) {
                u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
                u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                u64 v11 = At<u64>((void*)t14, 0x0);
                if (!(v11 == 0)) {
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    if (!(v12 != v10)) {
                        u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                        u32 t15 = (u32)(v13 & 0x6u);
                        if (!(t15 != 0x2u)) {
                            u64 v14 = At<u64>((void*)v11, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u64 r0 = ((u64 (*)(u64))v15)(v11);
                            if (!((u32)r0 != 0xDF31EC16u)) {
                                u64 v16 = At<u64>((void*)v11, 0x148);
                                if (v16 != 0) {
                                    u64 v17 = At<u64>((void*)v16, 0x0);
                                    u64 v18 = At<u64>((void*)v17, 0x90);
                                    u64 r1 = ((u64 (*)(u64))v18)(v16);
                                    if (!(r1 == 0)) {
                                        u32 m21;
                                        if ((s32)(u32)v1 < (s32)0x1u) {
                                            m21 = 0x811C9DC5;
                                        } else {
                                            u32 m18;
                                            u64 l2 = v2;
                                            u64 l3 = v1;
                                            u64 l4 = 0x811C9DC5;
                                            for (;;) {
                                                u32 v19 = (u32)At<u8>((void*)l2, 0x0);
                                                u32 t16 = (u32)((u32)l3 - 0x1u);
                                                u32 t17 = (u32)((u32)l4 ^ v19);
                                                u32 t18 = (u32)(t17 * 0x1000193u);
                                                if ((u32)l3 != 0x1u) {
                                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                                                    u64 nl3 = (u64)t16;
                                                    u64 nl4 = (u64)t18;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                } else {
                                                    m18 = t18;
                                                    break;
                                                }
                                            }
                                            m21 = m18;
                                        }
                                        u64 v20 = At<u64>((void*)r1, 0x8);
                                        u64 v21 = At<u64>((void*)v20, 0x18);
                                        u64 v22 = At<u64>((void*)v21, 0x18);
                                        u64 v23 = At<u64>((void*)v22, 0x8);
                                        u32 v24 = (u32)At<u16>((void*)v23, 0x0);
                                        u32 m28;
                                        if ((u64)v24 == 0) {
                                            m28 = 0xFFFFFFFF;
                                        } else {
                                            u32 m25;
                                            u64 l5 = (u64)(u64)(u8*)v23 + 0x8;
                                            u64 l6 = (u64)v24;
                                            u64 l7 = (u64)(u64)(u8*)v22 + 0x10;
                                            for (;;) {
                                                u32 v25 = At<u32>((void*)l5, 0x0);
                                                if (v25 == m21) {
                                                    u32 v26 = At<u32>((void*)l7, 0x0);
                                                    m25 = v26;
                                                    break;
                                                } else {
                                                    u64 t19 = (u64)(l6 - 0x1ull);
                                                    if (l6 != 0x1ull) {
                                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                        u64 nl6 = t19;
                                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        m25 = 0xFFFFFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                            m28 = m25;
                                        }
                                        self->mUnk54 = m28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 v27 = At<u64>(a3, 0x120);
            u64 v28 = At<u64>((void*)v27, 0x0);
            if (v28 == 0) {
                u64 v29 = At<u64>(a3, 0xD0);
                u64 v30 = (u64)(s32)At<u32>(a3, 0xC8);
                u64 m88;
                if ((u32)v30 == 0) {
                    u64 t20 = (u64)(v29 + (v30 << 2));
                    u64 m79;
                    if (v29 != t20) {
                        u64 v31 = At<u64>(a3, 0xB0);
                        u64 t21 = (u64)(v29 - v29);
                        u64 t22 = (u64)(v31 + t21);
                        m79 = t22;
                    } else {
                        m79 = (u64)(u64)G_71013CE3C0;
                    }
                    m88 = m79;
                } else {
                    u64 t23 = (u64)(v30 << 2);
                    u64 m82;
                    u64 l8 = v29;
                    u64 l9 = t23;
                    for (;;) {
                        u32 v32 = At<u32>((void*)l8, 0x0);
                        if (v32 == 0xDF31EC16u) {
                            u64 t24 = (u64)&((f32*)(v29))[v30];
                            if (l8 != t24) {
                                u64 v33 = At<u64>(a3, 0xB0);
                                u64 t25 = (u64)(l8 - v29);
                                u64 t26 = (u64)(v33 + t25);
                                m82 = t26;
                                break;
                            } else {
                                m82 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t27 = (u64)(l9 - 0x4ull);
                            if (l9 != 0x4ull) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                u64 nl9 = t27;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m82 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m88 = m82;
                }
                u32 v34 = At<u32>((void*)m88, 0x0);
                if (!((u32)(v34 + 0x1u) == 0)) {
                    u64 t28 = (u64)((u64)v34 & 0x1FFFFull);
                    u64 t29 = (u64)((Stride<16>*)(u64)a1 + t28);
                    u64 t30 = (u64)((u8*)t29) + 0x570160ull;
                    u64 v35 = At<u64>((void*)t30, 0x0);
                    if (!(v35 == 0)) {
                        u32 v36 = At<u32>((void*)v35, 0x18);
                        if (!(v36 != v34)) {
                            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                            u32 t31 = (u32)(v37 & 0x6u);
                            if (!(t31 != 0x2u)) {
                                u64 v38 = At<u64>((void*)v35, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x10);
                                u64 r2 = ((u64 (*)(u64))v39)(v35);
                                if (!((u32)r2 != 0xDF31EC16u)) {
                                    u64 v40 = At<u64>((void*)v35, 0x148);
                                    if (v40 != 0) {
                                        u64 v41 = At<u64>((void*)v40, 0x0);
                                        u64 v42 = At<u64>((void*)v41, 0x90);
                                        u64 r3 = ((u64 (*)(u64))v42)(v40);
                                        if (!(r3 == 0)) {
                                            u32 m97;
                                            if ((s32)(u32)v1 < (s32)0x1u) {
                                                m97 = 0x811C9DC5;
                                            } else {
                                                u32 m94;
                                                u64 l10 = v2;
                                                u64 l11 = v1;
                                                u64 l12 = 0x811C9DC5;
                                                for (;;) {
                                                    u32 v43 = (u32)At<u8>((void*)l10, 0x0);
                                                    u32 t32 = (u32)((u32)l11 - 0x1u);
                                                    u32 t33 = (u32)((u32)l12 ^ v43);
                                                    u32 t34 = (u32)(t33 * 0x1000193u);
                                                    if ((u32)l11 != 0x1u) {
                                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                                        u64 nl11 = (u64)t32;
                                                        u64 nl12 = (u64)t34;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        continue;
                                                    } else {
                                                        m94 = t34;
                                                        break;
                                                    }
                                                }
                                                m97 = m94;
                                            }
                                            u64 v44 = At<u64>((void*)r3, 0x8);
                                            u64 v45 = At<u64>((void*)v44, 0x18);
                                            u64 v46 = At<u64>((void*)v45, 0x18);
                                            u64 v47 = At<u64>((void*)v46, 0x8);
                                            u32 v48 = (u32)At<u16>((void*)v47, 0x0);
                                            u32 m104;
                                            if ((u64)v48 == 0) {
                                                m104 = 0xFFFFFFFF;
                                            } else {
                                                u32 m101;
                                                u64 l13 = (u64)(u64)(u8*)v47 + 0x8;
                                                u64 l14 = (u64)v48;
                                                u64 l15 = (u64)(u64)(u8*)v46 + 0x10;
                                                for (;;) {
                                                    u32 v49 = At<u32>((void*)l13, 0x0);
                                                    if (v49 == m97) {
                                                        u32 v50 = At<u32>((void*)l15, 0x0);
                                                        m101 = v50;
                                                        break;
                                                    } else {
                                                        u64 t35 = (u64)(l14 - 0x1ull);
                                                        if (l14 != 0x1ull) {
                                                            u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                                            u64 nl14 = t35;
                                                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x4;
                                                            l13 = nl13;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            continue;
                                                        } else {
                                                            m101 = 0xFFFFFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m104 = m101;
                                            }
                                            self->mUnk54 = m104;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                u64 v51 = At<u64>((void*)v28, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x90);
                u64 r4 = ((u64 (*)(u64))v52)(v28);
                if (!(r4 == 0)) {
                    u32 m160;
                    if ((s32)(u32)v1 < (s32)0x1u) {
                        m160 = 0x811C9DC5;
                    } else {
                        u32 m157;
                        u64 l16 = v2;
                        u64 l17 = v1;
                        u64 l18 = 0x811C9DC5;
                        for (;;) {
                            u32 v53 = (u32)At<u8>((void*)l16, 0x0);
                            u32 t36 = (u32)((u32)l17 - 0x1u);
                            u32 t37 = (u32)((u32)l18 ^ v53);
                            u32 t38 = (u32)(t37 * 0x1000193u);
                            if ((u32)l17 != 0x1u) {
                                u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                                u64 nl17 = (u64)t36;
                                u64 nl18 = (u64)t38;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m157 = t38;
                                break;
                            }
                        }
                        m160 = m157;
                    }
                    u64 v54 = At<u64>((void*)r4, 0x8);
                    u64 v55 = At<u64>((void*)v54, 0x18);
                    u64 v56 = At<u64>((void*)v55, 0x18);
                    u64 v57 = At<u64>((void*)v56, 0x8);
                    u32 v58 = (u32)At<u16>((void*)v57, 0x0);
                    u32 m167;
                    if ((u64)v58 == 0) {
                        m167 = 0xFFFFFFFF;
                    } else {
                        u32 m164;
                        u64 l19 = (u64)(u64)(u8*)v57 + 0x8;
                        u64 l20 = (u64)v58;
                        u64 l21 = (u64)(u64)(u8*)v56 + 0x10;
                        for (;;) {
                            u32 v59 = At<u32>((void*)l19, 0x0);
                            if (v59 == m160) {
                                u32 v60 = At<u32>((void*)l21, 0x0);
                                m164 = v60;
                                break;
                            } else {
                                u64 t39 = (u64)(l20 - 0x1ull);
                                if (l20 != 0x1ull) {
                                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                                    u64 nl20 = t39;
                                    u64 nl21 = (u64)(u64)(u8*)l21 + 0x4;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    m164 = 0xFFFFFFFF;
                                    break;
                                }
                            }
                        }
                        m167 = m164;
                    }
                    self->mUnk54 = m167;
                }
            }
        }
        m192 = a3;
    } else {
        m192 = a3;
    }
    u64 v61 = self->mUnk08;
    u32 v62 = (u32)At<u8>((void*)v61, 0x140);
    if (!(v62 == 0)) {
        u32 v63 = (u32)At<u8>((void*)v61, 0x141);
        u32 m250;
        if (v63 != 0) {
            u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            At<u32>((void*)r5, 0x8) = 0x1;
            At<void*>((void*)r5, 0x0) = G_710179F8C0;
            At<void*>((void*)r5, 0x10) = G_710179FB90;
            u64 v64 = At<u64>(self, 0x20);
            u64 v65 = G_7101822E08;
            u64 m212;
            if (v64 == (u64)(u64)((u8*)r5 + 0x10)) {
                m212 = r5;
            } else {
                u64 v66 = self->mUnk28;
                u32 m196;
                for (;;) {
                    u32 t40 = __atomic_load_n((u32*)((u8*)v66 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t41 = (u32)(t40 - 0x1u);
                    u32 t42 = t40;
                    u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v66 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t43 != 0) {
                        continue;
                    } else {
                        m196 = t41;
                        break;
                    }
                }
                if ((s32)m196 <= (s32)0x0u) {
                    u64 v67 = self->mUnk28;
                    u64 v68 = At<u64>((void*)v67, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x8);
                    ((void (*)(u64))v69)(v67);
                }
                At<void*>(self, 0x20) = (u8*)r5 + 0x10;
                self->mUnk28 = r5;
                for (;;) {
                    u32 t44 = __atomic_load_n((u32*)((u8*)v65 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t45 = (u32)(t44 + 0x1u);
                    u32 t46 = t44;
                    u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v65 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t47 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                m212 = v65;
            }
            u32 m216;
            for (;;) {
                u32 t48 = __atomic_load_n((u32*)((u8*)m212 + 0x8), __ATOMIC_ACQUIRE);
                u32 t49 = (u32)(t48 - 0x1u);
                u32 t50 = t48;
                u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m212 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t51 != 0) {
                    continue;
                } else {
                    m216 = t49;
                    break;
                }
            }
            if ((s32)m216 <= (s32)0x0u) {
                u64 v70 = At<u64>((void*)m212, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x8);
                ((void (*)(u64))v71)(m212);
            }
            u64 v72 = self->mUnk08;
            u64 v73 = At<u64>(a1, 0x6F0288);
            new ((frame + 0x0)) Result(Fn_71006CF480(v73, (u8*)v72 + 0xA0, (u8*)v72 + 0xA4));
            u64 v74 = self->mUnk30;
            u64 v75 = At<u64>(frame, 0x0);
            if (v74 != v75) {
                u64 v76 = self->mUnk38;
                u32 m224;
                for (;;) {
                    u32 t52 = __atomic_load_n((u32*)((u8*)v76 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t53 = (u32)(t52 - 0x1u);
                    u32 t54 = t52;
                    u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v76 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t55 != 0) {
                        continue;
                    } else {
                        m224 = t53;
                        break;
                    }
                }
                if ((s32)m224 <= (s32)0x0u) {
                    u64 v77 = self->mUnk38;
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x8);
                    ((void (*)(u64))v79)(v77);
                }
                u64 v80 = At<u64>(frame, 0x0);
                u64 v81 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v65;
                self->mUnk30 = v80;
                self->mUnk38 = v81;
                for (;;) {
                    u32 t56 = __atomic_load_n((u32*)((u8*)v65 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t57 = (u32)(t56 + 0x1u);
                    u32 t58 = t56;
                    u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v65 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t59 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v82 = At<u64>(frame, 0x8);
            u32 m230;
            for (;;) {
                u32 t60 = __atomic_load_n((u32*)((u8*)v82 + 0x8), __ATOMIC_ACQUIRE);
                u32 t61 = (u32)(t60 - 0x1u);
                u32 t62 = t60;
                u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v82 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t63 != 0) {
                    continue;
                } else {
                    m230 = t61;
                    break;
                }
            }
            m250 = m230;
        } else {
            u64 v83 = At<u64>(a1, 0x6F0288);
            u64 v84 = At<u64>(a1, 0x6F0290);
            new ((frame + 0x0)) Result(Fn_71003B8780(v83, v84, (u8*)v61 + 0x20, a2));
            u64 v85 = At<u64>(self, 0x20);
            u64 v86 = At<u64>(frame, 0x0);
            if (v85 != v86) {
                u64 v87 = self->mUnk28;
                u32 m232;
                for (;;) {
                    u32 t64 = __atomic_load_n((u32*)((u8*)v87 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t65 = (u32)(t64 - 0x1u);
                    u32 t66 = t64;
                    u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v87 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t67 != 0) {
                        continue;
                    } else {
                        m232 = t65;
                        break;
                    }
                }
                if ((s32)m232 <= (s32)0x0u) {
                    u64 v88 = self->mUnk28;
                    u64 v89 = At<u64>((void*)v88, 0x0);
                    u64 v90 = At<u64>((void*)v89, 0x8);
                    ((void (*)(u64))v90)(v88);
                }
                u64 v91 = At<u64>(frame, 0x0);
                u64 v92 = At<u64>(frame, 0x8);
                At<u64>(self, 0x20) = v91;
                self->mUnk28 = v92;
                for (;;) {
                    u32 t68 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t69 = (u32)(t68 + 0x1u);
                    u32 t70 = t68;
                    u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t71 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v93 = self->mUnk30;
            u64 v94 = At<u64>(frame, 0x10);
            if (v93 != v94) {
                u64 v95 = self->mUnk38;
                u32 m238;
                for (;;) {
                    u32 t72 = __atomic_load_n((u32*)((u8*)v95 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t73 = (u32)(t72 - 0x1u);
                    u32 t74 = t72;
                    u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v95 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t75 != 0) {
                        continue;
                    } else {
                        m238 = t73;
                        break;
                    }
                }
                if ((s32)m238 <= (s32)0x0u) {
                    u64 v96 = self->mUnk38;
                    u64 v97 = At<u64>((void*)v96, 0x0);
                    u64 v98 = At<u64>((void*)v97, 0x8);
                    ((void (*)(u64))v98)(v96);
                }
                u64 v99 = At<u64>(frame, 0x10);
                u64 v100 = At<u64>(frame, 0x18);
                self->mUnk30 = v99;
                self->mUnk38 = v100;
                for (;;) {
                    u32 t76 = __atomic_load_n((u32*)((u8*)v100 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t77 = (u32)(t76 + 0x1u);
                    u32 t78 = t76;
                    u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v100 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t79 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v101 = At<u64>(frame, 0x18);
            u32 m244;
            for (;;) {
                u32 t80 = __atomic_load_n((u32*)((u8*)v101 + 0x8), __ATOMIC_ACQUIRE);
                u32 t81 = (u32)(t80 - 0x1u);
                u32 t82 = t80;
                u32 t83 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v101 + 0x8), &t82, t81, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t83 != 0) {
                    continue;
                } else {
                    m244 = t81;
                    break;
                }
            }
            if ((s32)m244 <= (s32)0x0u) {
                u64 v102 = At<u64>(frame, 0x18);
                u64 v103 = At<u64>((void*)v102, 0x0);
                u64 v104 = At<u64>((void*)v103, 0x8);
                ((void (*)(u64))v104)(v102);
            }
            u64 v105 = At<u64>(frame, 0x8);
            u32 m246;
            for (;;) {
                u32 t84 = __atomic_load_n((u32*)((u8*)v105 + 0x8), __ATOMIC_ACQUIRE);
                u32 t85 = (u32)(t84 - 0x1u);
                u32 t86 = t84;
                u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v105 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t87 != 0) {
                    continue;
                } else {
                    m246 = t85;
                    break;
                }
            }
            m250 = m246;
        }
        if ((s32)m250 <= (s32)0x0u) {
            u64 v106 = At<u64>(frame, 0x8);
            u64 v107 = At<u64>((void*)v106, 0x0);
            u64 v108 = At<u64>((void*)v107, 0x8);
            ((void (*)(u64))v108)(v106);
        }
        u64 v109 = self->mUnk08;
        u32 v110 = (u32)At<u8>((void*)v109, 0x142);
        if (!(v110 == 0)) {
            u64 v111 = At<u64>(a2, 0x20);
            u64 v112 = At<u64>((void*)v111, 0xD0);
            u64 v113 = (u64)(s32)At<u32>((void*)v111, 0xC8);
            u64 m262;
            if ((u32)v113 == 0) {
                u64 t88 = (u64)(v112 + (v113 << 2));
                u64 m251;
                if (v112 != t88) {
                    u64 v114 = At<u64>((void*)v111, 0xB0);
                    u64 t89 = (u64)(v112 - v112);
                    u64 t90 = (u64)(v114 + t89);
                    m251 = t90;
                } else {
                    m251 = (u64)(u64)G_71013CE3C0;
                }
                m262 = m251;
            } else {
                u64 t91 = (u64)(v113 << 2);
                u64 m255;
                u64 l22 = v112;
                u64 l23 = t91;
                for (;;) {
                    u32 v115 = At<u32>((void*)l22, 0x0);
                    if (v115 == 0xFBBDACDu) {
                        u64 t92 = (u64)(v112 + (v113 << 2));
                        if (l22 != t92) {
                            u64 v116 = At<u64>((void*)v111, 0xB0);
                            u64 t93 = (u64)(l22 - v112);
                            u64 t94 = (u64)(v116 + t93);
                            m255 = t94;
                            break;
                        } else {
                            m255 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t95 = (u64)(l23 - 0x4ull);
                        if (l23 != 0x4ull) {
                            u64 nl22 = (u64)(u64)(u8*)l22 + 0x4;
                            u64 nl23 = t95;
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            m255 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m262 = m255;
            }
            u32 v117 = At<u32>((void*)m262, 0x0);
            if (!((u32)(v117 + 0x1u) == 0)) {
                u64 t96 = (u64)((u64)v117 & 0x1FFFFull);
                u64 t97 = (u64)((u64)(u64)a1 + (t96 << 4));
                u64 t98 = (u64)((u8*)t97) + 0x570160ull;
                u64 v118 = At<u64>((void*)t98, 0x0);
                if (!(v118 == 0)) {
                    u32 v119 = At<u32>((void*)v118, 0x18);
                    if (!(v119 != v117)) {
                        u32 v120 = (u32)At<u8>((void*)v118, 0x1C);
                        u32 t99 = (u32)(v120 & 0x6u);
                        if (!(t99 != 0x2u)) {
                            u64 v121 = At<u64>((void*)v118, 0x0);
                            u64 v122 = At<u64>((void*)v121, 0x18);
                            u64 r15 = ((u64 (*)(u64))v122)(v118);
                            if (!((u32)r15 != 0xFBBDACDu)) {
                                u64 v123 = At<u64>((void*)v118, 0x0);
                                u64 v124 = At<u64>((void*)v123, 0x18);
                                u64 r16 = ((u64 (*)(u64))v124)(v118);
                                if (!((u32)r16 != 0xFBBDACDu)) {
                                    u64 r17 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                    At<void*>((void*)r17, 0x10) = G_71017BEA00;
                                    At<void*>((void*)r17, 0x0) = G_71017BE9A0;
                                    At<u32>((void*)r17, 0x18) = 0x0;
                                    At<u8>((void*)r17, 0x1C) = 0x0;
                                    At<u32>((void*)r17, 0x20) = 0x0;
                                    At<u32>((void*)r17, 0x8) = 0x1;
                                    At<u64>((void*)r17, 0x28) = 0x0;
                                    At<u64>((void*)r17, 0x30) = 0x0;
                                    At<void*>((void*)r17, 0x38) = (u8*)r17 + 0x24;
                                    u32 v125 = At<u32>((void*)v118, 0x18);
                                    At<u32>((void*)r17, 0x20) = 0x1;
                                    At<u32>((void*)r17, 0x24) = v125;
                                    At<u32>((void*)r17, 0x18) = 0x1;
                                    for (;;) {
                                        u32 t100 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t101 = (u32)(t100 + 0x1u);
                                        u32 t102 = t100;
                                        u32 t103 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t102, t101, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t103 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 m269;
                                    for (;;) {
                                        u32 t104 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t105 = (u32)(t104 - 0x1u);
                                        u32 t106 = t104;
                                        u32 t107 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t106, t105, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t107 != 0) {
                                            continue;
                                        } else {
                                            m269 = t105;
                                            break;
                                        }
                                    }
                                    if ((s32)m269 <= (s32)0x0u) {
                                        u64 v126 = At<u64>(G_7101825338, 0);
                                        u64 v127 = At<u64>((void*)v126, 0x8);
                                        ((void (*)(void*))v127)(G_7101825338);
                                    }
                                    u64 r19 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                                    At<u32>((void*)r19, 0x8) = 0x1;
                                    At<void*>((void*)r19, 0x0) = G_71017BE9D0;
                                    At<void*>((void*)r19, 0x10) = G_71017BEA40;
                                    u64 v128 = At<u64>(self, 0x20);
                                    At<u64>((void*)r19, 0x18) = v128;
                                    u64 v129 = self->mUnk28;
                                    At<u64>((void*)r19, 0x20) = v129;
                                    for (;;) {
                                        u32 t108 = __atomic_load_n((u32*)((u8*)v129 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t109 = (u32)(t108 + 0x1u);
                                        u32 t110 = t108;
                                        u32 t111 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v129 + 0x8), &t110, t109, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t111 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    At<void*>((void*)r19, 0x28) = (u8*)r17 + 0x10;
                                    At<u64>((void*)r19, 0x30) = r17;
                                    for (;;) {
                                        u32 t112 = __atomic_load_n((u32*)((u8*)r17 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t113 = (u32)(t112 + 0x1u);
                                        u32 t114 = t112;
                                        u32 t115 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r17 + 0x8), &t114, t113, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t115 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v130 = At<u64>(self, 0x20);
                                    u64 m297;
                                    if (v130 == (u64)(u64)((u8*)r19 + 0x10)) {
                                        m297 = r19;
                                    } else {
                                        u64 v131 = self->mUnk28;
                                        u32 m281;
                                        for (;;) {
                                            u32 t116 = __atomic_load_n((u32*)((u8*)v131 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t117 = (u32)(t116 - 0x1u);
                                            u32 t118 = t116;
                                            u32 t119 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v131 + 0x8), &t118, t117, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t119 != 0) {
                                                continue;
                                            } else {
                                                m281 = t117;
                                                break;
                                            }
                                        }
                                        if ((s32)m281 <= (s32)0x0u) {
                                            u64 v132 = self->mUnk28;
                                            u64 v133 = At<u64>((void*)v132, 0x0);
                                            u64 v134 = At<u64>((void*)v133, 0x8);
                                            ((void (*)(u64))v134)(v132);
                                        }
                                        At<void*>(self, 0x20) = (u8*)r19 + 0x10;
                                        self->mUnk28 = r19;
                                        for (;;) {
                                            u32 t120 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t121 = (u32)(t120 + 0x1u);
                                            u32 t122 = t120;
                                            u32 t123 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t122, t121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t123 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m297 = (u64)(u64)G_7101825338;
                                    }
                                    u32 m301;
                                    for (;;) {
                                        u32 t124 = __atomic_load_n((u32*)((u8*)m297 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t125 = (u32)(t124 - 0x1u);
                                        u32 t126 = t124;
                                        u32 t127 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m297 + 0x8), &t126, t125, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t127 != 0) {
                                            continue;
                                        } else {
                                            m301 = t125;
                                            break;
                                        }
                                    }
                                    if ((s32)m301 <= (s32)0x0u) {
                                        u64 v135 = At<u64>((void*)m297, 0x0);
                                        u64 v136 = At<u64>((void*)v135, 0x8);
                                        ((void (*)(u64))v136)(m297);
                                    }
                                    u32 m308;
                                    for (;;) {
                                        u32 t128 = __atomic_load_n((u32*)((u8*)r17 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t129 = (u32)(t128 - 0x1u);
                                        u32 t130 = t128;
                                        u32 t131 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r17 + 0x8), &t130, t129, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t131 != 0) {
                                            continue;
                                        } else {
                                            m308 = t129;
                                            break;
                                        }
                                    }
                                    if ((s32)m308 <= (s32)0x0u) {
                                        u64 v137 = At<u64>((void*)r17, 0x0);
                                        u64 v138 = At<u64>((void*)v137, 0x8);
                                        ((void (*)(u64))v138)(r17);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v139 = At<u64>((void*)m192, 0xF0);
    u64 v140 = (u64)(s32)At<u32>((void*)m192, 0xE8);
    u64 m375;
    if ((u32)v140 == 0) {
        u64 t132 = (u64)(v139 + (v140 << 2));
        u64 m366;
        if (v139 == t132) {
            m366 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v141 = At<u64>((void*)m192, 0xB0);
            u64 t133 = (u64)(v139 - v139);
            u64 t134 = (u64)(v141 + t133);
            m366 = t134;
        }
        m375 = m366;
    } else {
        u64 t135 = (u64)(v140 << 2);
        u64 m369;
        u64 l24 = v139;
        u64 l25 = t135;
        for (;;) {
            u32 v142 = At<u32>((void*)l24, 0x0);
            if (v142 == 0xB1A9ECEDu) {
                u64 t136 = (u64)(v139 + (v140 << 2));
                if (l24 == t136) {
                    m369 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v143 = At<u64>((void*)m192, 0xB0);
                    u64 t137 = (u64)(l24 - v139);
                    u64 t138 = (u64)(v143 + t137);
                    m369 = t138;
                    break;
                }
            } else {
                u64 t139 = (u64)(l25 - 0x4ull);
                if (l25 != 0x4ull) {
                    u64 nl24 = (u64)(u64)(u8*)l24 + 0x4;
                    u64 nl25 = t139;
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    m369 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m375 = m369;
    }
    u32 v144 = At<u32>((void*)m375, 0x0);
    self->mUnk18 = v144;
    if (v3 != 0) {
        u32 m381;
        for (;;) {
            u32 t140 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t141 = (u32)(t140 - 0x1u);
            u32 t142 = t140;
            u32 t143 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t142, t141, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t143 != 0) {
                continue;
            } else {
                m381 = (u32)(t140 != 0x1u);
                break;
            }
        }
        if (!(m381 != 0)) {
            Fn_Free(v3);
        }
    }
}
