// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101882B60[] __asm__("g_7101882B60");
extern u8 G_7101882CA0[] __asm__("g_7101882CA0");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
Result Fn_7100740D64(void*, u64, void*, u64, u64, u64) __asm__("Fn_7100740D64");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj740990 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void Fn_7100740990(Obj740990* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100740990");

// 0x7100740990
void Fn_7100740990(Obj740990* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x30];
    if (!((u64)a2 == 0)) {
        u64 v0 = self->mUnk38;
        if (!(v0 == 0)) {
            u64 v1 = At<u64>((void*)v0, 0x8);
            u64 v2 = At<u64>((void*)v0, 0x28);
            u64 v3 = At<u64>(a2, 0x30);
            u64 t0 = (u64)(v1 + v2 * 0x14ull);
            u64 v4 = (u64)(s32)At<u32>((void*)v0, 0x0);
            u64 m7;
            u64 m8;
            u64 m9;
            u64 m10;
            if ((s64)v2 < (s64)0x1ull) {
                m7 = v1;
                m8 = a3;
                m9 = a4;
                m10 = a5;
            } else {
                u64 t1 = (u64)&((f32*)(v2))[v2];
                u32 v5 = At<u32>((void*)v3, 0x8);
                u64 t2 = (u64)(t1 << 2);
                u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t4 = (u64)(t3 >> 4);
                u64 m1;
                void* m3;
                u32 m4;
                u64 m5;
                u64 l0 = (u64)(u64)self;
                u64 l1 = v1;
                u64 l2 = t4;
                for (;;) {
                    u64 t5 = (u64)(l2 >> 1);
                    u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t7 = (u64)(l2 + t6);
                    u64 t8 = (u64)(l1 + t5 * 0x14ull);
                    u32 v6 = At<u32>((void*)t8, 0x0);
                    u64 t9 = (u64)((v6 < v5) ? t7 : t5);
                    u64 t10 = (u64)((v6 < v5) ? (u64)((u64)t8 + 0x14) : l1);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl0 = t5;
                        u64 nl1 = t10;
                        u64 nl2 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m1 = t10;
                        m3 = (u8*)t8 + 0x14;
                        m4 = v6;
                        m5 = t6;
                        break;
                    }
                }
                m7 = m1;
                m8 = (u64)(u64)m3;
                m9 = (u64)m4;
                m10 = m5;
            }
            u64 t11 = (u64)(v1 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
            u64 m36;
            if ((u8*)t0 == (u8*)m7) {
                u64 m18;
                if (v2 == v4) {
                    m18 = t0;
                } else {
                    u32 v7 = At<u32>((void*)v3, 0x8);
                    u64 t12 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
                    u64 t13 = (u64)(t12 - v2 * 0x14ull);
                    u64 m14;
                    u64 l3 = t0;
                    u64 l4 = t13;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l3, 0x0);
                        if (v8 == v7) {
                            m14 = l3;
                            break;
                        } else {
                            u64 t14 = (u64)(l4 - 0x14ull);
                            if (l4 != 0x14ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x14);
                                u64 nl4 = t14;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m14 = t11;
                                break;
                            }
                        }
                    }
                    m18 = m14;
                }
                m36 = m18;
            } else {
                u32 v9 = At<u32>((void*)v3, 0x8);
                u32 v10 = At<u32>((void*)m7, 0x0);
                u64 m31;
                if (v9 >= v10) {
                    m31 = m7;
                } else {
                    u64 m26;
                    if (v2 == v4) {
                        m26 = t0;
                    } else {
                        u32 v11 = At<u32>((void*)v3, 0x8);
                        u64 t15 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
                        u64 t16 = (u64)(t15 - v2 * 0x14ull);
                        u64 m22;
                        u64 l5 = t0;
                        u64 l6 = t16;
                        for (;;) {
                            u32 v12 = At<u32>((void*)l5, 0x0);
                            if (v12 == v11) {
                                m22 = l5;
                                break;
                            } else {
                                u64 t17 = (u64)(l6 - 0x14ull);
                                if (l6 != 0x14ull) {
                                    u64 nl5 = (u64)((u64)l5 + 0x14);
                                    u64 nl6 = t17;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m22 = t11;
                                    break;
                                }
                            }
                        }
                        m26 = m22;
                    }
                    m31 = m26;
                }
                m36 = m31;
            }
            if (!(m36 == t11)) {
                u64 t18 = (u64)(m36 - v1);
                u64 v13 = (u64)(s32)At<u32>((void*)v0, 0x10);
                u64 t19 = (u64)((s64)t18 >> 2);
                u64 t20 = (u64)(t19 * 0xCCCCCCCCCCCCCCCDull);
                if (!(t20 == v13)) {
                    u64 v14 = At<u64>((void*)v0, 0x18);
                    u64 t21 = (u64)(v14 + t19 * 0xCCCCCCCCCCCCCCE0ull);
                    new ((frame + 0x20)) Result(Fn_7100740D64(a2, a1, a2, m8, m9, m10));
                    u64 v15 = At<u64>((void*)t21, 0x0);
                    u64 v16 = At<u64>(frame, 0x20);
                    if (!(v15 == v16)) {
                        u64 v17 = At<u64>((void*)t21, 0x8);
                        u32 m38;
                        for (;;) {
                            u32 t22 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t23 = (u32)(t22 - 0x1u);
                            u32 t24 = t22;
                            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t25 != 0) {
                                continue;
                            } else {
                                m38 = t23;
                                break;
                            }
                        }
                        if ((s32)m38 <= (s32)0x0u) {
                            u64 v18 = At<u64>((void*)t21, 0x8);
                            u64 v19 = At<u64>((void*)v18, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x8);
                            ((void (*)(u64))v20)(v18);
                        }
                        u64 v21 = At<u64>(frame, 0x20);
                        u64 v22 = At<u64>(frame, 0x28);
                        u64 v23 = (u64)Got_7101822E08;
                        At<u64>((void*)t21, 0x0) = v21;
                        At<u64>((void*)t21, 0x8) = v22;
                        At<u64>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x28) = v23;
                        for (;;) {
                            u32 t26 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t27 = (u32)(t26 + 0x1u);
                            u32 t28 = t26;
                            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t29 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v24 = At<u64>(frame, 0x28);
                    u32 m44;
                    for (;;) {
                        u32 t30 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t31 = (u32)(t30 - 0x1u);
                        u32 t32 = t30;
                        u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t33 != 0) {
                            continue;
                        } else {
                            m44 = t31;
                            break;
                        }
                    }
                    if ((s32)m44 <= (s32)0x0u) {
                        u64 v25 = At<u64>(frame, 0x28);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x8);
                        ((void (*)(u64))v27)(v25);
                    }
                    u64 v28 = self->mUnk30;
                    u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x18);
                    if ((u32)v29 != 0) {
                        u64 v30 = At<u64>((void*)v28, 0x20);
                        u64 t34 = (u64)(v30 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x14u);
                        u64 l7 = (u64)(u64)G_7101882B60;
                        u64 l8 = 0x358;
                        u64 l9 = v30;
                        u64 l10 = t34;
                        for (;;) {
                            u64 v31 = At<u64>((void*)l7, 0x8);
                            u64 v32 = (u64)(s32)At<u32>((void*)l7, 0x0);
                            u64 m75;
                            u64 m76;
                            u64 m77;
                            u64 m73;
                            u64 m74;
                            u64 t37 = (u64)((u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)(u32)l8);
                            u8* e11 = (u8*)((u64)((u8*)v31 + (t37)));
                            if ((u8*)v31 == e11) {
                                u64 t35 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)(u32)l8);
                                u64 m53;
                                u64 m54;
                                u64 m55;
                                u64 m51;
                                u64 m52;
                                if (v31 == t35) {
                                    At<u64>(frame, 0x10) = l9;
                                    At<u64>(frame, 0x18) = l10;
                                    u8 t36 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                                    if ((((u32)t36 >> 0) & 1) == 0) {
                                        u64 r3 = Fn___cxa_guard_acquire(G_7101882FF8);
                                        if (!((u32)r3 == 0)) {
                                            Fn_7100EC1864(G_7101882CA0);
                                            Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);
                                            Fn___cxa_guard_release(G_7101882FF8);
                                        }
                                    }
                                    u64 v33 = At<u64>(frame, 0x10);
                                    u64 v34 = At<u64>(frame, 0x18);
                                    m53 = (u64)(u64)G_7101882CA0;
                                    m54 = v33;
                                    m55 = v34;
                                    m51 = (u64)(u64)G_7101882B60;
                                    m52 = 0x358;
                                } else {
                                    m53 = v31;
                                    m54 = l9;
                                    m55 = l10;
                                    m51 = l7;
                                    m52 = l8;
                                }
                                m75 = m53;
                                m76 = m54;
                                m77 = m55;
                                m73 = m51;
                                m74 = m52;
                            } else {
                                u32 v35 = At<u32>((void*)l9, 0x0);
                                u64 m70;
                                u64 m71;
                                u64 m72;
                                u64 m68;
                                u64 m69;
                                u8* l12 = (u8*)(v31);
                                for (;;) {
                                    u32 v36 = At<u32>(l12, 0x0);
                                    if (v35 != v36) {
                                        u8* nl12 = l12 + 0x358;
                                        if (nl12 != e11) {
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            At<u64>(frame, 0x10) = l9;
                                            At<u64>(frame, 0x18) = l10;
                                            u8 t39 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                                            if ((((u32)t39 >> 0) & 1) == 0) {
                                                u64 r7 = Fn___cxa_guard_acquire(G_7101882FF8);
                                                if (!((u32)r7 == 0)) {
                                                    Fn_7100EC1864(G_7101882CA0);
                                                    Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);
                                                    Fn___cxa_guard_release(G_7101882FF8);
                                                }
                                            }
                                            u64 v37 = At<u64>(frame, 0x10);
                                            u64 v38 = At<u64>(frame, 0x18);
                                            m70 = (u64)(u64)G_7101882CA0;
                                            m71 = v37;
                                            m72 = v38;
                                            m68 = (u64)(u64)G_7101882B60;
                                            m69 = 0x358;
                                            break;
                                        }
                                    } else {
                                        u64 t40 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)(u32)l8);
                                        if ((u64)l12 == t40) {
                                            At<u64>(frame, 0x10) = l9;
                                            At<u64>(frame, 0x18) = l10;
                                            u8 t41 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                                            if ((((u32)t41 >> 0) & 1) == 0) {
                                                u64 r11 = Fn___cxa_guard_acquire(G_7101882FF8);
                                                if (!((u32)r11 == 0)) {
                                                    Fn_7100EC1864(G_7101882CA0);
                                                    Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);
                                                    Fn___cxa_guard_release(G_7101882FF8);
                                                }
                                            }
                                            u64 v39 = At<u64>(frame, 0x10);
                                            u64 v40 = At<u64>(frame, 0x18);
                                            m70 = (u64)(u64)G_7101882CA0;
                                            m71 = v39;
                                            m72 = v40;
                                            m68 = (u64)(u64)G_7101882B60;
                                            m69 = 0x358;
                                            break;
                                        } else {
                                            m70 = (u64)l12;
                                            m71 = l9;
                                            m72 = l10;
                                            m68 = l7;
                                            m69 = l8;
                                            break;
                                        }
                                    }
                                }
                                m75 = m70;
                                m76 = m71;
                                m77 = m72;
                                m73 = m68;
                                m74 = m69;
                            }
                            u64 v41 = (u64)(s32)At<u32>((void*)m75, 0x70);
                            u64 v42 = At<u64>((void*)m75, 0x78);
                            u32 v43 = At<u32>((void*)v3, 0x8);
                            u64 m84;
                            if ((s32)(u32)v41 < (s32)0x1u) {
                                m84 = v42;
                            } else {
                                u64 t42 = (u64)(v41 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m80;
                                u64 l13 = v42;
                                u64 l14 = t42;
                                for (;;) {
                                    u64 t43 = (u64)(l14 >> 1);
                                    u64 t44 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                                    u64 t45 = (u64)(l14 + t44);
                                    u64 t46 = (u64)&((f32*)(l13))[t43];
                                    u32 v44 = At<u32>((void*)t46, 0x0);
                                    u64 t47 = (u64)((v44 < v43) ? t45 : t43);
                                    u64 t48 = (u64)((v44 < v43) ? (u64)((u64)t46 + 0x4) : l13);
                                    if ((s64)t47 > (s64)0x0ull) {
                                        u64 nl13 = t48;
                                        u64 nl14 = t47;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m80 = t48;
                                        break;
                                    }
                                }
                                m84 = m80;
                            }
                            u64 t49 = (u64)&((f32*)(v42))[v41];
                            u64 m115;
                            u64 m116;
                            u64 m109;
                            u64 m110;
                            if (t49 == m84) {
                                m115 = m76;
                                m116 = m77;
                                m109 = m73;
                                m110 = m74;
                            } else {
                                u32 v45 = At<u32>((void*)m84, 0x0);
                                u64 m107;
                                u64 m108;
                                u64 m101;
                                u64 m102;
                                if (v43 >= v45) {
                                    u64 t50 = (u64)(m84 - v42);
                                    u64 v46 = At<u64>((void*)m75, 0x140);
                                    u64 t51 = (u64)&((f32*)(v46))[t50];
                                    u64 v47 = At<u64>((void*)t21, 0x0);
                                    u64 v48 = At<u64>((void*)t51, 0x0);
                                    u64 m99;
                                    u64 m100;
                                    u64 m94;
                                    u64 m95;
                                    if (v48 == v47) {
                                        m99 = m76;
                                        m100 = m77;
                                        m94 = m73;
                                        m95 = m74;
                                    } else {
                                        u64 t52 = (u64)((s64)t50 >> 2);
                                        u64 t53 = (u64)&((Stride<16>*)(v46))[t52];
                                        u64 v49 = At<u64>((void*)t53, 0x8);
                                        u32 m85;
                                        for (;;) {
                                            u32 t54 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t55 = (u32)(t54 - 0x1u);
                                            u32 t56 = t54;
                                            u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t57 != 0) {
                                                continue;
                                            } else {
                                                m85 = t55;
                                                break;
                                            }
                                        }
                                        u64 m89;
                                        u64 m90;
                                        u64 m91;
                                        u64 m87;
                                        u64 m88;
                                        if ((s32)m85 <= (s32)0x0u) {
                                            u64 v50 = At<u64>((void*)t53, 0x8);
                                            At<u64>(frame, 0x10) = m76;
                                            At<u64>(frame, 0x18) = m77;
                                            u64 v51 = At<u64>((void*)v50, 0x0);
                                            At<void*>(frame, 0x8) = (u8*)t53 + 0x8;
                                            u64 v52 = At<u64>((void*)v51, 0x8);
                                            ((void (*)(u64, u64))v52)(v50, JUNK_X(1));
                                            u64 v53 = At<u64>(frame, 0x8);
                                            u64 v54 = At<u64>(frame, 0x10);
                                            u64 v55 = At<u64>(frame, 0x18);
                                            m89 = v53;
                                            m90 = v54;
                                            m91 = v55;
                                            m87 = (u64)(u64)G_7101882B60;
                                            m88 = 0x358;
                                        } else {
                                            m89 = (u64)((u64)t53 + 0x8);
                                            m90 = m76;
                                            m91 = m77;
                                            m87 = m73;
                                            m88 = m74;
                                        }
                                        u64 v56 = At<u64>((void*)t21, 0x0);
                                        At<u64>((void*)t51, 0x0) = v56;
                                        u64 v57 = At<u64>((void*)t21, 0x8);
                                        At<u64>((void*)m89, 0x0) = v57;
                                        for (;;) {
                                            u32 t58 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t59 = (u32)(t58 + 0x1u);
                                            u32 t60 = t58;
                                            u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t61 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m99 = m90;
                                        m100 = m91;
                                        m94 = m87;
                                        m95 = m88;
                                    }
                                    m107 = m99;
                                    m108 = m100;
                                    m101 = m94;
                                    m102 = m95;
                                } else {
                                    m107 = m76;
                                    m108 = m77;
                                    m101 = m73;
                                    m102 = m74;
                                }
                                m115 = m107;
                                m116 = m108;
                                m109 = m101;
                                m110 = m102;
                            }
                            if ((u64)((u64)m115 + 0x14) != m116) {
                                u64 nl7 = m109;
                                u64 nl8 = m110;
                                u64 nl9 = (u64)((u64)m115 + 0x14);
                                u64 nl10 = m116;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}
