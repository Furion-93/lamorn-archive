// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B3250[] __asm__("g_71017B3250");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj59EEAC {
    u8 mPad0[0x3C];
    u16 mUnk3C;  // 0x3C
    u8 mPad3E[0xA];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x68];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u64 mUnkD0;  // 0xD0
};

void Init59EEAC(Obj59EEAC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710059EEAC
void Init59EEAC(Obj59EEAC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk3C;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    if (!(v0 == 0)) {
        u64 l11 = 0x0;
        for (;;) {
            u64 v1 = self->mUnk48;
            u64 t0 = (u64)&((u64*)(v1))[l11];
            u64 v2 = At<u64>((void*)t0, 0x0);
            if (v2 != 0) {
                u32 v3 = (u32)At<u16>((void*)v2, 0x11);
                u32 t1 = (u32)(v3 & 0x7Fu);
                if (t1 == 0x1u) {
                    u32 v4 = At<u32>((void*)v2, 0x20);
                    At<u32>(frame, 0x0) = 0x0;
                    u32 v5 = At<u32>(frame, 0x4);
                    u32 m10;
                    if (v4 > v5) {
                        u64 t2 = (u64)(s32)v4;
                        u64 t3 = (u64)(t2 << 2);
                        u64 r0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                        u64 v6 = (u64)(s32)At<u32>(frame, 0x0);
                        u64 v7 = At<u64>(frame, 0x8);
                        u64 m2;
                        if ((u32)v6 == 0) {
                            m2 = v7;
                        } else {
                            u64 t4 = (u64)(v6 << 2);
                            u64 l17 = v7;
                            u64 l18 = t4;
                            u64 l19 = r0;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l17, 0x0);
                                u64 t5 = (u64)(l18 - 0x4ull);
                                At<u32>((void*)l19, 0x0) = v8;
                                if (l18 != 0x4ull) {
                                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x4;
                                    u64 nl18 = t5;
                                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v9 = At<u64>(frame, 0x8);
                            m2 = v9;
                        }
                        Pair2 p1 = Fn_Free(m2);
                        u64 y1 = p1.y;
                        At<u32>(frame, 0x4) = v4;
                        u32 v10 = At<u32>((void*)v2, 0x20);
                        At<u64>(frame, 0x8) = r0;
                        m10 = v10;
                    } else {
                        m10 = v4;
                    }
                    if (!((s32)m10 < (s32)0x2u)) {
                        u64 v11 = At<u64>((void*)v2, 0x28);
                        u64 l21 = v11;
                        u64 l22 = 0x0;
                        for (;;) {
                            u32 v12 = (u32)At<u8>((void*)l21, 0x1);
                            u32 t6 = (u32)((s32)(u32)(v12 << 25) >> 25);
                            u64 t7 = (u64)&((u64*)(G_71017B3250))[(u64)(s32)t6];
                            u64 v13 = At<u64>((void*)t7, 0x0);
                            Pair2 p2 = ((Pair2 (*)(u64, void*))v13)(l21, (frame + 0x0));
                            u64 y2 = p2.y;
                            u32 v14 = At<u32>((void*)v2, 0x20);
                            u32 t8 = (u32)((u32)l22 + 0x1u);
                            u32 t9 = (u32)(v14 - 0x1u);
                            if ((s32)t8 < (s32)t9) {
                                u64 nl21 = (u64)(u64)(u8*)l21 + 0x8;
                                u64 nl22 = (u64)t8;
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v15 = (u64)(s32)At<u32>(frame, 0x0);
                    if (!((u32)v15 == 0)) {
                        u64 v16 = self->mUnk48;
                        u64 t10 = (u64)(v15 << 2);
                        u64 v17 = At<u64>(frame, 0x8);
                        u32 v18 = (u32)self->mUnk3C;
                        u64 l23 = t10;
                        u64 l24 = v17;
                        for (;;) {
                            u32 v19 = At<u32>((void*)l24, 0x0);
                            if (((v19 >> 31) & 1) != 0) {
                                u64 t11 = (u64)&((u64*)(v16))[l11];
                                At<u64>((void*)t11, 0x0) = 0x0;
                                u32 m28;
                                for (;;) {
                                    u32 t12 = __atomic_load_n((u32*)((u8*)v2 + 0x18), __ATOMIC_ACQUIRE);
                                    u32 t13 = (u32)(t12 - 0x1u);
                                    u32 t14 = t12;
                                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x18), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t15 != 0) {
                                        continue;
                                    } else {
                                        m28 = (u32)(t12 != 0x1u);
                                        break;
                                    }
                                }
                                if (m28 != 0) {
                                    break;
                                } else {
                                    u64 v20 = At<u64>((void*)v2, 0x0);
                                    u64 v21 = At<u64>((void*)v20, 0x8);
                                    Pair2 p3 = ((Pair2 (*)(u64))v21)(v2);
                                    u64 y3 = p3.y;
                                    break;
                                }
                            } else {
                                if ((s32)v19 >= (s32)v18) {
                                    u64 t16 = (u64)&((u64*)(v16))[l11];
                                    At<u64>((void*)t16, 0x0) = 0x0;
                                    u32 m31;
                                    for (;;) {
                                        u32 t17 = __atomic_load_n((u32*)((u8*)v2 + 0x18), __ATOMIC_ACQUIRE);
                                        u32 t18 = (u32)(t17 - 0x1u);
                                        u32 t19 = t17;
                                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x18), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t20 != 0) {
                                            continue;
                                        } else {
                                            m31 = (u32)(t17 != 0x1u);
                                            break;
                                        }
                                    }
                                    if (m31 != 0) {
                                        break;
                                    } else {
                                        u64 v22 = At<u64>((void*)v2, 0x0);
                                        u64 v23 = At<u64>((void*)v22, 0x8);
                                        Pair2 p4 = ((Pair2 (*)(u64))v23)(v2);
                                        u64 y4 = p4.y;
                                        break;
                                    }
                                } else {
                                    u64 t21 = (u64)&((u64*)(v16))[(u64)v19];
                                    u64 v24 = At<u64>((void*)t21, 0x0);
                                    if (v24 == 0) {
                                        u64 t22 = (u64)&((u64*)(v16))[l11];
                                        At<u64>((void*)t22, 0x0) = 0x0;
                                        u32 m34;
                                        for (;;) {
                                            u32 t23 = __atomic_load_n((u32*)((u8*)v2 + 0x18), __ATOMIC_ACQUIRE);
                                            u32 t24 = (u32)(t23 - 0x1u);
                                            u32 t25 = t23;
                                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x18), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t26 != 0) {
                                                continue;
                                            } else {
                                                m34 = (u32)(t23 != 0x1u);
                                                break;
                                            }
                                        }
                                        if (m34 != 0) {
                                            break;
                                        } else {
                                            u64 v25 = At<u64>((void*)v2, 0x0);
                                            u64 v26 = At<u64>((void*)v25, 0x8);
                                            Pair2 p5 = ((Pair2 (*)(u64))v26)(v2);
                                            u64 y5 = p5.y;
                                            break;
                                        }
                                    } else {
                                        u64 t27 = (u64)(l23 - 0x4ull);
                                        if (l23 != 0x4ull) {
                                            u64 nl23 = t27;
                                            u64 nl24 = (u64)(u64)(u8*)l24 + 0x4;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (!(t1 != 0x2u)) {
                        u32 v27 = At<u32>((void*)v2, 0x28);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 v28 = At<u32>(frame, 0x4);
                        u32 m57;
                        if (v27 > v28) {
                            u64 t28 = (u64)(s32)v27;
                            u64 t29 = (u64)(t28 << 2);
                            u64 r6 = Fn__ZnamPKcPv(t29, G_71013B3A56, 0x0);
                            u64 v29 = (u64)(s32)At<u32>(frame, 0x0);
                            u64 v30 = At<u64>(frame, 0x8);
                            u64 m49;
                            if ((u32)v29 == 0) {
                                m49 = v30;
                            } else {
                                u64 t30 = (u64)(v29 << 2);
                                u64 l25 = v30;
                                u64 l26 = t30;
                                u64 l27 = r6;
                                for (;;) {
                                    u32 v31 = At<u32>((void*)l25, 0x0);
                                    u64 t31 = (u64)(l26 - 0x4ull);
                                    At<u32>((void*)l27, 0x0) = v31;
                                    if (l26 != 0x4ull) {
                                        u64 nl25 = (u64)(u64)(u8*)l25 + 0x4;
                                        u64 nl26 = t31;
                                        u64 nl27 = (u64)(u64)(u8*)l27 + 0x4;
                                        l25 = nl25;
                                        l26 = nl26;
                                        l27 = nl27;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v32 = At<u64>(frame, 0x8);
                                m49 = v32;
                            }
                            Pair2 p7 = Fn_Free(m49);
                            u64 y7 = p7.y;
                            At<u32>(frame, 0x4) = v27;
                            u32 v33 = At<u32>((void*)v2, 0x28);
                            At<u64>(frame, 0x8) = r6;
                            m57 = v33;
                        } else {
                            m57 = v27;
                        }
                        if (!((s32)m57 < (s32)0x1u)) {
                            u64 l30 = 0x0;
                            for (;;) {
                                u32 v34 = At<u32>(frame, 0x0);
                                u32 v35 = At<u32>(frame, 0x4);
                                u32 m60;
                                if ((s32)v34 >= (s32)v35) {
                                    u32 t32 = (u32)(v35 << 1);
                                    u32 t33 = (u32)((v35 == 0x0u) ? 0x4u : t32);
                                    u64 t34 = (u64)(s32)t33;
                                    Pair2 p8 = Fn_SoundVoiceHeap_Reserve((frame + 0x0), t34);
                                    u64 y8 = p8.y;
                                    u32 v36 = At<u32>(frame, 0x0);
                                    m60 = v36;
                                } else {
                                    m60 = v34;
                                }
                                u32 t35 = (u32)(m60 + 0x1u);
                                u64 v37 = At<u64>(frame, 0x8);
                                At<u32>(frame, 0x0) = t35;
                                u64 t36 = (u64)&((f32*)(v2 + 0x48))[l30];
                                u32 v38 = At<u32>((void*)t36, 0x0);
                                u64 t37 = (u64)&((f32*)(v37))[(u64)(s32)m60];
                                At<u32>((void*)t37, 0x0) = v38;
                                u64 v39 = (u64)(s32)At<u32>((void*)v2, 0x28);
                                if ((s64)(u64)(u64)((u8*)l30 + 0x1) < (s64)v39) {
                                    u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                                    l30 = nl30;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v40 = (u64)(s32)At<u32>(frame, 0x0);
                        if (!((u32)v40 == 0)) {
                            u64 v41 = self->mUnk48;
                            u64 t38 = (u64)(v40 << 2);
                            u64 v42 = At<u64>(frame, 0x8);
                            u32 v43 = (u32)self->mUnk3C;
                            u64 l31 = t38;
                            u64 l32 = v42;
                            for (;;) {
                                u32 v44 = At<u32>((void*)l32, 0x0);
                                if (((v44 >> 31) & 1) != 0) {
                                    u64 t39 = (u64)&((u64*)(v41))[l11];
                                    At<u64>((void*)t39, 0x0) = 0x0;
                                    u32 m71;
                                    for (;;) {
                                        u32 t40 = __atomic_load_n((u32*)((u8*)v2 + 0x18), __ATOMIC_ACQUIRE);
                                        u32 t41 = (u32)(t40 - 0x1u);
                                        u32 t42 = t40;
                                        u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x18), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t43 != 0) {
                                            continue;
                                        } else {
                                            m71 = (u32)(t40 != 0x1u);
                                            break;
                                        }
                                    }
                                    if (m71 != 0) {
                                        break;
                                    } else {
                                        u64 v45 = At<u64>((void*)v2, 0x0);
                                        u64 v46 = At<u64>((void*)v45, 0x8);
                                        Pair2 p9 = ((Pair2 (*)(u64))v46)(v2);
                                        u64 y9 = p9.y;
                                        break;
                                    }
                                } else {
                                    if ((s32)v44 >= (s32)v43) {
                                        u64 t44 = (u64)&((u64*)(v41))[l11];
                                        At<u64>((void*)t44, 0x0) = 0x0;
                                        u32 m74;
                                        for (;;) {
                                            u32 t45 = __atomic_load_n((u32*)((u8*)v2 + 0x18), __ATOMIC_ACQUIRE);
                                            u32 t46 = (u32)(t45 - 0x1u);
                                            u32 t47 = t45;
                                            u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x18), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t48 != 0) {
                                                continue;
                                            } else {
                                                m74 = (u32)(t45 != 0x1u);
                                                break;
                                            }
                                        }
                                        if (m74 != 0) {
                                            break;
                                        } else {
                                            u64 v47 = At<u64>((void*)v2, 0x0);
                                            u64 v48 = At<u64>((void*)v47, 0x8);
                                            Pair2 p10 = ((Pair2 (*)(u64))v48)(v2);
                                            u64 y10 = p10.y;
                                            break;
                                        }
                                    } else {
                                        u64 t49 = (u64)&((u64*)(v41))[(u64)v44];
                                        u64 v49 = At<u64>((void*)t49, 0x0);
                                        if (v49 == 0) {
                                            u64 t50 = (u64)&((u64*)(v41))[l11];
                                            At<u64>((void*)t50, 0x0) = 0x0;
                                            u32 m77;
                                            for (;;) {
                                                u32 t51 = __atomic_load_n((u32*)((u8*)v2 + 0x18), __ATOMIC_ACQUIRE);
                                                u32 t52 = (u32)(t51 - 0x1u);
                                                u32 t53 = t51;
                                                u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x18), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t54 != 0) {
                                                    continue;
                                                } else {
                                                    m77 = (u32)(t51 != 0x1u);
                                                    break;
                                                }
                                            }
                                            if (m77 != 0) {
                                                break;
                                            } else {
                                                u64 v50 = At<u64>((void*)v2, 0x0);
                                                u64 v51 = At<u64>((void*)v50, 0x8);
                                                Pair2 p11 = ((Pair2 (*)(u64))v51)(v2);
                                                u64 y11 = p11.y;
                                                break;
                                            }
                                        } else {
                                            u64 t55 = (u64)(l31 - 0x4ull);
                                            if (l31 != 0x4ull) {
                                                u64 nl31 = t55;
                                                u64 nl32 = (u64)(u64)(u8*)l32 + 0x4;
                                                l31 = nl31;
                                                l32 = nl32;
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
            }
            u32 v52 = (u32)self->mUnk3C;
            if ((u64)(u64)((u8*)l11 + 0x1) < (u64)v52) {
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v53 = self->mUnkD0;
    if (!(v53 == 0)) {
        u32 v54 = At<u32>((void*)v53, 0x0);
        if (!((s32)v54 < (s32)0x1u)) {
            u64 l34 = 0x0;
            u64 l35 = v53;
            u64 l36 = (u64)v54;
            for (;;) {
                u64 v55 = At<u64>((void*)l35, 0x8);
                u64 v56 = self->mUnk48;
                u64 t56 = (u64)&((u64*)(v55))[l34];
                u64 v57 = At<u64>((void*)t56, 0x0);
                u64 v58 = (u64)(s16)At<u16>((void*)v57, 0x0);
                u64 t57 = (u64)&((u64*)(v56))[v58];
                u64 v59 = At<u64>((void*)t57, 0x0);
                u64 m97;
                u64 m96;
                if (v59 != 0) {
                    u64 v60 = At<u64>((void*)v59, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x50);
                    ((u64 (*)(u64, void*))v61)(v59, (u8*)v57 + 0x4);
                    u64 v62 = self->mUnkD0;
                    u32 v63 = At<u32>((void*)v62, 0x0);
                    m97 = (u64)v63;
                    m96 = v62;
                } else {
                    m97 = l36;
                    m96 = l35;
                }
                if ((s64)(u64)(u64)((u8*)l34 + 0x1) < (s64)(u64)(s32)(u32)m97) {
                    u64 nl34 = (u64)(u64)(u8*)l34 + 0x1;
                    u64 nl35 = m96;
                    u64 nl36 = m97;
                    l34 = nl34;
                    l35 = nl35;
                    l36 = nl36;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v64 = self->mUnkB8;
    if (!(v64 == 0)) {
        u32 v65 = (u32)At<u16>((void*)v64, 0xC);
        u64 t58 = (u64)(v64 + (u64)v65);
        u32 v66 = (u32)At<u16>((void*)v64, 0xA);
        u32 v67 = (u32)At<u16>((void*)v64, 0xE);
        u64 t59 = (u64)(v64 + (u64)v66);
        u32 v68 = (u32)self->mUnk3C;
        u64 m112;
        if (v68 == 0) {
            m112 = v64;
        } else {
            u64 v69 = (u64)(s16)At<u16>((void*)v64, 0x10);
            u64 t60 = (u64)&((Stride<16>*)(t58))[v69];
            u64 v70 = (u64)(s16)At<u16>((void*)v64, 0x12);
            u64 t61 = (u64)(t59 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0xCu);
            u64 l38 = 0x0;
            u64 l39 = (u64)v68;
            for (;;) {
                u64 v71 = self->mUnk48;
                u64 t62 = (u64)&((u64*)(v71))[l38];
                u64 v72 = At<u64>((void*)t62, 0x0);
                u64 m107;
                if (v72 != 0) {
                    u64 v73 = At<u64>((void*)v72, 0x0);
                    u64 v74 = At<u64>((void*)v73, 0x40);
                    ((void (*)(u64, u64))v74)(v72, t60);
                    u64 v75 = At<u64>((void*)v72, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x48);
                    ((u64 (*)(u64, u64))v76)(v72, t61);
                    u32 v77 = (u32)self->mUnk3C;
                    m107 = (u64)v77;
                } else {
                    m107 = l39;
                }
                if ((u64)(u64)((u8*)l38 + 0x1) < (u64)(u32)(u32)m107) {
                    u64 nl38 = (u64)(u64)(u8*)l38 + 0x1;
                    u64 nl39 = m107;
                    l38 = nl38;
                    l39 = nl39;
                    continue;
                } else {
                    break;
                }
            }
            u64 v78 = self->mUnkB8;
            m112 = v78;
        }
        u32 v79 = (u32)(s16)At<u16>((void*)m112, 0x4);
        u64 m122;
        if ((s32)v79 < (s32)0x1u) {
            m122 = m112;
        } else {
            u64 m118;
            u64 l41 = t58;
            u64 l42 = 0x0;
            u64 l43 = m112;
            for (;;) {
                u64 v80 = (u64)(s32)At<u32>((void*)l41, 0x0);
                u64 m116;
                if ((u32)((u32)v80 + 0x1u) == 0) {
                    m116 = l43;
                } else {
                    u64 v81 = self->mUnk48;
                    u64 t63 = (u64)&((u64*)(v81))[v80];
                    u64 v82 = At<u64>((void*)t63, 0x0);
                    u64 m114;
                    if (v82 != 0) {
                        u64 v83 = At<u64>((void*)v82, 0x0);
                        u64 v84 = At<u64>((void*)v83, 0x40);
                        ((u64 (*)(u64, u64))v84)(v82, l41);
                        u64 v85 = self->mUnkB8;
                        m114 = v85;
                    } else {
                        m114 = l43;
                    }
                    m116 = m114;
                }
                u64 v86 = (u64)(s16)At<u16>((void*)m116, 0x4);
                if ((s64)(u64)(u64)((u8*)l42 + 0x1) < (s64)v86) {
                    u64 nl41 = (u64)(u64)(u8*)l41 + 0x10;
                    u64 nl42 = (u64)(u64)(u8*)l42 + 0x1;
                    u64 nl43 = m116;
                    l41 = nl41;
                    l42 = nl42;
                    l43 = nl43;
                    continue;
                } else {
                    m118 = m116;
                    break;
                }
            }
            m122 = m118;
        }
        u32 v87 = (u32)(s16)At<u16>((void*)m122, 0x6);
        if (!((s32)v87 < (s32)0x1u)) {
            u64 t64 = (u64)((u64)v67 + v64);
            u64 t65 = (u64)(t64 + 0x2ull);
            u64 l45 = 0x0;
            u64 l46 = t65;
            u64 l47 = m122;
            for (;;) {
                u64 v88 = (u64)(s16)At<u16>((void*)l46, -0x2);
                u64 m127;
                if ((u64)(v88 + 0x1ull) == 0) {
                    m127 = l47;
                } else {
                    u64 v89 = self->mUnk48;
                    u64 t66 = (u64)&((u64*)(v89))[v88];
                    u64 v90 = At<u64>((void*)t66, 0x0);
                    u64 m125;
                    if (v90 != 0) {
                        u64 v91 = (u64)(s16)At<u16>((void*)l46, 0x0);
                        u64 t67 = (u64)(t59 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0xCu);
                        u64 v92 = At<u64>((void*)v90, 0x0);
                        u64 v93 = At<u64>((void*)v92, 0x48);
                        ((u64 (*)(u64, u64))v93)(v90, t67);
                        u64 v94 = self->mUnkB8;
                        m125 = v94;
                    } else {
                        m125 = l47;
                    }
                    m127 = m125;
                }
                u64 v95 = (u64)(s16)At<u16>((void*)m127, 0x6);
                if ((s64)(u64)(u64)((u8*)l45 + 0x1) < (s64)v95) {
                    u64 nl45 = (u64)(u64)(u8*)l45 + 0x1;
                    u64 nl46 = (u64)(u64)(u8*)l46 + 0x6;
                    u64 nl47 = m127;
                    l45 = nl45;
                    l46 = nl46;
                    l47 = nl47;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v96 = At<u64>(frame, 0x8);
    if (v96 != 0) {
        HeapFree((void*)v96);
    }
}
