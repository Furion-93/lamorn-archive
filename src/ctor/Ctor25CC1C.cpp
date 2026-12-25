// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u64 G_7101874DF0 __asm__("g_7101874DF0");
extern ENGINE_API u8 G_7101882278[] __asm__("g_7101882278");
u64 Fn_710025CECC(u64, void*) __asm__("Fn_710025CECC");
void Fn_710025CFB8(void*, void*) __asm__("Fn_710025CFB8");
void Fn_710025CFFC(void*, u64) __asm__("Fn_710025CFFC");
void Fn_710025D1BC(void*, u64, u32) __asm__("Fn_710025D1BC");
u64 Fn_710025DCF0() __asm__("Fn_710025DCF0");
void Fn_710025DD7C(void*, void*) __asm__("Fn_710025DD7C");
u64 Fn_710030CEF0(u64, u64, u64) __asm__("Fn_710030CEF0");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
void Fn_Get25DE64(void*) __asm__("_Z9Get25DE64P9Obj25DE64mmmmmmmffffffff");
u64 Fn_HeapStringArray_D1Ev(void*) __asm__("_ZN15HeapStringArrayD1Ev");
void Fn_ReserveWordArray(void*, u64) __asm__("_Z16ReserveWordArrayP9WordArraym");
u64 Fn_String_C1EPKcm(void*, void*, u64, void*) __asm__("_ZN6StringC1EPKcm");

struct Obj25CC1C {
    u8 mPad0[0x58];
    u32 mUnk58;  // 0x58
};

void Fn_710025CC1C(Obj25CC1C* self) __asm__("Fn_710025CC1C");

