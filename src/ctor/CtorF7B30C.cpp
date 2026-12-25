// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71018F9E3C __asm__("g_71018F9E3C");
extern u32 G_71018F9E40 __asm__("g_71018F9E40");
extern u32 G_71018F9E44 __asm__("g_71018F9E44");
extern u32 G_71018F9E48 __asm__("g_71018F9E48");
extern u32 G_71018F9E4C __asm__("g_71018F9E4C");
extern u32 G_71018F9E50 __asm__("g_71018F9E50");
extern u32 G_71018F9E54 __asm__("g_71018F9E54");
extern u32 G_71018F9E58 __asm__("g_71018F9E58");
extern u32 G_71018F9E64 __asm__("g_71018F9E64");
void _ZN12DamageSourceC2EjjPKjj(void*, u64, u64, void*, u32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
u64 Fn_71005C7FEC(void*) __asm__("Fn_71005C7FEC");
Result Fn_7100F1DA7C(void*, void*, f32) __asm__("Fn_7100F1DA7C");
void Fn_7100F7C38C(void*, void*) __asm__("Fn_7100F7C38C");
void Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
u64 Fn_FindEntity26E414(u64, void*) __asm__("_Z16FindEntity26E414RK8ParamSetP11EntityWorld");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_FlaggedU32Table_IsFlagged(void*, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init891874(u64, u64) __asm__("_Z10Init891874P9Obj891874m");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjF7B30C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_7100F7B30C(ObjF7B30C* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, u64 a4) __asm__("Fn_7100F7B30C");

// 0x7100F7B30C
void Fn_7100F7B30C(ObjF7B30C* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, u64 a4) {
    alignas(16) u8 frame[0xDD0];
    u32 v0 = G_71018F9E3C;
    Pair2 p0 = Fn_71005C4944(self, (u64)v0, 0xA62A133D);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0xB8) = r0;
    At<u64>(frame, 0xC0) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((frame + 0xB8));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(frame, 0x8) = r1;
    At<u64>(frame, 0x10) = y1;
    Pair2 p2 = Fn_71005C4954((frame + 0xB8));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(frame, 0xA0) = r2;
    At<u64>(frame, 0xA8) = y2;
    u64 r3 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
    void* m29;
    if ((((u32)r3 >> 0) & 1) == 0) {
        m29 = self;
    } else {
        void* m26;
        for (;;) {
            u64 v1 = At<u64>(frame, 0x10);
            u32 v2 = At<u32>(a3, 0x8C);
            u64 v3 = At<u64>((void*)v1, 0x20);
            u32 v4 = At<u32>((void*)v3, 0x8);
            u64 m18;
            u64 m20;
            void* m21;
            if (v4 != v2) {
                m18 = 0x0;
                m20 = v1;
                m21 = self;
            } else {
                At<u64>(frame, 0xD48) = 0x0;
                At<void*>(frame, 0xD50) = G_7101825338;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 + 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v5 = self->mUnk18;
                At<u8>(frame, 0x734) = 0x0;
                At<u32>(frame, 0x700) = v5;
                Pair2 p4 = Fn_FireConnection(self, a1, v1, (frame + 0xD48), (frame + 0x700));
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v6 = At<u64>(frame, 0xD50);
                u32 m3;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 - 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        m3 = t5;
                        break;
                    }
                }
                u64 m9;
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v7 = At<u64>(frame, 0xD50);
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    Pair2 p5 = ((Pair2 (*)(u64))v9)(v7);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m9 = y5;
                } else {
                    m9 = y4;
                }
                m18 = m9;
                m20 = 0x0;
                m21 = self;
            }
            Fn_FilteredIterator_Next((frame + 0x8), m18, m20);
            u64 r7 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
            if ((((u32)r7 >> 0) & 1) != 0) {
                continue;
            } else {
                m26 = m21;
                break;
            }
        }
        m29 = m26;
    }
    u32 v10 = G_71018F9E40;
    Pair2 p8 = Fn_71005C4944(m29, (u64)v10, 0xA2CB6284);
    u64 r8 = p8.x;
    u64 y8 = p8.y;
    At<u64>(frame, 0xB8) = r8;
    At<u64>(frame, 0xC0) = y8;
    Pair2 p9 = Fn_FindEntry50B01C((frame + 0xB8));
    u64 r9 = p9.x;
    u64 y9 = p9.y;
    At<u64>(frame, 0x8) = r9;
    At<u64>(frame, 0x10) = y9;
    Pair2 p10 = Fn_71005C4954((frame + 0xB8));
    u64 r10 = p10.x;
    u64 y10 = p10.y;
    At<u64>(frame, 0xA0) = r10;
    At<u64>(frame, 0xA8) = y10;
    u64 r11 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
    if (!((((u32)r11 >> 0) & 1) == 0)) {
        for (;;) {
            u64 v11 = At<u64>(frame, 0x10);
            u32 v12 = At<u32>(a3, 0x84);
            u64 v13 = At<u64>((void*)v11, 0x20);
            u32 v14 = At<u32>((void*)v13, 0x8);
            u64 m49;
            u64 m51;
            if (v14 != v12) {
                m49 = 0x0;
                m51 = v11;
            } else {
                At<u64>(frame, 0xD48) = 0x0;
                At<void*>(frame, 0xD50) = G_7101825338;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 + 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v15 = At<u32>((void*)m29, 0x18);
                At<u8>(frame, 0x734) = 0x0;
                At<u32>(frame, 0x700) = v15;
                Pair2 p12 = Fn_FireConnection(m29, a1, v11, (frame + 0xD48), (frame + 0x700));
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                u64 v16 = At<u64>(frame, 0xD50);
                u32 m34;
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 - 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        m34 = t13;
                        break;
                    }
                }
                u64 m40;
                if ((s32)m34 <= (s32)0x0u) {
                    u64 v17 = At<u64>(frame, 0xD50);
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    Pair2 p13 = ((Pair2 (*)(u64))v19)(v17);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    m40 = y13;
                } else {
                    m40 = y12;
                }
                m49 = m40;
                m51 = 0x0;
            }
            Fn_FilteredIterator_Next((frame + 0x8), m49, m51);
            u64 r15 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
            if ((((u32)r15 >> 0) & 1) != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u32 v20 = G_71018F9E44;
    Pair2 p16 = Fn_71005C4944(m29, (u64)v20, 0x23855897);
    u64 r16 = p16.x;
    u64 y16 = p16.y;
    At<u64>(frame, 0xB8) = r16;
    At<u64>(frame, 0xC0) = y16;
    Pair2 p17 = Fn_FindEntry50B01C((frame + 0xB8));
    u64 r17 = p17.x;
    u64 y17 = p17.y;
    At<u64>(frame, 0x8) = r17;
    At<u64>(frame, 0x10) = y17;
    Pair2 p18 = Fn_71005C4954((frame + 0xB8));
    u64 r18 = p18.x;
    u64 y18 = p18.y;
    At<u64>(frame, 0xA0) = r18;
    At<u64>(frame, 0xA8) = y18;
    u64 r19 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
    if (!((((u32)r19 >> 0) & 1) == 0)) {
        u64 v21 = G_7101822E08;
        for (;;) {
            u64 v22 = At<u64>(frame, 0x10);
            u32 v23 = (u32)At<u16>(a3, 0x80);
            u64 v24 = At<u64>((void*)v22, 0x20);
            u32 v25 = (u32)At<u8>((void*)v24, 0xC);
            u32 v26 = (u32)At<u16>((void*)v24, 0x8);
            u64 m81;
            u64 m83;
            if (v25 == 0) {
                u32 t16 = (u32)(v23 >> (v26 & 31));
                if (((t16 >> 0) & 1) != 0) {
                    goto tail0;
                }
            } else {
                u32 t17 = (u32)(0x1u << (v26 & 31));
                if (!(v23 != (u32)(u16)t17)) {
                    goto tail0;
                }
            }
            m81 = 0x0;
            m83 = v22;
            goto tail1;
            tail0:;
            {
                At<u64>(frame, 0xD48) = 0x0;
                At<u64>(frame, 0xD50) = v21;
                for (;;) {
                    u32 t18 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t19 = (u32)(t18 + 0x1u);
                    u32 t20 = t18;
                    u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t21 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v27 = At<u32>((void*)m29, 0x18);
                At<u8>(frame, 0x734) = 0x0;
                At<u32>(frame, 0x700) = v27;
                Pair2 p20 = Fn_FireConnection(m29, a1, v22, (frame + 0xD48), (frame + 0x700));
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                u64 v28 = At<u64>(frame, 0xD50);
                u32 m66;
                for (;;) {
                    u32 t22 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t23 = (u32)(t22 - 0x1u);
                    u32 t24 = t22;
                    u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t25 != 0) {
                        continue;
                    } else {
                        m66 = t23;
                        break;
                    }
                }
                u64 m72;
                if ((s32)m66 <= (s32)0x0u) {
                    u64 v29 = At<u64>(frame, 0xD50);
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x8);
                    Pair2 p21 = ((Pair2 (*)(u64))v31)(v29);
                    u64 r21 = p21.x;
                    u64 y21 = p21.y;
                    m72 = y21;
                } else {
                    m72 = y20;
                }
                m81 = m72;
                m83 = 0x0;
            }
            tail1:;
            Fn_FilteredIterator_Next((frame + 0x8), m81, m83);
            u64 r23 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
            if ((((u32)r23 >> 0) & 1) != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    f32 v32 = At<f32>((void*)m29, 0x1920);
    if (v32 <= 0.0f) {
        u32 v33 = G_71018F9E48;
        Pair2 p24 = Fn_71005C4944(m29, (u64)v33, 0x3671AA68);
        u64 r24 = p24.x;
        u64 y24 = p24.y;
        At<u64>(frame, 0xB8) = r24;
        At<u64>(frame, 0xC0) = y24;
        Pair2 p25 = Fn_FindEntry50B01C((frame + 0xB8));
        u64 r25 = p25.x;
        u64 y25 = p25.y;
        At<u64>(frame, 0x8) = r25;
        At<u64>(frame, 0x10) = y25;
        Pair2 p26 = Fn_71005C4954((frame + 0xB8));
        u64 r26 = p26.x;
        u64 y26 = p26.y;
        At<u64>(frame, 0xA0) = r26;
        At<u64>(frame, 0xA8) = y26;
        u64 r27 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
        if (!((((u32)r27 >> 0) & 1) == 0)) {
            for (;;) {
                u64 v34 = At<u64>(frame, 0x10);
                u64 v35 = At<u64>((void*)v34, 0x20);
                u64 r28 = Fn_FlaggedU32Table_IsFlagged((u8*)v35 + 0x8, (u8*)a3 + 0x8C);
                if (!((((u32)r28 >> 0) & 1) == 0)) {
                    At<u64>(frame, 0xD48) = 0x0;
                    At<void*>(frame, 0xD50) = G_7101825338;
                    for (;;) {
                        u32 t26 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t27 = (u32)(t26 + 0x1u);
                        u32 t28 = t26;
                        u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t29 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v36 = At<u32>((void*)m29, 0x18);
                    At<u8>(frame, 0x734) = 0x0;
                    At<u32>(frame, 0x700) = v36;
                    Fn_FireConnection(m29, a1, v34, (frame + 0xD48), (frame + 0x700));
                    u64 v37 = At<u64>(frame, 0xD50);
                    u32 m95;
                    for (;;) {
                        u32 t30 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t31 = (u32)(t30 - 0x1u);
                        u32 t32 = t30;
                        u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t33 != 0) {
                            continue;
                        } else {
                            m95 = t31;
                            break;
                        }
                    }
                    if ((s32)m95 <= (s32)0x0u) {
                        u64 v38 = At<u64>(frame, 0xD50);
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        ((void (*)(u64))v40)(v38);
                    }
                }
                Fn_FilteredIterator_Next((frame + 0x8), 0x0, 0x0);
                u64 r32 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
                if ((((u32)r32 >> 0) & 1) != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v41 = G_71018F9E4C;
        Pair2 p33 = Fn_71005C4944(m29, (u64)v41, 0xA2CB6284);
        u64 r33 = p33.x;
        u64 y33 = p33.y;
        At<u64>(frame, 0xB8) = r33;
        At<u64>(frame, 0xC0) = y33;
        Pair2 p34 = Fn_FindEntry50B01C((frame + 0xB8));
        u64 r34 = p34.x;
        u64 y34 = p34.y;
        At<u64>(frame, 0x8) = r34;
        At<u64>(frame, 0x10) = y34;
        Pair2 p35 = Fn_71005C4954((frame + 0xB8));
        u64 r35 = p35.x;
        u64 y35 = p35.y;
        At<u64>(frame, 0xA0) = r35;
        At<u64>(frame, 0xA8) = y35;
        u64 r36 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
        if (!((((u32)r36 >> 0) & 1) == 0)) {
            for (;;) {
                u64 v42 = At<u64>(frame, 0x10);
                u32 v43 = At<u32>(a3, 0x84);
                u64 v44 = At<u64>((void*)v42, 0x20);
                u32 v45 = At<u32>((void*)v44, 0x8);
                u64 m139;
                u64 m141;
                if (v45 != v43) {
                    m139 = 0x0;
                    m141 = v42;
                } else {
                    At<u64>(frame, 0xD48) = 0x0;
                    At<void*>(frame, 0xD50) = G_7101825338;
                    for (;;) {
                        u32 t34 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t35 = (u32)(t34 + 0x1u);
                        u32 t36 = t34;
                        u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t37 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v46 = At<u32>((void*)m29, 0x18);
                    At<u8>(frame, 0x734) = 0x0;
                    At<u32>(frame, 0x700) = v46;
                    Pair2 p37 = Fn_FireConnection(m29, a1, v42, (frame + 0xD48), (frame + 0x700));
                    u64 r37 = p37.x;
                    u64 y37 = p37.y;
                    u64 v47 = At<u64>(frame, 0xD50);
                    u32 m124;
                    for (;;) {
                        u32 t38 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t39 = (u32)(t38 - 0x1u);
                        u32 t40 = t38;
                        u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t41 != 0) {
                            continue;
                        } else {
                            m124 = t39;
                            break;
                        }
                    }
                    u64 m130;
                    if ((s32)m124 <= (s32)0x0u) {
                        u64 v48 = At<u64>(frame, 0xD50);
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x8);
                        Pair2 p38 = ((Pair2 (*)(u64))v50)(v48);
                        u64 r38 = p38.x;
                        u64 y38 = p38.y;
                        m130 = y38;
                    } else {
                        m130 = y37;
                    }
                    m139 = m130;
                    m141 = 0x0;
                }
                Fn_FilteredIterator_Next((frame + 0x8), m139, m141);
                u64 r40 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
                if ((((u32)r40 >> 0) & 1) != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v51 = G_71018F9E50;
        Pair2 p41 = Fn_71005C4944(m29, (u64)v51, 0x23855897);
        u64 r41 = p41.x;
        u64 y41 = p41.y;
        At<u64>(frame, 0xB8) = r41;
        At<u64>(frame, 0xC0) = y41;
        Pair2 p42 = Fn_FindEntry50B01C((frame + 0xB8));
        u64 r42 = p42.x;
        u64 y42 = p42.y;
        At<u64>(frame, 0x8) = r42;
        At<u64>(frame, 0x10) = y42;
        Pair2 p43 = Fn_71005C4954((frame + 0xB8));
        u64 r43 = p43.x;
        u64 y43 = p43.y;
        At<u64>(frame, 0xA0) = r43;
        At<u64>(frame, 0xA8) = y43;
        u64 r44 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
        if (!((((u32)r44 >> 0) & 1) == 0)) {
            u64 v52 = G_7101822E08;
            for (;;) {
                u64 v53 = At<u64>(frame, 0x10);
                u32 v54 = (u32)At<u16>(a3, 0x80);
                u64 v55 = At<u64>((void*)v53, 0x20);
                u32 v56 = (u32)At<u8>((void*)v55, 0xC);
                u32 v57 = (u32)At<u16>((void*)v55, 0x8);
                u64 m171;
                u64 m173;
                if (v56 == 0) {
                    u32 t42 = (u32)(v54 >> (v57 & 31));
                    if (((t42 >> 0) & 1) != 0) {
                        goto tail2;
                    }
                } else {
                    u32 t43 = (u32)(0x1u << (v57 & 31));
                    if (!(v54 != (u32)(u16)t43)) {
                        goto tail2;
                    }
                }
                m171 = 0x0;
                m173 = v53;
                goto tail3;
                tail2:;
                {
                    At<u64>(frame, 0xD48) = 0x0;
                    At<u64>(frame, 0xD50) = v52;
                    for (;;) {
                        u32 t44 = __atomic_load_n((u32*)((u8*)v52 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t45 = (u32)(t44 + 0x1u);
                        u32 t46 = t44;
                        u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v52 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t47 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v58 = At<u32>((void*)m29, 0x18);
                    At<u8>(frame, 0x734) = 0x0;
                    At<u32>(frame, 0x700) = v58;
                    Pair2 p45 = Fn_FireConnection(m29, a1, v53, (frame + 0xD48), (frame + 0x700));
                    u64 r45 = p45.x;
                    u64 y45 = p45.y;
                    u64 v59 = At<u64>(frame, 0xD50);
                    u32 m156;
                    for (;;) {
                        u32 t48 = __atomic_load_n((u32*)((u8*)v59 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t49 = (u32)(t48 - 0x1u);
                        u32 t50 = t48;
                        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v59 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t51 != 0) {
                            continue;
                        } else {
                            m156 = t49;
                            break;
                        }
                    }
                    u64 m162;
                    if ((s32)m156 <= (s32)0x0u) {
                        u64 v60 = At<u64>(frame, 0xD50);
                        u64 v61 = At<u64>((void*)v60, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x8);
                        Pair2 p46 = ((Pair2 (*)(u64))v62)(v60);
                        u64 r46 = p46.x;
                        u64 y46 = p46.y;
                        m162 = y46;
                    } else {
                        m162 = y45;
                    }
                    m171 = m162;
                    m173 = 0x0;
                }
                tail3:;
                Fn_FilteredIterator_Next((frame + 0x8), m171, m173);
                u64 r48 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
                if ((((u32)r48 >> 0) & 1) != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v63 = G_71018F9E64;
    Pair2 p49 = Fn_71005C4944(m29, (u64)v63, 0x72268F18);
    u64 r49 = p49.x;
    u64 y49 = p49.y;
    At<u64>(frame, 0xB8) = r49;
    At<u64>(frame, 0xC0) = y49;
    Pair2 p50 = Fn_FindEntry50B01C((frame + 0xB8));
    u64 r50 = p50.x;
    u64 y50 = p50.y;
    At<u64>(frame, 0x8) = r50;
    At<u64>(frame, 0x10) = y50;
    Pair2 p51 = Fn_71005C4954((frame + 0xB8));
    u64 r51 = p51.x;
    u64 y51 = p51.y;
    At<u64>(frame, 0xA0) = r51;
    At<u64>(frame, 0xA8) = y51;
    u64 r52 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
    if (!((((u32)r52 >> 0) & 1) == 0)) {
        for (;;) {
            u64 v64 = At<u64>(frame, 0x10);
            u64 v65 = At<u64>((void*)v64, 0x20);
            f32 v66 = At<f32>((void*)v65, 0x8);
            u64 m207;
            u64 m209;
            if ((v66 >= f0) ? !(v66 < f1) : 1) {
                m207 = 0x0;
                m209 = v64;
            } else {
                u64 v67 = At<u64>((void*)m29, 0x20);
                At<u64>(frame, 0xD48) = 0x0;
                At<void*>(frame, 0xD50) = G_7101825338;
                u32 v68 = At<u32>((void*)v67, 0x18);
                At<u8>(frame, 0x734) = 0x0;
                At<u32>(frame, 0x700) = v68;
                for (;;) {
                    u32 t52 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t53 = (u32)(t52 + 0x1u);
                    u32 t54 = t52;
                    u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t55 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Pair2 p53 = Fn_FireConnection(m29, a1, v64, (frame + 0xD48), (frame + 0x700));
                u64 r53 = p53.x;
                u64 y53 = p53.y;
                u64 v69 = At<u64>(frame, 0xD50);
                u32 m192;
                for (;;) {
                    u32 t56 = __atomic_load_n((u32*)((u8*)v69 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t57 = (u32)(t56 - 0x1u);
                    u32 t58 = t56;
                    u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v69 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t59 != 0) {
                        continue;
                    } else {
                        m192 = t57;
                        break;
                    }
                }
                u64 m198;
                if ((s32)m192 <= (s32)0x0u) {
                    u64 v70 = At<u64>(frame, 0xD50);
                    u64 v71 = At<u64>((void*)v70, 0x0);
                    u64 v72 = At<u64>((void*)v71, 0x8);
                    Pair2 p54 = ((Pair2 (*)(u64))v72)(v70);
                    u64 r54 = p54.x;
                    u64 y54 = p54.y;
                    m198 = y54;
                } else {
                    m198 = y53;
                }
                m207 = m198;
                m209 = 0x0;
            }
            Fn_FilteredIterator_Next((frame + 0x8), m207, m209);
            u64 r56 = Fn_71005C4970((frame + 0x8), (frame + 0xA0));
            if ((((u32)r56 >> 0) & 1) != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v73 = At<u64>((void*)m29, 0x20);
    At<u8>(frame, 0xD44) = 0x0;
    u64 r57 = Fn_FindEntity26E414(v73, a1);
    void* m235;
    if (r57 == 0) {
        goto tail4;
    }
    {
        u64 t60 = (u64)((u64)a4 & 0xFFFFFFFFull);
        new ((frame + 0xB8)) Result(Fn_Init891874(r57, t60));
        Fn_7100F7C38C((frame + 0x700), (frame + 0xB8));
        u32 v74 = (u32)At<u8>(frame, 0x6FC);
        if (v74 != 0) {
            Fn_71005C7FEC((frame + 0xB8));
        }
        u32 v75 = (u32)At<u8>(frame, 0xD44);
        if (v75 == 0) {
            goto tail4;
        }
        m235 = (frame + 0x700);
        goto tail5;
    }
    tail4:;
    {
        m235 = (u8*)m29 + 0x258;
    }
    tail5:;
    f32 v76 = At<f32>((void*)m29, 0x1908);
    new ((frame + 0xA0)) Result(Fn_7100F1DA7C(m235, a3, v76));
    u32 v77 = At<u32>((void*)m29, 0x190);
    u64 m255;
    if (v77 == 0) {
        u64 t61 = (u64)((u64)a2 & 0xFFFFFFFFull);
        m255 = t61;
    } else {
        u64 v78 = At<u64>((void*)m29, 0x198);
        u64 t62 = (u64)((u64)a2 & 0xFFFFFFFFull);
        u64 t63 = (u64)((u64)a4 & 0xFFFFFFFFull);
        u64 l0 = v78;
        for (;;) {
            u64 v79 = At<u64>((void*)l0, 0x0);
            u64 v80 = At<u64>((void*)l0, 0x8);
            u64 v81 = At<u64>((void*)l0, 0x10);
            u64 t64 = (u64)(v79 + (u64)((s64)v81 >> 1));
            u64 m238;
            if ((((u32)v81 >> 0) & 1) == 0) {
                m238 = v80;
            } else {
                u64 v82 = At<u64>((void*)t64, 0x0);
                u64 t65 = (u64)((u8*)v82) + v80;
                u64 v83 = At<u64>((void*)t65, 0x0);
                m238 = v83;
            }
            ((void (*)(u64, void*, void*, u64, void*, u64, f32))m238)(t64, a1, (frame + 0xA0), t62, a3, t63, f0);
            u64 v84 = At<u64>((void*)m29, 0x198);
            u64 v85 = (u64)(s32)At<u32>((void*)m29, 0x190);
            u64 t66 = (u64)(v84 + (v85 << 5));
            if ((u64)((u64)l0 + 0x20) != t66) {
                l0 = (u64)((u64)l0 + 0x20);
                continue;
            } else {
                break;
            }
        }
        m255 = t62;
    }
    u64 v86 = At<u64>((void*)m29, 0x20);
    u32 v87 = At<u32>((void*)v86, 0x18);
    _ZN12DamageSourceC2EjjPKjj((frame + 0x8), m255, (u64)v87, G_71013CE3C4, 0x0);
    u64 v88 = (u64)(s32)At<u32>((void*)m29, 0x18F8);
    void* m313;
    if ((u32)v88 == 0) {
        m313 = a1;
    } else {
        u64 v89 = At<u64>((void*)m29, 0x1900);
        u64 t67 = (u64)(v88 << 2);
        u64 l1 = v89;
        u64 l2 = t67;
        for (;;) {
            u32 v90 = At<u32>((void*)l1, 0x0);
            if (!((u32)(v90 + 0x1u) == 0)) {
                u64 t68 = (u64)((u64)v90 & 0x1FFFFull);
                u64 t70 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t68];
                u64 v91 = At<u64>((void*)t70, 0x0);
                if (!(v91 == 0)) {
                    u32 v92 = At<u32>((void*)v91, 0x18);
                    if (!(v92 != v90)) {
                        u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
                        u32 t71 = (u32)(v93 & 0xFEu);
                        if (!(t71 != 0xDAu)) {
                            At<u8>(frame, 0x560) = 0x0;
                            At<u64>(frame, 0xD48) = 0x0;
                            u64 v94 = At<u64>((void*)v91, 0x0);
                            u64 v95 = At<u64>((void*)v94, 0x68);
                            ((void (*)(u64, void*, void*, void*, void*, void*))v95)(v91, a1, (frame + 0x8), a3, (frame + 0xB8), (frame + 0xD48));
                            u32 v96 = (u32)At<u8>(frame, 0x560);
                            if (v96 != 0) {
                                Fn_b5_Object301C94((frame + 0xB8));
                            }
                        }
                    }
                }
            }
            u64 t72 = (u64)(l2 - 0x4ull);
            if (l2 != 0x4ull) {
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = t72;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        m313 = a1;
    }
    u32 v97 = G_71018F9E54;
    Fn_CEntityComponent_SendState(m29, (u64)v97, m313);
    u32 v98 = At<u32>(a3, 0x84);
    if (!(v98 != 0x3u)) {
        u32 v99 = G_71018F9E58;
        Fn_CEntityComponent_SendState(m29, (u64)v99, m313);
    }
    u64 v100 = At<u64>(frame, 0x88);
    u64 r68 = Fn_Free(v100);
    u32 v101 = (u32)At<u8>(frame, 0xD44);
    u64 m330;
    if (v101 != 0) {
        u64 r69 = Fn_71005C7FEC((frame + 0x700));
        m330 = r69;
    } else {
        m330 = r68;
    }
}
