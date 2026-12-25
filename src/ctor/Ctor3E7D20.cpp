// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_71017B51C0[] __asm__("g_71017B51C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
void Fn_71003E85D0(u64) __asm__("Fn_71003E85D0");
u64 Fn_71003E89AC(u64, u64, void*) __asm__("Fn_71003E89AC");
u64 Fn_71003E8C5C(void*, void*, void*) __asm__("Fn_71003E8C5C");
void Fn_71003E941C(u64, void*, u64, u64, u64, void*, u64) __asm__("Fn_71003E941C");
u64 Fn_71003E9F74(u64, u64) __asm__("Fn_71003E9F74");
Result Fn_71003EAB20(u64, void*) __asm__("Fn_71003EAB20");
u64 Fn_71003EAB74(void*) __asm__("Fn_71003EAB74");
void Fn_71003EABEC(void*, void*) __asm__("Fn_71003EABEC");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");
void Fn_ReleaseBuffers3E8798(void*, u64) __asm__("_Z20ReleaseBuffers3E8798P11Owner3E8798");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3E7D20 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret3E7D20 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret3E7D20 Init3E7D20(Obj3E7D20* self, u8* a1, u64 a2);

// 0x71003E7D20
Ret3E7D20 Init3E7D20(Obj3E7D20* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x120];
    Ret3E7D20 ret;
    u64 v0 = self->mUnk08;
    u64 m504;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0xF0, G_71013B3A56, 0x0);
        u64 r1 = Fn_71003E89AC(r0, a2, a1);
        u64 v1 = self->mUnk08;
        u64 m20;
        if (v1 == r0) {
            m20 = r1;
        } else {
            self->mUnk08 = r0;
            u64 m12;
            if (v1 == 0) {
                m12 = r1;
            } else {
                Fn_71003E85D0(v1);
                u64 v2 = At<u64>(G_710182C348, 0x10);
                u64 v3 = At<u64>(G_710182C348, 0);
                u64 t0 = (u64)(v1 - v3);
                u64 t1 = (u64)(t0 >> 17);
                u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
                u64 t3 = (u64)((u8*)v2) + t2;
                u64 v4 = At<u64>((void*)t3, 0x0);
                u64 v5 = At<u64>(G_710182C348, 0x20);
                u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);
                u64 m4;
                if (t4 == 0) {
                    m4 = t4;
                } else {
                    u64 v6 = At<u64>((void*)t4, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x30);
                    u64 r3 = ((u64 (*)(u64, u64))v7)(t4, v1);
                    m4 = r3;
                }
                m12 = m4;
            }
            m20 = m12;
        }
        m504 = m20;
        goto tail0;
    } else {
        u64 v8 = At<u64>((void*)v0, 0xD0);
        u64 v9 = At<u64>((void*)v0, 0xE0);
        u64 t5 = (u64)(v8 | v9);
        if (t5 == 0) {
            u64 v10 = At<u64>((void*)v0, 0xC8);
            u64 m87;
            if (v10 == 0) {
                m87 = v8;
            } else {
                u64 v11 = At<u64>((void*)v10, 0x8);
                u8 t6 = __atomic_load_n((u8*)((u8*)v11 + 0x18), __ATOMIC_ACQUIRE);
                u64 v12 = self->mUnk08;
                u64 m69;
                if ((u32)t6 == 0x3u) {
                    u64 r4 = Fn_71003E9F74(v12, a2);
                    m69 = r4;
                } else {
                    u64 v13 = At<u64>((void*)v12, 0xC8);
                    u64 m51;
                    if (v13 == 0) {
                        m51 = v12;
                    } else {
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        u8 t7 = __atomic_load_n((u8*)((u8*)v14 + 0x18), __ATOMIC_ACQUIRE);
                        u64 m33;
                        if ((u32)t7 == 0x4u) {
                            goto tail2;
                        }
                        {
                            u64 v15 = At<u64>((void*)v12, 0xC8);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            u8 t8 = __atomic_load_n((u8*)((u8*)v16 + 0x18), __ATOMIC_ACQUIRE);
                            if (!((u32)t8 != 0x1u)) {
                                goto tail2;
                            }
                            m33 = v12;
                            goto tail3;
                        }
                        tail2:;
                        {
                            new ((frame + 0x10)) Result(Fn_71003EAB20(a2, a1));
                            Fn_71003EABEC((u8*)self + 0x8, (frame + 0x10));
                            u64 r7 = Fn_71003EAB74((frame + 0x10));
                            m33 = r7;
                        }
                        tail3:;
                        m51 = m33;
                    }
                    m69 = m51;
                }
                m87 = m69;
            }
            m504 = m87;
            goto tail0;
        } else {
            u64 m105;
            if (v9 == 0) {
                m105 = v8;
                goto tail4;
            } else {
                u64 v17 = At<u64>((void*)v9, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x18);
                u64 r8 = ((u64 (*)(u64))v18)(v9);
                if ((((u32)r8 >> 0) & 1) == 0) {
                    m504 = r8;
                    goto tail0;
                } else {
                    u64 v19 = At<u64>((void*)v0, 0xD0);
                    m105 = v19;
                    goto tail4;
                }
            }
            tail4:;
            {
                if (m105 == 0) {
                    goto tail7;
                } else {
                    u64 v20 = At<u64>((void*)m105, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x18);
                    u64 r9 = ((u64 (*)(u64))v21)(m105);
                    if ((((u32)r9 >> 0) & 1) != 0) {
                        goto tail7;
                    } else {
                        m504 = r9;
                        goto tail0;
                    }
                }
                tail7:;
                {
                    u64 v22 = self->mUnk08;
                    self->mUnk08 = 0x0;
                    u32 v23 = At<u32>((void*)v22, 0x30);
                    u64 m480;
                    u32 m494;
                    if (v23 == 0x504D5343u) {
                        goto tail10;
                    }
                    {
                        if (!(v23 != 0x33534152u)) {
                            goto tail10;
                        }
                        m480 = 0x0;
                        m494 = 0x0;
                        goto tail11;
                    }
                    tail10:;
                    {
                        u64 v24 = At<u64>((void*)v22, 0xD8);
                        u32 m134;
                        for (;;) {
                            u32 t9 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t10 = (u32)(t9 - 0x1u);
                            u32 t11 = t9;
                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t12 != 0) {
                                continue;
                            } else {
                                m134 = t10;
                                break;
                            }
                        }
                        if ((s32)m134 <= (s32)0x0u) {
                            u64 v25 = At<u64>((void*)v22, 0xD8);
                            u64 v26 = At<u64>((void*)v25, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x8);
                            ((void (*)(u64))v27)(v25);
                        }
                        At<u64>((void*)v22, 0xD0) = 0x0;
                        At<void*>((void*)v22, 0xD8) = G_7101825338;
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 + 0x1u);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v28 = At<u64>((void*)v22, 0xE8);
                        u32 m157;
                        for (;;) {
                            u32 t17 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)(t17 - 0x1u);
                            u32 t19 = t17;
                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t20 != 0) {
                                continue;
                            } else {
                                m157 = t18;
                                break;
                            }
                        }
                        if ((s32)m157 <= (s32)0x0u) {
                            u64 v29 = At<u64>((void*)v22, 0xE8);
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x8);
                            ((void (*)(u64))v31)(v29);
                        }
                        At<u64>((void*)v22, 0xE0) = 0x0;
                        At<void*>((void*)v22, 0xE8) = G_7101825338;
                        for (;;) {
                            u32 t21 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t22 = (u32)(t21 + 0x1u);
                            u32 t23 = t21;
                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t24 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v32 = At<u64>((void*)v22, 0xC0);
                        At<u16>(frame, 0xA0) = 0x100;
                        u32 v33 = (u32)At<u16>((void*)v22, 0x44);
                        At<u64>((void*)v22, 0xC0) = 0x0;
                        At<u8>(frame, 0xA2) = 0x0;
                        At<void*>(frame, 0x78) = G_7101774F80;
                        At<u64>(frame, 0x80) = 0x0;
                        At<u64>(frame, 0x88) = (u64)v33;
                        At<u64>(frame, 0x90) = (u64)v33;
                        At<u64>(frame, 0x98) = v32;
                        At<u64>(frame, 0xA8) = 0x0;
                        At<u64>(frame, 0xB0) = 0x1;
                        u64 r12 = Fn_71003E8C5C((frame + 0x10), (frame + 0x78), a1);
                        u32 v34 = At<u32>(frame, 0x10);
                        At<u32>((void*)v22, 0x50) = v34;
                        u32 v35 = (u32)At<u16>(frame, 0x14);
                        At<u16>((void*)v22, 0x54) = (u16)v35;
                        u64 m199;
                        if ((u64)(u64)((u8*)v22 + 0x50) == (u64)(u64)((frame + 0x10))) {
                            m199 = r12;
                        } else {
                            u64 v36 = At<u64>((void*)v22, 0x60);
                            At<u32>((void*)v22, 0x58) = 0x0;
                            u64 m191;
                            if (v36 != 0) {
                                u64 v37 = At<u64>(G_710182C348, 0x10);
                                u64 v38 = At<u64>(G_710182C348, 0);
                                u64 t25 = (u64)(v36 - v38);
                                u64 t26 = (u64)(t25 >> 17);
                                u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
                                u64 t28 = (u64)((u8*)v37) + t27;
                                u64 v39 = At<u64>((void*)t28, 0x0);
                                u64 v40 = At<u64>(G_710182C348, 0x20);
                                u64 t29 = (u64)((v39 == 0x0ull) ? v40 : v39);
                                u64 m183;
                                if (t29 == 0) {
                                    m183 = t29;
                                } else {
                                    u64 v41 = At<u64>((void*)t29, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x30);
                                    u64 r13 = ((u64 (*)(u64, u64))v42)(t29, v36);
                                    m183 = r13;
                                }
                                m191 = m183;
                            } else {
                                m191 = r12;
                            }
                            u32 v43 = At<u32>(frame, 0x18);
                            u32 v44 = At<u32>(frame, 0x1C);
                            At<u32>((void*)v22, 0x58) = v43;
                            At<u32>((void*)v22, 0x5C) = v44;
                            u64 v45 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0x18) = 0x0;
                            At<u64>(frame, 0x20) = 0x0;
                            At<u64>((void*)v22, 0x60) = v45;
                            m199 = m191;
                        }
                        u64 v46 = At<u64>(frame, 0x28);
                        At<u64>(frame, 0x28) = 0x0;
                        u64 v47 = At<u64>((void*)v22, 0x68);
                        u64 m223;
                        if (v47 != v46) {
                            At<u64>((void*)v22, 0x68) = v46;
                            u64 m215;
                            if (v47 == 0) {
                                m215 = m199;
                            } else {
                                u64 v48 = At<u64>(G_710182C348, 0x10);
                                u64 v49 = At<u64>(G_710182C348, 0);
                                u64 t30 = (u64)(v47 - v49);
                                u64 t31 = (u64)(t30 >> 17);
                                u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                                u64 t33 = (u64)((u8*)v48) + t32;
                                u64 v50 = At<u64>((void*)t33, 0x0);
                                u64 v51 = At<u64>(G_710182C348, 0x20);
                                u64 t34 = (u64)((v50 == 0x0ull) ? v51 : v50);
                                u64 m207;
                                if (t34 == 0) {
                                    m207 = t34;
                                } else {
                                    u64 v52 = At<u64>((void*)t34, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x30);
                                    u64 r14 = ((u64 (*)(u64, u64))v53)(t34, v47);
                                    m207 = r14;
                                }
                                m215 = m207;
                            }
                            m223 = m215;
                        } else {
                            m223 = m199;
                        }
                        u64 v54 = At<u64>(frame, 0x30);
                        At<u64>(frame, 0x30) = 0x0;
                        u64 v55 = At<u64>((void*)v22, 0x70);
                        u64 m247;
                        u64 m248;
                        if (v55 != v54) {
                            At<u64>((void*)v22, 0x70) = v54;
                            u64 m239;
                            u64 m240;
                            if (v55 == 0) {
                                m239 = m223;
                                m240 = v55;
                            } else {
                                u64 v56 = At<u64>(G_710182C348, 0x10);
                                u64 v57 = At<u64>(G_710182C348, 0);
                                u64 t35 = (u64)(v55 - v57);
                                u64 t36 = (u64)(t35 >> 17);
                                u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
                                u64 t38 = (u64)((u8*)v56) + t37;
                                u64 v58 = At<u64>((void*)t38, 0x0);
                                u64 v59 = At<u64>(G_710182C348, 0x20);
                                u64 t39 = (u64)((v58 == 0x0ull) ? v59 : v58);
                                u64 m231;
                                u64 m232;
                                if (t39 == 0) {
                                    m231 = t39;
                                    m232 = v55;
                                } else {
                                    u64 v60 = At<u64>((void*)t39, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0x30);
                                    Pair2 p15 = ((Pair2 (*)(u64, u64))v61)(t39, v55);
                                    u64 r15 = p15.x;
                                    u64 y15 = p15.y;
                                    m231 = r15;
                                    m232 = y15;
                                }
                                m239 = m231;
                                m240 = m232;
                            }
                            m247 = m239;
                            m248 = m240;
                        } else {
                            m247 = m223;
                            m248 = v55;
                        }
                        u64 m386;
                        if ((u64)(u64)((u8*)v22 + 0x50) == (u64)(u64)((frame + 0x10))) {
                            m386 = m248;
                        } else {
                            u32 v62 = At<u32>(frame, 0x38);
                            At<u32>(frame, 0x38) = 0x0;
                            u32 v63 = (u32)At<u8>(frame, 0x3C);
                            At<u8>(frame, 0x3C) = 0x0;
                            At<u32>((void*)v22, 0x78) = v62;
                            u32 v64 = At<u32>((void*)v22, 0x80);
                            At<u8>((void*)v22, 0x7C) = (u8)v63;
                            u64 m282;
                            if ((s32)v64 >= (s32)0x1u) {
                                u64 m273;
                                u64 l0 = m247;
                                u64 l1 = 0x0;
                                u64 l2 = (u64)(u64)(u8*)v22 + 0x90;
                                u64 l3 = (u64)v64;
                                for (;;) {
                                    u64 v65 = At<u64>((void*)l2, 0x0);
                                    u64 m267;
                                    u64 m264;
                                    if (v65 != 0) {
                                        u64 v66 = At<u64>(G_710182C348, 0x10);
                                        u64 v67 = At<u64>(G_710182C348, 0);
                                        u64 t40 = (u64)(v65 - v67);
                                        u64 t41 = (u64)(t40 >> 17);
                                        u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                                        u64 t43 = (u64)((u8*)v66) + t42;
                                        u64 v68 = At<u64>((void*)t43, 0x0);
                                        u64 v69 = At<u64>(G_710182C348, 0x20);
                                        u64 t44 = (u64)((v68 == 0x0ull) ? v69 : v68);
                                        u64 m258;
                                        u64 m255;
                                        if (t44 == 0) {
                                            m258 = l3;
                                            m255 = t44;
                                        } else {
                                            u64 v70 = At<u64>((void*)t44, 0x0);
                                            u64 v71 = At<u64>((void*)v70, 0x30);
                                            u64 r16 = ((u64 (*)(u64, u64))v71)(t44, v65);
                                            u32 v72 = At<u32>((void*)v22, 0x80);
                                            m258 = (u64)v72;
                                            m255 = r16;
                                        }
                                        m267 = m258;
                                        m264 = m255;
                                    } else {
                                        m267 = l3;
                                        m264 = l0;
                                    }
                                    if ((s64)(u64)(u64)((u8*)l1 + 0x1) >= (s64)(u64)(s32)(u32)m267) {
                                        m273 = m264;
                                        break;
                                    } else {
                                        u64 nl0 = m264;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x18;
                                        u64 nl3 = m267;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                                m282 = m273;
                            } else {
                                m282 = m247;
                            }
                            u64 v73 = (u64)(s32)At<u32>(frame, 0x40);
                            At<u32>((void*)v22, 0x80) = (u32)v73;
                            u64 m333;
                            if ((u32)v73 != 0) {
                                u64 t45 = (u64)((u64)(u64)((frame + 0x48)) + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0x18u);
                                u64 l4 = (u64)(u64)(u8*)v22 + 0x88;
                                u64 l5 = (u64)(u64)(frame + 0x48);
                                for (;;) {
                                    u32 v74 = At<u32>((void*)l5, 0x0);
                                    At<u32>((void*)l4, 0x0) = v74;
                                    u32 v75 = At<u32>((void*)l5, 0x4);
                                    At<u32>((void*)l4, 0x4) = v75;
                                    u64 v76 = At<u64>((void*)l5, 0x8);
                                    At<u64>((void*)l4, 0x8) = v76;
                                    u32 v77 = At<u32>((void*)l5, 0x10);
                                    At<u64>((void*)l5, 0x0) = 0x0;
                                    At<u64>((void*)l5, 0x8) = 0x0;
                                    At<u32>((void*)l4, 0x10) = v77;
                                    if ((u64)(u64)((u8*)l5 + 0x18) != t45) {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x18;
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x18;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v78 = At<u32>(frame, 0x40);
                                u64 m321;
                                if ((s32)v78 < (s32)0x1u) {
                                    m321 = m282;
                                } else {
                                    u64 m312;
                                    u64 l6 = m282;
                                    u64 l7 = 0x0;
                                    u64 l8 = (u64)(u64)(frame + 0x50);
                                    u64 l9 = (u64)v78;
                                    for (;;) {
                                        u64 v79 = At<u64>((void*)l8, 0x0);
                                        u64 m306;
                                        u64 m303;
                                        if (v79 != 0) {
                                            u64 v80 = At<u64>(G_710182C348, 0x10);
                                            u64 v81 = At<u64>(G_710182C348, 0);
                                            u64 t46 = (u64)(v79 - v81);
                                            u64 t47 = (u64)(t46 >> 17);
                                            u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
                                            u64 t49 = (u64)((u8*)v80) + t48;
                                            u64 v82 = At<u64>((void*)t49, 0x0);
                                            u64 v83 = At<u64>(G_710182C348, 0x20);
                                            u64 t50 = (u64)((v82 == 0x0ull) ? v83 : v82);
                                            u64 m297;
                                            u64 m294;
                                            if (t50 == 0) {
                                                m297 = l9;
                                                m294 = t50;
                                            } else {
                                                u64 v84 = At<u64>((void*)t50, 0x0);
                                                u64 v85 = At<u64>((void*)v84, 0x30);
                                                u64 r17 = ((u64 (*)(u64, u64))v85)(t50, v79);
                                                u32 v86 = At<u32>(frame, 0x40);
                                                m297 = (u64)v86;
                                                m294 = r17;
                                            }
                                            m306 = m297;
                                            m303 = m294;
                                        } else {
                                            m306 = l9;
                                            m303 = l6;
                                        }
                                        if ((s64)(u64)(u64)((u8*)l7 + 0x1) >= (s64)(u64)(s32)(u32)m306) {
                                            m312 = m303;
                                            break;
                                        } else {
                                            u64 nl6 = m303;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x18;
                                            u64 nl9 = m306;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        }
                                    }
                                    m321 = m312;
                                }
                                m333 = m321;
                            } else {
                                m333 = m282;
                            }
                            u64 v87 = At<u64>((void*)v22, 0xA8);
                            At<u32>(frame, 0x40) = 0x0;
                            u64 v88 = (u64)(s32)At<u32>((void*)v22, 0xA0);
                            u64 m353;
                            if ((u32)v88 != 0) {
                                u64 t51 = (u64)(v88 + (v88 << 1));
                                u64 t52 = (u64)(t51 << 3);
                                u64 l10 = m333;
                                u64 l11 = t52;
                                u64 l12 = (u64)(u64)(u8*)v87 + 0x8;
                                for (;;) {
                                    u64 v89 = At<u64>((void*)l12, 0x0);
                                    u64 r18 = Fn_Free(v89, 0x0);
                                    u64 t53 = (u64)(l11 - 0x18ull);
                                    if (l11 != 0x18ull) {
                                        u64 nl10 = r18;
                                        u64 nl11 = t53;
                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x18;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v90 = At<u64>((void*)v22, 0xA8);
                                m353 = v90;
                            } else {
                                m353 = v87;
                            }
                            At<u32>((void*)v22, 0xA0) = 0x0;
                            u64 m375;
                            if (m353 != 0) {
                                u64 v91 = At<u64>(G_710182C348, 0x10);
                                u64 v92 = At<u64>(G_710182C348, 0);
                                u64 t54 = (u64)(m353 - v92);
                                u64 t55 = (u64)(t54 >> 17);
                                u64 t56 = (u64)(t55 & 0x7FFFFFFFFFF8ull);
                                u64 t57 = (u64)((u8*)v91) + t56;
                                u64 v93 = At<u64>((void*)t57, 0x0);
                                u64 v94 = At<u64>(G_710182C348, 0x20);
                                u64 t58 = (u64)((v93 == 0x0ull) ? v94 : v93);
                                u64 m365;
                                if (t58 == 0) {
                                    m365 = m353;
                                } else {
                                    u64 v95 = At<u64>((void*)t58, 0x0);
                                    u64 v96 = At<u64>((void*)v95, 0x30);
                                    Pair2 p19 = ((Pair2 (*)(u64, u64))v96)(t58, m353);
                                    u64 r19 = p19.x;
                                    u64 y19 = p19.y;
                                    m365 = y19;
                                }
                                m375 = m365;
                            } else {
                                m375 = m353;
                            }
                            u32 v97 = At<u32>(frame, 0x60);
                            u32 v98 = At<u32>(frame, 0x64);
                            At<u32>((void*)v22, 0xA0) = v97;
                            At<u32>((void*)v22, 0xA4) = v98;
                            u64 v99 = At<u64>(frame, 0x68);
                            u32 v100 = (u32)At<u8>((void*)v22, 0x7C);
                            At<u64>((void*)v22, 0xA8) = v99;
                            At<u64>(frame, 0x60) = 0x0;
                            At<u64>(frame, 0x68) = 0x0;
                            u64 m380;
                            if (v100 != 0) {
                                m380 = v99;
                            } else {
                                m380 = (u64)(u64)(u8*)v22 + 0x88;
                            }
                            At<u64>((void*)v22, 0xB0) = m380;
                            At<void*>(frame, 0x70) = (frame + 0x48);
                            At<u8>(frame, 0x3C) = 0x0;
                            m386 = m375;
                        }
                        Fn_ReleaseBuffers3E8798((frame + 0x10), m386);
                        u64 v101 = At<u64>((void*)v22, 0x70);
                        if (v101 != 0) {
                            u32 v102 = At<u32>((void*)v22, 0x4C);
                            u32 v103 = (u32)At<u16>((void*)v22, 0x44);
                            u32 t59 = (u32)(v102 + v103);
                            u32 v104 = (u32)At<u16>((void*)v22, 0x46);
                            u32 t60 = (u32)(t59 + v104);
                            At<u64>((void*)v101, 0x28) = (u64)t60;
                        }
                        u32 v105 = At<u32>((void*)v22, 0x30);
                        u32 m422;
                        if (v105 != 0x33534152u) {
                            m422 = v105;
                        } else {
                            u32 v106 = (u32)At<u8>((void*)v22, 0xBC);
                            u32 m412;
                            if (v106 != 0) {
                                m412 = v105;
                            } else {
                                u32 v107 = (u32)At<u16>((void*)v22, 0x46);
                                u32 m402;
                                if (v107 != 0) {
                                    u32 v108 = (u32)At<u16>((void*)v22, 0x44);
                                    u64 t61 = (u64)(v32 + (u64)v108);
                                    u64 v109 = At<u64>((void*)v22, 0xC8);
                                    u64 v110 = At<u64>((void*)v109, 0x0);
                                    u64 v111 = At<u64>((void*)v110, 0x28);
                                    ((void (*)(u64, u32, u64, u64))v111)(v109, 0x0, t61, (u64)v107);
                                    u32 v112 = At<u32>((void*)v22, 0x30);
                                    m402 = v112;
                                } else {
                                    m402 = v105;
                                }
                                m412 = m402;
                            }
                            m422 = m412;
                        }
                        u32 m424;
                        if (m422 == 0x33534152u) {
                            u32 v113 = (u32)At<u8>((void*)v22, 0xBC);
                            u32 v114 = At<u32>((void*)v22, 0xB8);
                            u32 t62 = (u32)((v113 == 0x0u) ? 0x0u : v114);
                            u32 v115 = (u32)At<u16>((void*)v22, 0x46);
                            u32 t63 = (u32)(t62 + v115);
                            m424 = t63;
                        } else {
                            u32 v116 = At<u32>((void*)v22, 0x48);
                            m424 = v116;
                        }
                        u64 v117 = At<u64>(a1, 0x28);
                        Fn_PushAllocScope((frame + 0x10), v117, a1, (u8*)a1 + 0x4, (u8*)a1 + 0x14);
                        u64 r23 = Fn_GetThreadAllocFlagsOutline();
                        u32 t64 = (u32)((u32)r23 | 0x400u);
                        Fn_AllocFlagsScope_C1Et((frame + 0xE), (u64)t64);
                        u64 r25 = Fn__ZnwmPKcPv(0xF8, G_71013B3A56, 0x0);
                        u32 v118 = (u32)At<u8>((void*)v22, 0x40);
                        u64 v119 = At<u64>((void*)v22, 0xC8);
                        u64 v120 = At<u64>((void*)v22, 0x38);
                        Fn_71003E941C(r25, (u8*)v22 + 0x50, (u64)v118, v119, (u64)m424, a1, v120);
                        At<u64>((void*)v22, 0xC8) = 0x0;
                        Fn_AllocFlagsScope_D1Ev((frame + 0xE));
                        Fn_AllocScopeGuard_D1Ev((frame + 0x10));
                        At<void*>(frame, 0x78) = G_71017737E0;
                        u32 v121 = (u32)At<u8>(frame, 0xA0);
                        if (v121 != 0) {
                            u32 v122 = (u32)At<u8>(frame, 0xA2);
                            u64 v123 = At<u64>(frame, 0x98);
                            if (v122 != 0) {
                                Fn_71000FBF14(v123, v123);
                            } else {
                                if (!(v123 == 0)) {
                                    u64 v124 = At<u64>(G_710182C348, 0x10);
                                    u64 v125 = At<u64>(G_710182C348, 0);
                                    u64 t65 = (u64)(v123 - v125);
                                    u64 t66 = (u64)(t65 >> 17);
                                    u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
                                    u64 t68 = (u64)((u8*)v124) + t67;
                                    u64 v126 = At<u64>((void*)t68, 0x0);
                                    u64 v127 = At<u64>(G_710182C348, 0x20);
                                    u64 t69 = (u64)((v126 == 0x0ull) ? v127 : v126);
                                    if (!(t69 == 0)) {
                                        u64 v128 = At<u64>((void*)t69, 0x0);
                                        u64 v129 = At<u64>((void*)v128, 0x30);
                                        ((void (*)(u64, u64))v129)(t69, v123);
                                    }
                                }
                            }
                        }
                        if (v32 != 0) {
                            u64 v130 = At<u64>(G_710182C348, 0x10);
                            u64 v131 = At<u64>(G_710182C348, 0);
                            u64 t70 = (u64)(v32 - v131);
                            u64 t71 = (u64)(t70 >> 17);
                            u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
                            u64 t73 = (u64)((u8*)v130) + t72;
                            u64 v132 = At<u64>((void*)t73, 0x0);
                            u64 v133 = At<u64>(G_710182C348, 0x20);
                            u64 t74 = (u64)((v132 == 0x0ull) ? v133 : v132);
                            if (!(t74 == 0)) {
                                u64 v134 = At<u64>((void*)t74, 0x0);
                                u64 v135 = At<u64>((void*)v134, 0x30);
                                ((void (*)(u64, u64))v135)(t74, v32);
                            }
                        }
                        u64 r32 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                        At<void*>((void*)r32, 0x0) = G_71017B51C0;
                        At<u64>((void*)r32, 0x8) = r25;
                        m480 = r32;
                        m494 = 0x1;
                    }
                    tail11:;
                    ret.mUnk08 = m480;
                    ret.mUnk00 = (u8)m494;
                    Fn_71003E85D0(v22);
                    u64 v136 = At<u64>(G_710182C348, 0x10);
                    u64 v137 = At<u64>(G_710182C348, 0);
                    u64 t75 = (u64)(v22 - v137);
                    u64 t76 = (u64)(t75 >> 17);
                    u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
                    u64 t78 = (u64)((u8*)v136) + t77;
                    u64 v138 = At<u64>((void*)t78, 0x0);
                    u64 v139 = At<u64>(G_710182C348, 0x20);
                    u64 t79 = (u64)((v138 == 0x0ull) ? v139 : v138);
                    if (t79 == 0) {
                        return ret;
                    } else {
                        u64 v140 = At<u64>((void*)t79, 0x0);
                        u64 v141 = At<u64>((void*)v140, 0x30);
                        ((void (*)(u64, u64, u64))v141)(t79, v22, v141);
                        return ret;
                    }
                }
            }
        }
    }
    tail0:;
    {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = 0x0;
        return ret;
    }
}
