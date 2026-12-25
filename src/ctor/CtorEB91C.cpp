// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern const u32 G_71013D0954 __asm__("g_71013D0954");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000EBD10(void*, void*, u64) __asm__("Fn_71000EBD10");
u64 Fn_71000EBF18(void*) __asm__("Fn_71000EBF18");
u32 Fn_71000EBF24(void*, void*, u64, u64) __asm__("Fn_71000EBF24");
void Fn_71000EC1A0(u64, void*, u64, void*) __asm__("Fn_71000EC1A0");
u64 Fn_71000EC490(void*) __asm__("Fn_71000EC490");
void Fn_71000EC628(u64, u64) __asm__("Fn_71000EC628");
u64 Fn_710062C754(void*, void*, void*, u64, u64, u64) __asm__("Fn_710062C754");
u64 Fn_71011F0E88(u64, void*) __asm__("Fn_71011F0E88");
void Fn_CEntityComponent_SendState(u64, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
bool Fn_GetEC958(void*, u64) __asm__("_Z8GetEC958P8ObjEC958Ph");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjEB91C {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
};

u64 Fn_71000EB91C(ObjEB91C* self, u8* a1, u8* a2, u64 a3, u64 a4) __asm__("Fn_71000EB91C");

// 0x71000EB91C
u64 Fn_71000EB91C(ObjEB91C* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = self->mUnk00;
    if (v0 > 0x1Fu) {
        goto tail0;
    } else {
        u64 r0 = Fn_71000EBD10(a2, a1, a3);
        if ((((u32)r0 >> 0) & 1) == 0) {
            goto tail0;
        } else {
            u64 v1 = At<u64>(a1, 0x10);
            u64 v2 = At<u64>((void*)v1, 0x8);
            u64 t0 = (u64)((u8*)v2) + 0x7F5D0ull;
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x1A0);
            u64 m6;
            u64 m4;
            if (v4 == 0) {
                m6 = (u64)(u64)G_71013CB294;
                m4 = r0;
            } else {
                u64 r1 = Fn_71000EC490((u8*)v4 + 0x98);
                m6 = r1;
                m4 = r1;
            }
            u32 v5 = At<u32>(a2, 0x38);
            if ((u32)(v5 + 0x1u) == 0) {
                goto tail2;
            } else {
                u64 t1 = (u64)((u64)v5 & 0xFFFFull);
                u64 t2 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)t1 * (u64)(u64)(u32)0x18u);
                u64 v6 = At<u64>((void*)t2, 0x90);
                if (v6 == 0) {
                    goto tail2;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x12C);
                    u32 m137;
                    if (v7 != v5) {
                        goto tail2;
                    } else {
                        u64 v8 = At<u64>(a2, 0x30);
                        u32 v9 = At<u32>((void*)v8, 0x270);
                        bool m19;
                        if (!(v9 == 0)) {
                            goto tail5;
                        }
                        {
                            u32 r2 = Fn_71000EBF24(self, a2, m6, v6);
                            if (r2 == 0x2u) {
                                goto tail5;
                            }
                            u64 v10 = At<u64>(a2, 0x20);
                            Fn_71000EC1A0(v6, a1, v10, (u8*)self + 0x4A0);
                            m19 = 0x1;
                            goto tail6;
                        }
                        tail5:;
                        {
                            m19 = 0x0;
                        }
                        tail6:;
                        u64 v11 = At<u64>(a2, 0x30);
                        u32 v12 = (u32)At<u8>((void*)v11, 0x2B8);
                        if (v12 != 0) {
                            u64 r4 = Fn_71000EBF18(a2);
                            Fn_71000EC628(v6, r4);
                            u64 v13 = At<u64>(a2, 0x30);
                            u32 v14 = (u32)At<u8>((void*)v13, 0x2B2);
                            if (v14 != 0) {
                                goto tail7;
                            }
                            u64 v15 = At<u64>(a2, 0x20);
                            u32 v16 = G_71013D0954;
                            u32 v17 = At<u32>(a2, 0x18);
                            At<u32>(loc8, 0x0) = v17;
                            u64 v18 = At<u64>((void*)v15, 0x38);
                            At<u8>(loc8, 0x34) = 0x1;
                            Floats4f r6 = Fn_memcpy((loc8 + 0x4), v18, 0x30);
                            At<u64>(loc8, 0x38) = 0x0;
                            At<void*>(loc8, 0x40) = G_7101825338;
                            for (;;) {
                                u32 t3 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t4 = (u32)(t3 + 0x1u);
                                u32 t5 = t3;
                                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t6 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v19 = At<u64>(a2, 0x10);
                            u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x30);
                            if (!((u32)v20 == 0)) {
                                u64 v21 = At<u64>((void*)v19, 0x38);
                                u64 t7 = (u64)(v20 << 6);
                                f32 l0 = r6.f0;
                                f32 l1 = r6.f1;
                                f32 l2 = r6.f2;
                                f32 l3 = r6.f3;
                                u64 l4 = 0x0;
                                u64 l5 = v21;
                                u64 l6 = t7;
                                for (;;) {
                                    u32 v22 = At<u32>((void*)l5, 0x0);
                                    u64 m26;
                                    if (v22 == v16) {
                                        Pair2 p7 = Fn_FireConnection(a2, a1, l5, (loc8 + 0x38), (loc8 + 0x0));
                                        u64 r7 = p7.x;
                                        u64 y7 = p7.y;
                                        m26 = y7;
                                    } else {
                                        m26 = l4;
                                    }
                                    u64 t8 = (u64)(l6 - 0x40ull);
                                    if (l6 != 0x40ull) {
                                        u64 nl4 = m26;
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                                        u64 nl6 = t8;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v23 = At<u64>(loc8, 0x40);
                            u32 m41;
                            for (;;) {
                                u32 t9 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t10 = (u32)(t9 - 0x1u);
                                u32 t11 = t9;
                                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t12 != 0) {
                                    continue;
                                } else {
                                    m41 = t10;
                                    break;
                                }
                            }
                            if ((s32)m41 <= (s32)0x0u) {
                                u64 v24 = At<u64>(loc8, 0x40);
                                u64 v25 = At<u64>((void*)v24, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x8);
                                ((void (*)(u64))v26)(v24);
                            }
                        } else {
                            u32 v27 = (u32)At<u8>((void*)v11, 0x2B2);
                            if (!(v27 == 0)) {
                                goto tail7;
                            }
                            {
                                if (m19) {
                                    goto tail8;
                                }
                                u32 v28 = At<u32>((void*)v6, 0x8);
                                if (v28 == 0x5u) {
                                    goto tail8;
                                }
                                goto tail10;
                            }
                            tail8:;
                            {
                                u64 v29 = At<u64>(a2, 0x20);
                                u32 v30 = G_71013D0954;
                                u32 v31 = At<u32>(a2, 0x18);
                                At<u32>(loc8, 0x0) = v31;
                                u64 v32 = At<u64>((void*)v29, 0x38);
                                At<u8>(loc8, 0x34) = 0x1;
                                Floats4f r9 = Fn_memcpy((loc8 + 0x4), v32, 0x30);
                                At<u64>(loc8, 0x38) = 0x0;
                                At<void*>(loc8, 0x40) = G_7101825338;
                                for (;;) {
                                    u32 t13 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t14 = (u32)(t13 + 0x1u);
                                    u32 t15 = t13;
                                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t16 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v33 = At<u64>(a2, 0x10);
                                u64 v34 = (u64)(s32)At<u32>((void*)v33, 0x30);
                                if (!((u32)v34 == 0)) {
                                    u64 v35 = At<u64>((void*)v33, 0x38);
                                    u64 t17 = (u64)(v34 << 6);
                                    f32 l7 = r9.f0;
                                    f32 l8 = r9.f1;
                                    f32 l9 = r9.f2;
                                    f32 l10 = r9.f3;
                                    u64 l11 = 0x0;
                                    u64 l12 = v35;
                                    u64 l13 = t17;
                                    for (;;) {
                                        u32 v36 = At<u32>((void*)l12, 0x0);
                                        u64 m54;
                                        if (v36 == v30) {
                                            Pair2 p10 = Fn_FireConnection(a2, a1, l12, (loc8 + 0x38), (loc8 + 0x0));
                                            u64 r10 = p10.x;
                                            u64 y10 = p10.y;
                                            m54 = y10;
                                        } else {
                                            m54 = l11;
                                        }
                                        u64 t18 = (u64)(l13 - 0x40ull);
                                        if (l13 != 0x40ull) {
                                            u64 nl11 = m54;
                                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x40;
                                            u64 nl13 = t18;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v37 = At<u64>(loc8, 0x40);
                                u32 m69;
                                for (;;) {
                                    u32 t19 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t20 = (u32)(t19 - 0x1u);
                                    u32 t21 = t19;
                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t22 != 0) {
                                        continue;
                                    } else {
                                        m69 = t20;
                                        break;
                                    }
                                }
                                if ((s32)m69 <= (s32)0x0u) {
                                    u64 v38 = At<u64>(loc8, 0x40);
                                    u64 v39 = At<u64>((void*)v38, 0x0);
                                    u64 v40 = At<u64>((void*)v39, 0x8);
                                    ((void (*)(u64))v40)(v38);
                                }
                            }
                            tail10:;
                        }
                        goto tail11;
                        tail7:;
                        {
                            f32 v41 = At<f32>((void*)v6, 0x11C);
                            f32 v42 = At<f32>((void*)v6, 0x124);
                            f32 t23 = v41 + v42;
                            At<f32>((void*)v6, 0x120) = t23;
                            u64 v43 = At<u64>(a2, 0x20);
                            u32 v44 = G_71013D0954;
                            u32 v45 = At<u32>(a2, 0x18);
                            At<u32>(loc8, 0x0) = v45;
                            u64 v46 = At<u64>((void*)v43, 0x38);
                            At<u8>(loc8, 0x34) = 0x1;
                            Floats4f r12 = Fn_memcpy((loc8 + 0x4), v46, 0x30);
                            At<u64>(loc8, 0x38) = 0x0;
                            At<void*>(loc8, 0x40) = G_7101825338;
                            for (;;) {
                                u32 t24 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t25 = (u32)(t24 + 0x1u);
                                u32 t26 = t24;
                                u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t27 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v47 = At<u64>(a2, 0x10);
                            u64 v48 = (u64)(s32)At<u32>((void*)v47, 0x30);
                            if (!((u32)v48 == 0)) {
                                u64 v49 = At<u64>((void*)v47, 0x38);
                                u64 t28 = (u64)(v48 << 6);
                                f32 l14 = r12.f0;
                                f32 l15 = r12.f1;
                                f32 l16 = r12.f2;
                                f32 l17 = r12.f3;
                                u64 l18 = 0x0;
                                u64 l19 = v49;
                                u64 l20 = t28;
                                for (;;) {
                                    u32 v50 = At<u32>((void*)l19, 0x0);
                                    u64 m104;
                                    if (v50 == v44) {
                                        Pair2 p13 = Fn_FireConnection(a2, a1, l19, (loc8 + 0x38), (loc8 + 0x0));
                                        u64 r13 = p13.x;
                                        u64 y13 = p13.y;
                                        m104 = y13;
                                    } else {
                                        m104 = l18;
                                    }
                                    u64 t29 = (u64)(l20 - 0x40ull);
                                    if (l20 != 0x40ull) {
                                        u64 nl18 = m104;
                                        u64 nl19 = (u64)(u64)(u8*)l19 + 0x40;
                                        u64 nl20 = t29;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v51 = At<u64>(loc8, 0x40);
                            u32 m119;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 - 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    m119 = t31;
                                    break;
                                }
                            }
                            if ((s32)m119 <= (s32)0x0u) {
                                u64 v52 = At<u64>(loc8, 0x40);
                                u64 v53 = At<u64>((void*)v52, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x8);
                                ((void (*)(u64))v54)(v52);
                            }
                        }
                        tail11:;
                        u32 v55 = At<u32>(a2, 0x38);
                        m137 = v55;
                        goto tail4;
                    }
                    tail4:;
                    {
                        return (u64)m137;
                    }
                }
            }
            tail2:;
            {
                u32 v56 = (u32)self->mUnk04;
                if (v56 != 0xFFFFu) {
                    u64 v57 = At<u64>(a2, 0x30);
                    u64 l21 = m4;
                    u64 l22 = (u64)v56;
                    for (;;) {
                        u64 t34 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l22 * (u64)(u64)(u32)0x18u);
                        u64 v58 = At<u64>((void*)t34, 0x90);
                        u64 m228;
                        if (v58 == 0) {
                            m228 = l21;
                            goto tail15;
                        } else {
                            u32 v59 = At<u32>((void*)v58, 0x12C);
                            if (v5 == v59) {
                                u32 v60 = (u32)At<u8>((void*)v57, 0x2B9);
                                At<u64>(loc8, 0x60) = v58;
                                if (v60 == 0) {
                                    goto tail14;
                                } else {
                                    u64 v61 = At<u64>(loc8, 0x60);
                                    u32 v62 = (u32)At<u16>((void*)v61, 0x128);
                                    u32 m181;
                                    if (((v62 >> 9) & 1) == 0) {
                                        goto tail14;
                                    } else {
                                        u32 v63 = At<u32>((void*)v57, 0x270);
                                        bool m154;
                                        if (!(v63 == 0)) {
                                            goto tail18;
                                        }
                                        {
                                            u64 v64 = At<u64>(loc8, 0x60);
                                            u32 r15 = Fn_71000EBF24(self, a2, m6, v64);
                                            if (r15 == 0x2u) {
                                                goto tail18;
                                            }
                                            u64 v65 = At<u64>(a2, 0x20);
                                            u64 v66 = At<u64>(loc8, 0x60);
                                            Fn_71000EC1A0(v66, a1, v65, (u8*)self + 0x4A0);
                                            m154 = 0x1;
                                            goto tail19;
                                        }
                                        tail18:;
                                        {
                                            m154 = 0x0;
                                        }
                                        tail19:;
                                        u64 v67 = At<u64>(a2, 0x30);
                                        u32 v68 = (u32)At<u8>((void*)v67, 0x2B8);
                                        bool m161;
                                        if (v68 == 0) {
                                            m161 = m154;
                                        } else {
                                            u64 r17 = Fn_71000EBF18(a2);
                                            u64 v69 = At<u64>(loc8, 0x60);
                                            Fn_71000EC628(v69, r17);
                                            m161 = 0x1;
                                        }
                                        u64 v70 = At<u64>(loc8, 0x60);
                                        u64 r19 = Fn_71011F0E88(v70, a1);
                                        if (!(r19 == 0)) {
                                            u64 v71 = At<u64>((void*)r19, 0x30);
                                            u32 v72 = (u32)At<u8>((void*)v71, 0x2B2);
                                            if (!(v72 == 0)) {
                                                u64 v75 = At<u64>(loc8, 0x60);
                                                f32 v76 = At<f32>((void*)v75, 0x11C);
                                                f32 v77 = At<f32>((void*)v75, 0x124);
                                                f32 t35 = v76 + v77;
                                                At<f32>((void*)v75, 0x120) = t35;
                                                goto tail20;
                                            }
                                            {
                                                if (m161) {
                                                    goto tail20;
                                                }
                                                u64 v73 = At<u64>(loc8, 0x60);
                                                u32 v74 = At<u32>((void*)v73, 0x8);
                                                if (v74 == 0x5u) {
                                                    goto tail20;
                                                }
                                                goto tail22;
                                            }
                                            tail20:;
                                            {
                                                u32 v78 = G_71013D0954;
                                                Fn_CEntityComponent_SendState(r19, (u64)v78, a1);
                                            }
                                            tail22:;
                                        }
                                        u64 v79 = At<u64>(loc8, 0x60);
                                        u32 v80 = At<u32>((void*)v79, 0x12C);
                                        m181 = v80;
                                        goto tail17;
                                    }
                                    tail17:;
                                    {
                                        return (u64)m181;
                                    }
                                }
                            } else {
                                u64 v81 = At<u64>((void*)v58, 0x150);
                                u64 v82 = At<u64>((void*)v58, 0x158);
                                u32 v83 = At<u32>((void*)v57, 0x270);
                                u64 v84 = At<u64>((void*)v57, 0x8);
                                u64 v85 = At<u64>((void*)v57, 0x10);
                                u32 v86 = At<u32>((void*)v58, 0x8);
                                if (((v84 == v81) ? v85 == v82 : 0) ? v83 == v86 : 0) {
                                    u32 v87 = (u32)At<u8>((void*)v57, 0x2B9);
                                    At<u64>(loc8, 0x60) = v58;
                                    if (v87 == 0) {
                                        goto tail14;
                                    } else {
                                        u64 v88 = At<u64>(loc8, 0x60);
                                        u32 v89 = (u32)At<u16>((void*)v88, 0x128);
                                        u32 m224;
                                        if (((v89 >> 9) & 1) == 0) {
                                            goto tail14;
                                        } else {
                                            u32 v90 = At<u32>((void*)v57, 0x270);
                                            bool m197;
                                            if (!(v90 == 0)) {
                                                goto tail26;
                                            }
                                            {
                                                u64 v91 = At<u64>(loc8, 0x60);
                                                u32 r21 = Fn_71000EBF24(self, a2, m6, v91);
                                                if (r21 == 0x2u) {
                                                    goto tail26;
                                                }
                                                u64 v92 = At<u64>(a2, 0x20);
                                                u64 v93 = At<u64>(loc8, 0x60);
                                                Fn_71000EC1A0(v93, a1, v92, (u8*)self + 0x4A0);
                                                m197 = 0x1;
                                                goto tail27;
                                            }
                                            tail26:;
                                            {
                                                m197 = 0x0;
                                            }
                                            tail27:;
                                            u64 v94 = At<u64>(a2, 0x30);
                                            u32 v95 = (u32)At<u8>((void*)v94, 0x2B8);
                                            bool m204;
                                            if (v95 == 0) {
                                                m204 = m197;
                                            } else {
                                                u64 r23 = Fn_71000EBF18(a2);
                                                u64 v96 = At<u64>(loc8, 0x60);
                                                Fn_71000EC628(v96, r23);
                                                m204 = 0x1;
                                            }
                                            u64 v97 = At<u64>(loc8, 0x60);
                                            u64 r25 = Fn_71011F0E88(v97, a1);
                                            if (!(r25 == 0)) {
                                                u64 v98 = At<u64>((void*)r25, 0x30);
                                                u32 v99 = (u32)At<u8>((void*)v98, 0x2B2);
                                                if (!(v99 == 0)) {
                                                    u64 v102 = At<u64>(loc8, 0x60);
                                                    f32 v103 = At<f32>((void*)v102, 0x11C);
                                                    f32 v104 = At<f32>((void*)v102, 0x124);
                                                    f32 t36 = v103 + v104;
                                                    At<f32>((void*)v102, 0x120) = t36;
                                                    goto tail28;
                                                }
                                                {
                                                    if (m204) {
                                                        goto tail28;
                                                    }
                                                    u64 v100 = At<u64>(loc8, 0x60);
                                                    u32 v101 = At<u32>((void*)v100, 0x8);
                                                    if (v101 == 0x5u) {
                                                        goto tail28;
                                                    }
                                                    goto tail30;
                                                }
                                                tail28:;
                                                {
                                                    u32 v105 = G_71013D0954;
                                                    Fn_CEntityComponent_SendState(r25, (u64)v105, a1);
                                                }
                                                tail30:;
                                            }
                                            u64 v106 = At<u64>(loc8, 0x60);
                                            u32 v107 = At<u32>((void*)v106, 0x12C);
                                            m224 = v107;
                                            goto tail25;
                                        }
                                        tail25:;
                                        {
                                            return (u64)m224;
                                        }
                                    }
                                } else {
                                    m228 = (u64)v86;
                                    goto tail15;
                                }
                            }
                        }
                        tail15:;
                        {
                            u64 t37 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l22 * (u64)(u64)(u32)0x18u);
                            u32 v108 = (u32)At<u16>((void*)t37, 0xA2);
                            if (v108 == 0xFFFFu) {
                                goto tail14;
                            } else {
                                u64 nl21 = m228;
                                u64 nl22 = (u64)v108;
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            }
                        }
                    }
                } else {
                    goto tail14;
                }
                tail14:;
                {
                    bool r27 = Fn_GetEC958(a2, m6);
                    if (!r27) {
                        goto tail0;
                    } else {
                        u32 r28 = Fn_71000EBF24(self, a2, m6, 0x0);
                        if (r28 == 0x2u) {
                            goto tail0;
                        } else {
                            return Fn_710062C754(self, a1, a2, a3, (u64)r28, a4);
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return 0xFFFFFFFF;
    }
}