// 0x710025CC1C
void Fn_710025CC1C(Obj25CC1C* self) {
    alignas(16) u8 frame[0x150];
    At<u32>(frame, 0x38) = 0x0;
    At<u8>(frame, 0x3C) = 0x0;
    At<u32>(frame, 0x40) = 0x0;
    At<void*>(frame, 0x148) = (frame + 0x48);
    At<u64>(frame, 0x138) = 0x0;
    At<u64>(frame, 0x140) = 0x0;
    u64 r0 = Fn_710025DCF0();
    void* m117;
    if (r0 == 0) {
        m117 = self;
    } else {
        u32 v0 = At<u32>(G_7101882278, 0x30);
        u32 v1 = self->mUnk58;
        u64 m4;
        if (v0 != v1) {
            u64 r1 = Fn_String_C1EPKcm((frame + 0x20), (u8*)self + 0x58, 0x4, (frame + 0x0));
            m4 = r1;
        } else {
            At<u64>(frame, 0x30) = 0x0;
            At<void*>(frame, 0x20) = G_71013BF994;
            At<u64>(frame, 0x28) = 0x0;
            m4 = r0;
        }
        u32 v2 = At<u32>((void*)r0, 0x88);
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)r0, 0x90);
            u64 l0 = m4;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x10);
                u64 v5 = At<u64>(G_7101882278, 0x10);
                u64 m105;
                if (v4 < v5) {
                    m105 = l0;
                } else {
                    u64 m104;
                    if (v5 == 0) {
                        u64 r2 = Fn_710025CECC(l1, (G_7101882278 + 0x18));
                        u64 m40;
                        if ((((u32)r2 >> 0) & 1) != 0) {
                            u64 v6 = At<u64>((void*)l1, 0x0);
                            Fn_710025D1BC((frame + 0x0), v6, 0x0);
                            u32 v7 = At<u32>(frame, 0x0);
                            if ((s32)v7 >= (s32)0x3u) {
                                u64 v8 = At<u64>(frame, 0x8);
                                u64 v9 = At<u64>(frame, 0x30);
                                u64 v10 = At<u64>((void*)v8, 0x28);
                                if (!((u8*)v10 != (u8*)v9)) {
                                    if (v10 == 0) {
                                        u64 v11 = (u64)(s32)At<u32>(frame, 0x38);
                                        Fn_710025CFB8((frame + 0x38), (u8*)v11 + 0x1);
                                        Fn_710025CFFC((frame + 0x38), l1);
                                    } else {
                                        u64 v12 = At<u64>((void*)v8, 0x18);
                                        u64 v13 = At<u64>(frame, 0x20);
                                        if ((u8*)v12 == (u8*)v13) {
                                            u64 v14 = (u64)(s32)At<u32>(frame, 0x38);
                                            Fn_710025CFB8((frame + 0x38), (u8*)v14 + 0x1);
                                            Fn_710025CFFC((frame + 0x38), l1);
                                        } else {
                                            u64 l2 = v13;
                                            u64 l3 = v10;
                                            u64 l4 = v12;
                                            for (;;) {
                                                u32 v15 = (u32)At<u8>((void*)l4, 0x0);
                                                u32 v16 = (u32)At<u8>((void*)l2, 0x0);
                                                if (v15 != v16) {
                                                    break;
                                                } else {
                                                    u64 t0 = (u64)(l3 - 0x1ull);
                                                    if (l3 != 0x1ull) {
                                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                                                        u64 nl3 = t0;
                                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        continue;
                                                    } else {
                                                        u64 v17 = (u64)(s32)At<u32>(frame, 0x38);
                                                        Fn_710025CFB8((frame + 0x38), (u8*)v17 + 0x1);
                                                        Fn_710025CFFC((frame + 0x38), l1);
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 v18 = (u64)(s32)At<u32>(frame, 0x38);
                                Fn_710025CFB8((frame + 0x38), (u8*)v18 + 0x1);
                                Fn_710025CFFC((frame + 0x38), l1);
                            }
                            u64 r12 = Fn_HeapStringArray_D1Ev((frame + 0x0));
                            m40 = r12;
                        } else {
                            m40 = r2;
                        }
                        m104 = m40;
                    } else {
                        u64 v19 = At<u64>((void*)l1, 0x0);
                        u64 v20 = At<u64>(G_7101882278, 0);
                        u32 v21 = (u32)At<u8>((void*)v19, 0x0);
                        u32 t1 = (u32)(v21 - 0x61u);
                        u32 t2 = (u32)(v21 - 0x20u);
                        u32 v22 = (u32)At<u8>((void*)v20, 0x0);
                        u32 t3 = (u32)((t1 < 0x1Au) ? t2 : v21);
                        u32 t4 = (u32)(t3 & 0xFFu);
                        u32 t5 = (u32)(v22 - 0x61u);
                        u32 t6 = (u32)(v22 - 0x20u);
                        u32 t7 = (u32)((t5 < 0x1Au) ? t6 : v22);
                        u64 m103;
                        if (t4 != (u32)(u8)t7) {
                            m103 = l0;
                        } else {
                            u64 m102;
                            u64 l5 = 0x0;
                            for (;;) {
                                if ((u64)(u64)((u8*)v5 - 0x1) == l5) {
                                    u64 r13 = Fn_710025CECC(l1, (G_7101882278 + 0x18));
                                    if ((((u32)r13 >> 0) & 1) != 0) {
                                        u64 v23 = At<u64>((void*)l1, 0x0);
                                        Fn_710025D1BC((frame + 0x0), v23, 0x0);
                                        u32 v24 = At<u32>(frame, 0x0);
                                        if ((s32)v24 >= (s32)0x3u) {
                                            u64 v25 = At<u64>(frame, 0x8);
                                            u64 v26 = At<u64>(frame, 0x30);
                                            u64 v27 = At<u64>((void*)v25, 0x28);
                                            if (!((u8*)v27 != (u8*)v26)) {
                                                if (v27 == 0) {
                                                    u64 v28 = (u64)(s32)At<u32>(frame, 0x38);
                                                    Fn_710025CFB8((frame + 0x38), (u8*)v28 + 0x1);
                                                    Fn_710025CFFC((frame + 0x38), l1);
                                                } else {
                                                    u64 v29 = At<u64>((void*)v25, 0x18);
                                                    u64 v30 = At<u64>(frame, 0x20);
                                                    if ((u8*)v29 == (u8*)v30) {
                                                        u64 v31 = (u64)(s32)At<u32>(frame, 0x38);
                                                        Fn_710025CFB8((frame + 0x38), (u8*)v31 + 0x1);
                                                        Fn_710025CFFC((frame + 0x38), l1);
                                                    } else {
                                                        u64 l6 = v30;
                                                        u64 l7 = v27;
                                                        u64 l8 = v29;
                                                        for (;;) {
                                                            u32 v32 = (u32)At<u8>((void*)l8, 0x0);
                                                            u32 v33 = (u32)At<u8>((void*)l6, 0x0);
                                                            if (v32 != v33) {
                                                                break;
                                                            } else {
                                                                u64 t8 = (u64)(l7 - 0x1ull);
                                                                if (l7 != 0x1ull) {
                                                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                                                    u64 nl7 = t8;
                                                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                                                    l6 = nl6;
                                                                    l7 = nl7;
                                                                    l8 = nl8;
                                                                    continue;
                                                                } else {
                                                                    u64 v34 = (u64)(s32)At<u32>(frame, 0x38);
                                                                    Fn_710025CFB8((frame + 0x38), (u8*)v34 + 0x1);
                                                                    Fn_710025CFFC((frame + 0x38), l1);
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 v35 = (u64)(s32)At<u32>(frame, 0x38);
                                            Fn_710025CFB8((frame + 0x38), (u8*)v35 + 0x1);
                                            Fn_710025CFFC((frame + 0x38), l1);
                                        }
                                        u64 r23 = Fn_HeapStringArray_D1Ev((frame + 0x0));
                                        m102 = r23;
                                        break;
                                    } else {
                                        m102 = r13;
                                        break;
                                    }
                                } else {
                                    u64 t9 = (u64)((u8*)v19 + 0x1) + l5;
                                    u32 v36 = (u32)At<u8>((void*)t9, 0x0);
                                    u32 t10 = (u32)(v36 - 0x61u);
                                    u32 t11 = (u32)(v36 - 0x20u);
                                    u32 t12 = (u32)((t10 < 0x1Au) ? t11 : v36);
                                    u64 t13 = (u64)((u8*)v20 + 0x1) + l5;
                                    u32 v37 = (u32)At<u8>((void*)t13, 0x0);
                                    u32 t14 = (u32)(t12 & 0xFFu);
                                    u32 t15 = (u32)(v37 - 0x61u);
                                    u32 t16 = (u32)(v37 - 0x20u);
                                    u32 t17 = (u32)((t15 < 0x1Au) ? t16 : v37);
                                    if (t14 == (u32)(u8)t17) {
                                        l5 = (u64)(u64)(u8*)l5 + 0x1;
                                        continue;
                                    } else {
                                        if ((u64)(u64)((u8*)l5 + 0x1) < v5) {
                                            m102 = l0;
                                            break;
                                        } else {
                                            u64 r24 = Fn_710025CECC(l1, (G_7101882278 + 0x18));
                                            if ((((u32)r24 >> 0) & 1) != 0) {
                                                u64 v38 = At<u64>((void*)l1, 0x0);
                                                Fn_710025D1BC((frame + 0x0), v38, 0x0);
                                                u32 v39 = At<u32>(frame, 0x0);
                                                if ((s32)v39 >= (s32)0x3u) {
                                                    u64 v40 = At<u64>(frame, 0x8);
                                                    u64 v41 = At<u64>(frame, 0x30);
                                                    u64 v42 = At<u64>((void*)v40, 0x28);
                                                    if (!((u8*)v42 != (u8*)v41)) {
                                                        if (v42 == 0) {
                                                            u64 v43 = (u64)(s32)At<u32>(frame, 0x38);
                                                            Fn_710025CFB8((frame + 0x38), (u8*)v43 + 0x1);
                                                            Fn_710025CFFC((frame + 0x38), l1);
                                                        } else {
                                                            u64 v44 = At<u64>((void*)v40, 0x18);
                                                            u64 v45 = At<u64>(frame, 0x20);
                                                            if ((u8*)v44 == (u8*)v45) {
                                                                u64 v46 = (u64)(s32)At<u32>(frame, 0x38);
                                                                Fn_710025CFB8((frame + 0x38), (u8*)v46 + 0x1);
                                                                Fn_710025CFFC((frame + 0x38), l1);
                                                            } else {
                                                                u64 l9 = v45;
                                                                u64 l10 = v42;
                                                                u64 l11 = v44;
                                                                for (;;) {
                                                                    u32 v47 = (u32)At<u8>((void*)l11, 0x0);
                                                                    u32 v48 = (u32)At<u8>((void*)l9, 0x0);
                                                                    if (v47 != v48) {
                                                                        break;
                                                                    } else {
                                                                        u64 t18 = (u64)(l10 - 0x1ull);
                                                                        if (l10 != 0x1ull) {
                                                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                                                                            u64 nl10 = t18;
                                                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                                                                            l9 = nl9;
                                                                            l10 = nl10;
                                                                            l11 = nl11;
                                                                            continue;
                                                                        } else {
                                                                            u64 v49 = (u64)(s32)At<u32>(frame, 0x38);
                                                                            Fn_710025CFB8((frame + 0x38), (u8*)v49 + 0x1);
                                                                            Fn_710025CFFC((frame + 0x38), l1);
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    u64 v50 = (u64)(s32)At<u32>(frame, 0x38);
                                                    Fn_710025CFB8((frame + 0x38), (u8*)v50 + 0x1);
                                                    Fn_710025CFFC((frame + 0x38), l1);
                                                }
                                                u64 r34 = Fn_HeapStringArray_D1Ev((frame + 0x0));
                                                m102 = r34;
                                                break;
                                            } else {
                                                m102 = r24;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            m103 = m102;
                        }
                        m104 = m103;
                    }
                    m105 = m104;
                }
                u64 v51 = At<u64>((void*)r0, 0x90);
                u64 v52 = (u64)(s32)At<u32>((void*)r0, 0x88);
                u64 t19 = (u64)(v51 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x18u);
                if ((u8*)((u8*)l1 + 0x18) != (u8*)t19) {
                    u64 nl0 = m105;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v53 = At<u64>(frame, 0x28);
        if (v53 != 0) {
            u32 m113;
            for (;;) {
                u32 t20 = __atomic_load_n((u32*)((u8*)v53 + 0x8), __ATOMIC_ACQUIRE);
                u32 t21 = (u32)(t20 - 0x1u);
                u32 t22 = t20;
                u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v53 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t23 != 0) {
                    continue;
                } else {
                    m113 = (u32)(t20 != 0x1u);
                    break;
                }
            }
            if (!(m113 != 0)) {
                u64 v54 = At<u64>(frame, 0x28);
                Fn_Free(v54, 0x0);
            }
        }
        m117 = self;
    }
    u64 v55 = (u64)(s32)At<u32>(frame, 0x38);
    At<u32>((void*)m117, 0x20) = 0x0;
    Fn_ReserveWordArray((u8*)m117 + 0x20, v55);
    u64 v56 = (u64)(s32)At<u32>(frame, 0x38);
    if (!((u32)v56 == 0)) {
        u64 v57 = At<u64>(frame, 0x148);
        u64 t24 = (u64)(v56 + (v56 << 1));
        u64 t25 = (u64)(t24 << 3);
        u64 l12 = v57;
        u64 l13 = t25;
        for (;;) {
            u64 v58 = G_7101874DF0;
            u64 r37 = Fn_710030CEF0(v58, l12, 0x3);
            At<u64>(frame, 0x0) = r37;
            Fn_710025DD7C((u8*)m117 + 0x20, (frame + 0x0));
            u64 t26 = (u64)(l13 - 0x18ull);
            if (l13 != 0x18ull) {
                u64 nl12 = (u64)(u64)(u8*)l12 + 0x18;
                u64 nl13 = t26;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                break;
            }
        }
    }
    At<u32>((void*)m117, 0x5C) = 0x4;
    Fn_Get25DE64((frame + 0x38));
}
