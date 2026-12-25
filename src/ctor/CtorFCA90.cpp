// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C1A10[] __asm__("g_71013C1A10");
extern u8 G_71013CF0D2[] __asm__("g_71013CF0D2");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_7101775308[] __asm__("g_7101775308");
extern u8 G_71017B1BF0[] __asm__("g_71017B1BF0");
extern u8 G_71017B1C80[] __asm__("g_71017B1C80");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C3A8[] __asm__("g_710182C3A8") __attribute__((aligned(8)));
extern u8 G_710182C3B0[] __asm__("g_710182C3B0") __attribute__((aligned(8)));
extern u8 G_710182C3B8[] __asm__("g_710182C3B8") __attribute__((aligned(8)));
extern u8 G_710182C3C0[] __asm__("g_710182C3C0") __attribute__((aligned(8)));
extern u8 G_710182C3C8[] __asm__("g_710182C3C8") __attribute__((aligned(8)));
extern u8 G_710182C3D0[] __asm__("g_710182C3D0") __attribute__((aligned(8)));
extern u8 G_710182C3D8[] __asm__("g_710182C3D8") __attribute__((aligned(8)));
extern u8 G_710182C3E0[] __asm__("g_710182C3E0") __attribute__((aligned(8)));
extern u8 G_710182C3E8[] __asm__("g_710182C3E8") __attribute__((aligned(8)));
extern u8 G_710182C3F0[] __asm__("g_710182C3F0") __attribute__((aligned(8)));
extern u8 G_710182C3F8[] __asm__("g_710182C3F8") __attribute__((aligned(8)));
extern u8 G_710182C400[] __asm__("g_710182C400") __attribute__((aligned(8)));
extern u8 G_710182C408[] __asm__("g_710182C408") __attribute__((aligned(8)));
extern u8 G_710182C410[] __asm__("g_710182C410") __attribute__((aligned(8)));
extern u8 G_710182C418[] __asm__("g_710182C418") __attribute__((aligned(8)));
extern u8 G_710182C440[] __asm__("g_710182C440") __attribute__((aligned(8)));
extern u8 G_710182C858[] __asm__("g_710182C858") __attribute__((aligned(8)));
extern u8 G_710182C860[] __asm__("g_710182C860") __attribute__((aligned(8)));
extern u8 G_710182CAF8[] __asm__("g_710182CAF8") __attribute__((aligned(8)));
extern u8 G_7101874BB8[] __asm__("g_7101874BB8") __attribute__((aligned(8)));
Pair2 Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
Pair2 Fn_71000FFAA0() __asm__("Fn_71000FFAA0");
u64 Fn_71000FFCC0(void*, void*, void*, void*) __asm__("Fn_71000FFCC0");
void Fn_7100102460(u64) __asm__("Fn_7100102460");
Pair2 Fn_71002E6890(void*, u64) __asm__("Fn_71002E6890");
void Fn_7100460FCC(void*, void*) __asm__("Fn_7100460FCC");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
Pair2 Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocScopeGuard_D1Ev(void*, u64) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_CInputStream_D2Ev(void*) __asm__("_ZN12CInputStreamD2Ev");
void Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CMemoryInStream_SkipUnbuffered(void*, u64) __asm__("_ZN15CMemoryInStream14SkipUnbufferedEm");
Pair2 Fn_FreeFixedBlock(u64) __asm__("_Z14FreeFixedBlockPv");
void Fn_InitFF15C(void*, void*) __asm__("_Z9InitFF15CP8ObjFF15CPh");
void Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");
void Fn_ReadStreamLongs5(void*, void*) __asm__("_Z16ReadStreamLongs5P12StreamLongs5P12CInputStream");
Pair2 Fn_ZSTD_freeDCtx(u64) __asm__("ZSTD_freeDCtx");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64, u64, u64, u64, u64, u64) __asm__("memcpy");
Floats4f Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");
void Fn_nn_os_10(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_11(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_13(u64, u64) __asm__("_ZN2nn2os16GetCurrentThreadEv");
void Fn_nn_os_20(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct ObjFCA90 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

struct RetFCA90 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetFCA90 InitFCA90(ObjFCA90* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x71000FCA90
RetFCA90 InitFCA90(ObjFCA90* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x170];
    RetFCA90 ret;
    Floats4f r0 = Fn_nn_os();
    u64 xj0_0 = JUNK_X(0);
    u64 xj0_1 = JUNK_X(1);
    u64 t0 = (u64)((u64)a4 & 0xFF00000000ull);
    u32 m1379;
    u64 m1372;
    f32 l0 = r0.f0;
    f32 l1 = r0.f1;
    f32 l2 = r0.f2;
    f32 l3 = r0.f3;
    u64 l4 = xj0_0;
    u64 l5 = xj0_1;
    for (;;) {
        f32 m0;
        f32 m1;
        u64 m4;
        u64 m5;
        if (t0 != 0) {
            f32 t1 = __builtin_bit_cast(f32, (u32)a4);
            At<u64>(frame, 0x18) = l4;
            Pair2 p1 = ((Pair2 (*)())Fn_nn_os)();
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v0 = At<u64>(frame, 0x18);
            u64 t2 = (u64)(r1 - v0);
            f32 t3 = (f32)(s64)t2;
            f32 v1 = At<f32>(G_710182A050, 0);
            f32 t4 = v1 * t3;
            if (!(t4 < t1)) {
                m1379 = 0x0;
                m1372 = 0x0;
                break;
            } else {
                m0 = t4;
                m1 = v1;
                m4 = v0;
                m5 = y1;
                goto tail0;
            }
        } else {
            m0 = l0;
            m1 = l1;
            m4 = l4;
            m5 = l5;
            goto tail0;
        }
        tail0:;
        {
            u64 v2 = self->mUnk18;
            u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            if (t5 == 0x4u) {
                u64 v3 = self->mUnk08;
                if (v3 == 0) {
                    goto tail2;
                }
                {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x18);
                    u64 r2 = ((u64 (*)(u64, f32, f32))v5)(v3, m0, m1);
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        goto tail2;
                    }
                    goto tail3;
                }
                tail2:;
                {
                    u64 v6 = At<u64>(a1, 0x28);
                    Fn_PushAllocScope((frame + 0xC8), v6, a1, (u8*)a1 + 0x4, (u8*)a1 + 0x14);
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v7 = self->mUnk08;
                    if (!(v7 == 0)) {
                        u64 v8 = At<u64>(self, 0x10);
                        u32 m15;
                        u32 t11 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m15 = t11;
                        if ((s32)m15 <= (s32)0x0u) {
                            u64 v9 = At<u64>(self, 0x10);
                            u64 v10 = At<u64>((void*)v9, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x8);
                            ((void (*)(u64))v11)(v9);
                        }
                        self->mUnk08 = 0x0;
                        At<void*>(self, 0x10) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u32 m34;
                    u32 t19 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m34 = t19;
                    if ((s32)m34 <= (s32)0x0u) {
                        u64 v12 = At<u64>(G_7101825338, 0);
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        ((void (*)(void*))v13)(G_7101825338);
                    }
                    u64 v14 = self->mUnk18;
                    u32 v15 = At<u32>((void*)v14, 0x5C);
                    u64 r6 = Fn_AllocTagged((u64)v15, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 v16 = self->mUnk18;
                    u64 v17 = At<u64>((void*)v16, 0x70);
                    u64 m46;
                    if ((u8*)v17 != (u8*)r6) {
                        At<u64>((void*)v16, 0x70) = r6;
                        u64 m44;
                        if (v17 == 0) {
                            m44 = v17;
                        } else {
                            u64 v18 = At<u64>(G_710182C348, 0x10);
                            u64 v19 = At<u64>(G_710182C348, 0);
                            u64 t22 = (u64)(v17 - v19);
                            u64 t23 = (u64)(t22 >> 17);
                            u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                            u64 t25 = (u64)((u8*)v18) + t24;
                            u64 v20 = At<u64>((void*)t25, 0x0);
                            u64 v21 = At<u64>(G_710182C368, 0);
                            u64 t26 = (u64)((v20 == 0x0ull) ? v21 : v20);
                            u64 m42;
                            if (t26 == 0) {
                                m42 = v17;
                            } else {
                                u64 v22 = At<u64>((void*)t26, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x30);
                                Pair2 p7 = ((Pair2 (*)(u64, u64))v23)(t26, v17);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m42 = y7;
                            }
                            m44 = m42;
                        }
                        m46 = m44;
                    } else {
                        m46 = v17;
                    }
                    u64 v24 = At<u64>(G_710182C858, 0);
                    u64 m67;
                    if (v24 == 0) {
                        goto tail4;
                    }
                    {
                        u32 v25 = (u32)At<u8>(G_710182C860, 0);
                        if (v25 == 0) {
                            goto tail4;
                        }
                        u64 v26 = self->mUnk18;
                        u32 v27 = At<u32>((void*)v14, 0x58);
                        u32 v28 = At<u32>((void*)v14, 0x5C);
                        u64 v29 = At<u64>((void*)v26, 0x68);
                        u64 v30 = At<u64>((void*)v26, 0x70);
                        At<u64>(frame, 0x30) = v30;
                        At<u64>(frame, 0x38) = (u64)v28;
                        At<u64>(frame, 0x20) = v29;
                        At<u64>(frame, 0x28) = (u64)v27;
                        At<u8>(frame, 0x40) = 0x1;
                        Pair2 p8 = Fn_71002E6890((frame + 0x20), m46);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v31 = self->mUnk18;
                        At<u32>((void*)v31, 0x78) = (u32)r8;
                        m67 = y8;
                        goto tail5;
                    }
                    tail4:;
                    {
                        u64 v32 = self->mUnk18;
                        At<u16>(frame, 0xB0) = 0x100;
                        u32 v33 = At<u32>((void*)v14, 0x58);
                        At<u8>(frame, 0xB2) = 0x0;
                        At<u64>(frame, 0xB8) = 0x0;
                        At<u64>(frame, 0xC0) = 0x1;
                        u64 v34 = At<u64>((void*)v32, 0x68);
                        At<void*>(frame, 0x88) = G_7101774F80;
                        At<u64>(frame, 0x90) = 0x0;
                        At<u64>(frame, 0xA8) = v34;
                        At<u64>(frame, 0x98) = (u64)v33;
                        At<u64>(frame, 0xA0) = (u64)v33;
                        Fn_7100460FCC((frame + 0x20), (frame + 0x88));
                        u64 v35 = self->mUnk18;
                        u32 v36 = At<u32>((void*)v14, 0x5C);
                        u64 v37 = At<u64>((void*)v35, 0x70);
                        Fn_CInputStream_Read((frame + 0x20), v37, (u64)v36, 0x0);
                        u64 v38 = At<u64>(frame, 0x80);
                        At<void*>(frame, 0x20) = G_7101775308;
                        Pair2 p11 = Fn_ZSTD_freeDCtx(v38);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 v39 = At<u64>(frame, 0x68);
                        u64 m49;
                        if (v39 == 0) {
                            m49 = y11;
                        } else {
                            At<u64>(frame, 0x68) = 0x0;
                            Pair2 p12 = Fn_FreeFixedBlock(v39);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            m49 = y12;
                        }
                        u32 v40 = (u32)At<u8>(frame, 0x48);
                        At<void*>(frame, 0x20) = G_71017737E0;
                        u64 m57;
                        if (v40 != 0) {
                            u32 v41 = (u32)At<u8>(frame, 0x4A);
                            u64 v42 = At<u64>(frame, 0x40);
                            u64 m55;
                            if (v41 != 0) {
                                Pair2 p13 = Fn_71000FBF14(v42, v42);
                                u64 r13 = p13.x;
                                u64 y13 = p13.y;
                                m55 = y13;
                            } else {
                                u64 m53;
                                if (v42 == 0) {
                                    m53 = v42;
                                } else {
                                    u64 v43 = At<u64>(G_710182C348, 0x10);
                                    u64 v44 = At<u64>(G_710182C348, 0);
                                    u64 t27 = (u64)(v42 - v44);
                                    u64 t28 = (u64)(t27 >> 17);
                                    u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
                                    u64 t30 = (u64)((u8*)v43) + t29;
                                    u64 v45 = At<u64>((void*)t30, 0x0);
                                    u64 v46 = At<u64>(G_710182C368, 0);
                                    u64 t31 = (u64)((v45 == 0x0ull) ? v46 : v45);
                                    u64 m51;
                                    if (t31 == 0) {
                                        m51 = v42;
                                    } else {
                                        u64 v47 = At<u64>((void*)t31, 0x0);
                                        u64 v48 = At<u64>((void*)v47, 0x30);
                                        Pair2 p14 = ((Pair2 (*)(u64, u64))v48)(t31, v42);
                                        u64 r14 = p14.x;
                                        u64 y14 = p14.y;
                                        m51 = y14;
                                    }
                                    m53 = m51;
                                }
                                m55 = m53;
                            }
                            m57 = m55;
                        } else {
                            m57 = m49;
                        }
                        u32 v49 = (u32)At<u8>(frame, 0xB0);
                        At<void*>(frame, 0x88) = G_71017737E0;
                        u64 m65;
                        if (v49 != 0) {
                            u32 v50 = (u32)At<u8>(frame, 0xB2);
                            u64 v51 = At<u64>(frame, 0xA8);
                            u64 m63;
                            if (v50 != 0) {
                                Pair2 p15 = Fn_71000FBF14(v51, v51);
                                u64 r15 = p15.x;
                                u64 y15 = p15.y;
                                m63 = y15;
                            } else {
                                u64 m61;
                                if (v51 == 0) {
                                    m61 = v51;
                                } else {
                                    u64 v52 = At<u64>(G_710182C348, 0x10);
                                    u64 v53 = At<u64>(G_710182C348, 0);
                                    u64 t32 = (u64)(v51 - v53);
                                    u64 t33 = (u64)(t32 >> 17);
                                    u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
                                    u64 t35 = (u64)((u8*)v52) + t34;
                                    u64 v54 = At<u64>((void*)t35, 0x0);
                                    u64 v55 = At<u64>(G_710182C368, 0);
                                    u64 t36 = (u64)((v54 == 0x0ull) ? v55 : v54);
                                    u64 m59;
                                    if (t36 == 0) {
                                        m59 = v51;
                                    } else {
                                        u64 v56 = At<u64>((void*)t36, 0x0);
                                        u64 v57 = At<u64>((void*)v56, 0x30);
                                        Pair2 p16 = ((Pair2 (*)(u64, u64))v57)(t36, v51);
                                        u64 r16 = p16.x;
                                        u64 y16 = p16.y;
                                        m59 = y16;
                                    }
                                    m61 = m59;
                                }
                                m63 = m61;
                            }
                            m65 = m63;
                        } else {
                            m65 = m57;
                        }
                        m67 = m65;
                    }
                    tail5:;
                    u64 v58 = self->mUnk18;
                    u32 t37 = (__atomic_store_n((u32*)((u8*)v58 + 0x8), 0x5, __ATOMIC_RELEASE), 0u);
                    u64 r17 = Fn_AllocScopeGuard_D1Ev((frame + 0xC8), m67);
                    u64 v59 = self->mUnk18;
                    u32 v60 = At<u32>((void*)v59, 0x78);
                    u64 m101;
                    u64 m98;
                    if ((u32)(v60 + 0x1u) == 0) {
                        m101 = v59;
                        m98 = r17;
                        goto tail6;
                    }
                    {
                        u64 v61 = At<u64>(G_710182C858, 0);
                        if (v61 == 0) {
                            goto tail7;
                        }
                        {
                            Fn_nn_os_10((u8*)v61 + 0x2D8);
                            u32 v62 = At<u32>((void*)v59, 0x78);
                            u64 v63 = At<u64>((void*)v61, 0x8);
                            u64 t38 = (u64)((u8*)v63) + ((u64)v62 << 3);
                            u64 v64 = At<u64>((void*)t38, 0x0);
                            u8 t39 = __atomic_load_n((u8*)((u8*)v64 + 0x38), __ATOMIC_ACQUIRE);
                            u64 r19 = Fn_nn_os_11((u8*)v61 + 0x2D8);
                            if ((((u32)t39 >> 0) & 1) != 0) {
                                u64 v65 = self->mUnk18;
                                u64 v66 = At<u64>(G_710182C858, 0);
                                u64 m76;
                                u64 m73;
                                if (v66 == 0) {
                                    m76 = v65;
                                    m73 = r19;
                                } else {
                                    Fn_nn_os_10((u8*)v66 + 0x2D8);
                                    u32 v67 = At<u32>((void*)v65, 0x78);
                                    u64 v68 = At<u64>((void*)v66, 0x8);
                                    u64 t40 = (u64)((u8*)v68) + ((u64)v67 << 3);
                                    u64 v69 = At<u64>((void*)t40, 0x0);
                                    u64 v70 = At<u64>((void*)v66, 0x18);
                                    At<u64>((void*)v69, 0x70) = v70;
                                    At<u64>((void*)v69, 0x78) = 0x0;
                                    if (!(v70 == 0)) {
                                        At<u64>((void*)v70, 0x78) = v69;
                                    }
                                    u64 v71 = At<u64>((void*)v66, 0x20);
                                    At<void*>((void*)v66, 0x20) = (u8*)v71 + 0x1;
                                    u64 v72 = At<u64>((void*)v66, 0x10);
                                    if (v72 == 0) {
                                        At<u64>((void*)v66, 0x10) = v69;
                                    }
                                    u64 v73 = At<u64>((void*)v66, 0x18);
                                    if (!((u8*)v73 != (u8*)v70)) {
                                        At<u64>((void*)v66, 0x18) = v69;
                                    }
                                    u64 r21 = Fn_nn_os_11((u8*)v66 + 0x2D8);
                                    u64 v74 = self->mUnk18;
                                    m76 = v74;
                                    m73 = r21;
                                }
                                At<u32>((void*)m76, 0x78) = 0xFFFFFFFF;
                                u64 v75 = self->mUnk18;
                                m101 = v75;
                                m98 = m73;
                                goto tail6;
                            }
                            u64 v76 = At<u64>(G_710182C858, 0);
                            if (v76 == 0) {
                                goto tail7;
                            }
                            u32 v77 = (u32)At<u8>(G_710182C860, 0);
                            if (!(v77 != 0)) {
                                goto tail7;
                            }
                            goto tail9;
                        }
                        tail7:;
                        {
                            Fn_7100102460(0x0);
                        }
                        tail9:;
                        goto tail10;
                    }
                    tail6:;
                    {
                        u64 v78 = At<u64>((void*)m101, 0x68);
                        u64 v79 = At<u64>((void*)m101, 0x70);
                        At<u64>((void*)m101, 0x70) = 0x0;
                        u64 m121;
                        u64 m122;
                        if ((u8*)v78 != (u8*)v79) {
                            At<u64>((void*)m101, 0x68) = v79;
                            u64 m115;
                            u64 m116;
                            if (v78 == 0) {
                                m115 = m98;
                                m116 = v78;
                            } else {
                                u64 v80 = At<u64>(G_710182C348, 0x10);
                                u64 v81 = At<u64>(G_710182C348, 0);
                                u64 t41 = (u64)(v78 - v81);
                                u64 t42 = (u64)(t41 >> 17);
                                u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
                                u64 t44 = (u64)((u8*)v80) + t43;
                                u64 v82 = At<u64>((void*)t44, 0x0);
                                u64 v83 = At<u64>(G_710182C368, 0);
                                u64 t45 = (u64)((v82 == 0x0ull) ? v83 : v82);
                                u64 m109;
                                u64 m110;
                                if (t45 == 0) {
                                    m109 = t45;
                                    m110 = v78;
                                } else {
                                    u64 v84 = At<u64>((void*)t45, 0x0);
                                    u64 v85 = At<u64>((void*)v84, 0x30);
                                    Pair2 p23 = ((Pair2 (*)(u64, u64))v85)(t45, v78);
                                    u64 r23 = p23.x;
                                    u64 y23 = p23.y;
                                    m109 = r23;
                                    m110 = y23;
                                }
                                m115 = m109;
                                m116 = m110;
                            }
                            m121 = m115;
                            m122 = m116;
                        } else {
                            m121 = m98;
                            m122 = v78;
                        }
                        u32 v86 = At<u32>((void*)m101, 0x5C);
                        u64 v87 = self->mUnk18;
                        At<u32>((void*)v87, 0x7C) = v86;
                        u64 v88 = At<u64>(a1, 0x4);
                        u64 v89 = At<u64>(a1, 0xC);
                        u64 v90 = At<u64>(a1, 0x28);
                        u32 v91 = At<u32>(a1, 0x0);
                        At<u64>(frame, 0x20) = v88;
                        At<u64>(frame, 0x28) = v89;
                        u64 v92 = At<u64>(a1, 0x14);
                        u64 v93 = At<u64>(a1, 0x1C);
                        At<u64>(frame, 0xC8) = v92;
                        At<u64>(frame, 0xD0) = v93;
                        u64 r24 = Fn_nn_os_13(m121, m122);
                        u64 v94 = At<u64>(G_710182C440, 0);
                        u64 m505;
                        u64 m506;
                        if ((u8*)v94 == (u8*)r24) {
                            goto tail11;
                        }
                        {
                            u64 v95 = At<u64>(G_710182C440, 0x8);
                            u64 m500;
                            u64 m501;
                            if ((u8*)v95 == (u8*)r24) {
                                m500 = 0x1;
                                m501 = v94;
                            } else {
                                u64 v96 = At<u64>(G_710182C440, 0x10);
                                u64 m495;
                                u64 m497;
                                if ((u8*)v96 == (u8*)r24) {
                                    m495 = 0x2;
                                    m497 = v94;
                                } else {
                                    u64 v97 = At<u64>(G_710182C440, 0x18);
                                    u64 m489;
                                    u64 m492;
                                    if ((u8*)v97 == (u8*)r24) {
                                        m489 = 0x3;
                                        m492 = v94;
                                    } else {
                                        u64 v98 = At<u64>(G_710182C440, 0x20);
                                        u64 m482;
                                        u64 m486;
                                        if ((u8*)v98 == (u8*)r24) {
                                            m482 = 0x4;
                                            m486 = v94;
                                        } else {
                                            u64 v99 = At<u64>(G_710182C440, 0x28);
                                            u64 m475;
                                            u64 m479;
                                            if ((u8*)v99 == (u8*)r24) {
                                                m475 = 0x5;
                                                m479 = v94;
                                            } else {
                                                u64 v100 = At<u64>(G_710182C440, 0x30);
                                                u64 m467;
                                                u64 m472;
                                                if ((u8*)v100 == (u8*)r24) {
                                                    m467 = 0x6;
                                                    m472 = v94;
                                                } else {
                                                    u64 v101 = At<u64>(G_710182C440, 0x38);
                                                    u64 m458;
                                                    u64 m464;
                                                    if ((u8*)v101 == (u8*)r24) {
                                                        m458 = 0x7;
                                                        m464 = v94;
                                                    } else {
                                                        u64 v102 = At<u64>(G_710182C440, 0x40);
                                                        u64 m448;
                                                        u64 m455;
                                                        if ((u8*)v102 == (u8*)r24) {
                                                            m448 = 0x8;
                                                            m455 = v94;
                                                        } else {
                                                            u64 v103 = At<u64>(G_710182C440, 0x48);
                                                            u64 m437;
                                                            u64 m445;
                                                            if ((u8*)v103 == (u8*)r24) {
                                                                m437 = 0x9;
                                                                m445 = v94;
                                                            } else {
                                                                u64 v104 = At<u64>(G_710182C440, 0x50);
                                                                u64 m425;
                                                                u64 m434;
                                                                if ((u8*)v104 == (u8*)r24) {
                                                                    m425 = 0xA;
                                                                    m434 = v94;
                                                                } else {
                                                                    u64 v105 = At<u64>(G_710182C440, 0x58);
                                                                    u64 m413;
                                                                    u64 m422;
                                                                    if ((u8*)v105 == (u8*)r24) {
                                                                        m413 = 0xB;
                                                                        m422 = v94;
                                                                    } else {
                                                                        u64 v106 = At<u64>(G_710182C440, 0x60);
                                                                        u64 m400;
                                                                        u64 m409;
                                                                        if ((u8*)v106 == (u8*)r24) {
                                                                            m400 = 0xC;
                                                                            m409 = v94;
                                                                        } else {
                                                                            u64 v107 = At<u64>(G_710182C440, 0x68);
                                                                            u64 m386;
                                                                            u64 m395;
                                                                            if ((u8*)v107 == (u8*)r24) {
                                                                                m386 = 0xD;
                                                                                m395 = v94;
                                                                            } else {
                                                                                u64 v108 = At<u64>(G_710182C440, 0x70);
                                                                                u64 m370;
                                                                                u64 m379;
                                                                                if ((u8*)v108 == (u8*)r24) {
                                                                                    m370 = 0xE;
                                                                                    m379 = v94;
                                                                                } else {
                                                                                    u64 v109 = At<u64>(G_710182C440, 0x78);
                                                                                    u64 m353;
                                                                                    u64 m362;
                                                                                    if ((u8*)v109 == (u8*)r24) {
                                                                                        m353 = 0xF;
                                                                                        m362 = v94;
                                                                                    } else {
                                                                                        u64 m123;
                                                                                        u64 m336;
                                                                                        u64 m345;
                                                                                        if (v94 == 0) {
                                                                                            for (;;) {
                                                                                                u64 t46 = __atomic_load_n((u64*)(G_710182C440), __ATOMIC_ACQUIRE);
                                                                                                if (t46 == 0) {
                                                                                                    u64 t47 = t46;
                                                                                                    u32 t48 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440), &t47, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                    if (t48 == 0) {
                                                                                                        goto tail11;
                                                                                                    } else {
                                                                                                        continue;
                                                                                                    }
                                                                                                } else {
                                                                                                    u64 v110 = At<u64>(G_710182C440, 0x8);
                                                                                                    m123 = v110;
                                                                                                    goto tail12;
                                                                                                }
                                                                                            }
                                                                                        } else {
                                                                                            m123 = v95;
                                                                                            goto tail12;
                                                                                        }
                                                                                        tail12:;
                                                                                        {
                                                                                            u64 m319;
                                                                                            u64 m126;
                                                                                            u64 m328;
                                                                                            if (!(m123 == 0)) {
                                                                                                m126 = v94;
                                                                                                goto tail14;
                                                                                            }
                                                                                            {
                                                                                                for (;;) {
                                                                                                    u64 t49 = __atomic_load_n((u64*)(G_710182C440 + 0x8), __ATOMIC_ACQUIRE);
                                                                                                    if (t49 != 0) {
                                                                                                        m126 = (u64)(u64)(G_710182C440 + 0x8);
                                                                                                        goto tail14;
                                                                                                    } else {
                                                                                                        u64 t50 = t49;
                                                                                                        u32 t51 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x8), &t50, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                        if (t51 != 0) {
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m319 = 0x1;
                                                                                                m328 = (u64)(u64)(G_710182C440 + 0x8);
                                                                                                goto tail15;
                                                                                            }
                                                                                            tail14:;
                                                                                            {
                                                                                                u64 v111 = At<u64>(G_710182C440, 0x10);
                                                                                                u64 m303;
                                                                                                u64 m131;
                                                                                                u64 m312;
                                                                                                if (!(v111 == 0)) {
                                                                                                    m131 = m126;
                                                                                                    goto tail16;
                                                                                                }
                                                                                                {
                                                                                                    u32 m128;
                                                                                                    for (;;) {
                                                                                                        u64 t52 = __atomic_load_n((u64*)(G_710182C440 + 0x10), __ATOMIC_ACQUIRE);
                                                                                                        if (t52 != 0) {
                                                                                                            m131 = t52;
                                                                                                            goto tail16;
                                                                                                        } else {
                                                                                                            u64 t53 = t52;
                                                                                                            u32 t54 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x10), &t53, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                            if (t54 != 0) {
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                m128 = t54;
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    m303 = 0x2;
                                                                                                    m312 = (u64)m128;
                                                                                                    goto tail17;
                                                                                                }
                                                                                                tail16:;
                                                                                                {
                                                                                                    u64 v112 = At<u64>(G_710182C440, 0x18);
                                                                                                    u64 m288;
                                                                                                    if (!(v112 == 0)) {
                                                                                                        goto tail18;
                                                                                                    }
                                                                                                    {
                                                                                                        for (;;) {
                                                                                                            u64 t55 = __atomic_load_n((u64*)(G_710182C440 + 0x18), __ATOMIC_ACQUIRE);
                                                                                                            if (t55 != 0) {
                                                                                                                goto tail18;
                                                                                                            } else {
                                                                                                                u64 t56 = t55;
                                                                                                                u32 t57 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x18), &t56, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                if (t57 != 0) {
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        m288 = 0x3;
                                                                                                        goto tail19;
                                                                                                    }
                                                                                                    tail18:;
                                                                                                    {
                                                                                                        u64 v113 = At<u64>(G_710182C440, 0x20);
                                                                                                        u64 m274;
                                                                                                        if (!(v113 == 0)) {
                                                                                                            goto tail20;
                                                                                                        }
                                                                                                        {
                                                                                                            for (;;) {
                                                                                                                u64 t58 = __atomic_load_n((u64*)(G_710182C440 + 0x20), __ATOMIC_ACQUIRE);
                                                                                                                if (t58 != 0) {
                                                                                                                    goto tail20;
                                                                                                                } else {
                                                                                                                    u64 t59 = t58;
                                                                                                                    u32 t60 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x20), &t59, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                    if (t60 != 0) {
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            m274 = 0x4;
                                                                                                            goto tail21;
                                                                                                        }
                                                                                                        tail20:;
                                                                                                        {
                                                                                                            u64 v114 = At<u64>(G_710182C440, 0x28);
                                                                                                            u64 m261;
                                                                                                            if (!(v114 == 0)) {
                                                                                                                goto tail22;
                                                                                                            }
                                                                                                            {
                                                                                                                for (;;) {
                                                                                                                    u64 t61 = __atomic_load_n((u64*)(G_710182C440 + 0x28), __ATOMIC_ACQUIRE);
                                                                                                                    if (t61 != 0) {
                                                                                                                        goto tail22;
                                                                                                                    } else {
                                                                                                                        u64 t62 = t61;
                                                                                                                        u32 t63 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x28), &t62, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                        if (t63 != 0) {
                                                                                                                            continue;
                                                                                                                        } else {
                                                                                                                            break;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                m261 = 0x5;
                                                                                                                goto tail23;
                                                                                                            }
                                                                                                            tail22:;
                                                                                                            {
                                                                                                                u64 v115 = At<u64>(G_710182C440, 0x30);
                                                                                                                u64 m249;
                                                                                                                if (!(v115 == 0)) {
                                                                                                                    goto tail24;
                                                                                                                }
                                                                                                                {
                                                                                                                    for (;;) {
                                                                                                                        u64 t64 = __atomic_load_n((u64*)(G_710182C440 + 0x30), __ATOMIC_ACQUIRE);
                                                                                                                        if (t64 != 0) {
                                                                                                                            goto tail24;
                                                                                                                        } else {
                                                                                                                            u64 t65 = t64;
                                                                                                                            u32 t66 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x30), &t65, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                            if (t66 != 0) {
                                                                                                                                continue;
                                                                                                                            } else {
                                                                                                                                break;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    m249 = 0x6;
                                                                                                                    goto tail25;
                                                                                                                }
                                                                                                                tail24:;
                                                                                                                {
                                                                                                                    u64 v116 = At<u64>(G_710182C440, 0x38);
                                                                                                                    u64 m237;
                                                                                                                    if (!(v116 == 0)) {
                                                                                                                        goto tail26;
                                                                                                                    }
                                                                                                                    {
                                                                                                                        for (;;) {
                                                                                                                            u64 t67 = __atomic_load_n((u64*)(G_710182C440 + 0x38), __ATOMIC_ACQUIRE);
                                                                                                                            if (t67 != 0) {
                                                                                                                                goto tail26;
                                                                                                                            } else {
                                                                                                                                u64 t68 = t67;
                                                                                                                                u32 t69 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x38), &t68, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                if (t69 != 0) {
                                                                                                                                    continue;
                                                                                                                                } else {
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        m237 = 0x7;
                                                                                                                        goto tail27;
                                                                                                                    }
                                                                                                                    tail26:;
                                                                                                                    {
                                                                                                                        u64 v117 = At<u64>(G_710182C440, 0x40);
                                                                                                                        u64 m227;
                                                                                                                        if (!(v117 == 0)) {
                                                                                                                            goto tail28;
                                                                                                                        }
                                                                                                                        {
                                                                                                                            for (;;) {
                                                                                                                                u64 t70 = __atomic_load_n((u64*)(G_710182C440 + 0x40), __ATOMIC_ACQUIRE);
                                                                                                                                if (t70 != 0) {
                                                                                                                                    goto tail28;
                                                                                                                                } else {
                                                                                                                                    u64 t71 = t70;
                                                                                                                                    u32 t72 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x40), &t71, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                    if (t72 != 0) {
                                                                                                                                        continue;
                                                                                                                                    } else {
                                                                                                                                        break;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            m227 = 0x8;
                                                                                                                            goto tail29;
                                                                                                                        }
                                                                                                                        tail28:;
                                                                                                                        {
                                                                                                                            u64 v118 = At<u64>(G_710182C440, 0x48);
                                                                                                                            u64 m218;
                                                                                                                            if (!(v118 == 0)) {
                                                                                                                                goto tail30;
                                                                                                                            }
                                                                                                                            {
                                                                                                                                for (;;) {
                                                                                                                                    u64 t73 = __atomic_load_n((u64*)(G_710182C440 + 0x48), __ATOMIC_ACQUIRE);
                                                                                                                                    if (t73 != 0) {
                                                                                                                                        goto tail30;
                                                                                                                                    } else {
                                                                                                                                        u64 t74 = t73;
                                                                                                                                        u32 t75 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x48), &t74, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                        if (t75 != 0) {
                                                                                                                                            continue;
                                                                                                                                        } else {
                                                                                                                                            break;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                m218 = 0x9;
                                                                                                                                goto tail31;
                                                                                                                            }
                                                                                                                            tail30:;
                                                                                                                            {
                                                                                                                                u64 v119 = At<u64>(G_710182C440, 0x50);
                                                                                                                                u64 m210;
                                                                                                                                if (!(v119 == 0)) {
                                                                                                                                    goto tail32;
                                                                                                                                }
                                                                                                                                {
                                                                                                                                    for (;;) {
                                                                                                                                        u64 t76 = __atomic_load_n((u64*)(G_710182C440 + 0x50), __ATOMIC_ACQUIRE);
                                                                                                                                        if (t76 != 0) {
                                                                                                                                            goto tail32;
                                                                                                                                        } else {
                                                                                                                                            u64 t77 = t76;
                                                                                                                                            u32 t78 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x50), &t77, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                            if (t78 != 0) {
                                                                                                                                                continue;
                                                                                                                                            } else {
                                                                                                                                                break;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    m210 = 0xA;
                                                                                                                                    goto tail33;
                                                                                                                                }
                                                                                                                                tail32:;
                                                                                                                                {
                                                                                                                                    u64 v120 = At<u64>(G_710182C440, 0x58);
                                                                                                                                    u64 m203;
                                                                                                                                    if (!(v120 == 0)) {
                                                                                                                                        goto tail34;
                                                                                                                                    }
                                                                                                                                    {
                                                                                                                                        for (;;) {
                                                                                                                                            u64 t79 = __atomic_load_n((u64*)(G_710182C440 + 0x58), __ATOMIC_ACQUIRE);
                                                                                                                                            if (t79 != 0) {
                                                                                                                                                goto tail34;
                                                                                                                                            } else {
                                                                                                                                                u64 t80 = t79;
                                                                                                                                                u32 t81 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x58), &t80, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                if (t81 != 0) {
                                                                                                                                                    continue;
                                                                                                                                                } else {
                                                                                                                                                    break;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        m203 = 0xB;
                                                                                                                                        goto tail35;
                                                                                                                                    }
                                                                                                                                    tail34:;
                                                                                                                                    {
                                                                                                                                        u64 v121 = At<u64>(G_710182C440, 0x60);
                                                                                                                                        u64 m197;
                                                                                                                                        if (!(v121 == 0)) {
                                                                                                                                            goto tail36;
                                                                                                                                        }
                                                                                                                                        {
                                                                                                                                            for (;;) {
                                                                                                                                                u64 t82 = __atomic_load_n((u64*)(G_710182C440 + 0x60), __ATOMIC_ACQUIRE);
                                                                                                                                                if (t82 != 0) {
                                                                                                                                                    goto tail36;
                                                                                                                                                } else {
                                                                                                                                                    u64 t83 = t82;
                                                                                                                                                    u32 t84 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x60), &t83, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                    if (t84 != 0) {
                                                                                                                                                        continue;
                                                                                                                                                    } else {
                                                                                                                                                        break;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            m197 = 0xC;
                                                                                                                                            goto tail37;
                                                                                                                                        }
                                                                                                                                        tail36:;
                                                                                                                                        {
                                                                                                                                            u64 v122 = At<u64>(G_710182C440, 0x68);
                                                                                                                                            u64 m191;
                                                                                                                                            if (!(v122 == 0)) {
                                                                                                                                                goto tail38;
                                                                                                                                            }
                                                                                                                                            {
                                                                                                                                                for (;;) {
                                                                                                                                                    u64 t85 = __atomic_load_n((u64*)(G_710182C440 + 0x68), __ATOMIC_ACQUIRE);
                                                                                                                                                    if (t85 != 0) {
                                                                                                                                                        goto tail38;
                                                                                                                                                    } else {
                                                                                                                                                        u64 t86 = t85;
                                                                                                                                                        u32 t87 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x68), &t86, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                        if (t87 != 0) {
                                                                                                                                                            continue;
                                                                                                                                                        } else {
                                                                                                                                                            break;
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                m191 = 0xD;
                                                                                                                                                goto tail39;
                                                                                                                                            }
                                                                                                                                            tail38:;
                                                                                                                                            {
                                                                                                                                                u64 v123 = At<u64>(G_710182C440, 0x70);
                                                                                                                                                u64 m186;
                                                                                                                                                if (!(v123 == 0)) {
                                                                                                                                                    goto tail40;
                                                                                                                                                }
                                                                                                                                                {
                                                                                                                                                    for (;;) {
                                                                                                                                                        u64 t88 = __atomic_load_n((u64*)(G_710182C440 + 0x70), __ATOMIC_ACQUIRE);
                                                                                                                                                        if (t88 != 0) {
                                                                                                                                                            goto tail40;
                                                                                                                                                        } else {
                                                                                                                                                            u64 t89 = t88;
                                                                                                                                                            u32 t90 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x70), &t89, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                            if (t90 != 0) {
                                                                                                                                                                continue;
                                                                                                                                                            } else {
                                                                                                                                                                break;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    m186 = 0xE;
                                                                                                                                                    goto tail41;
                                                                                                                                                }
                                                                                                                                                tail40:;
                                                                                                                                                {
                                                                                                                                                    u64 v124 = At<u64>(G_710182C440, 0x78);
                                                                                                                                                    u64 m182;
                                                                                                                                                    if (v124 == 0) {
                                                                                                                                                        u32 m180;
                                                                                                                                                        for (;;) {
                                                                                                                                                            u64 t91 = __atomic_load_n((u64*)(G_710182C440 + 0x78), __ATOMIC_ACQUIRE);
                                                                                                                                                            if (t91 != 0) {
                                                                                                                                                                m180 = 0x0;
                                                                                                                                                                break;
                                                                                                                                                            } else {
                                                                                                                                                                u64 t92 = t91;
                                                                                                                                                                u32 t93 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x78), &t92, r24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                                if (t93 != 0) {
                                                                                                                                                                    continue;
                                                                                                                                                                } else {
                                                                                                                                                                    m180 = 0x1;
                                                                                                                                                                    break;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        u64 t94 = (u64)((m180 != 0x0u) ? 0xFull : ~0x0ull);
                                                                                                                                                        m182 = t94;
                                                                                                                                                    } else {
                                                                                                                                                        m182 = 0xFFFFFFFFFFFFFFFF;
                                                                                                                                                    }
                                                                                                                                                    m186 = m182;
                                                                                                                                                }
                                                                                                                                                tail41:;
                                                                                                                                                m191 = m186;
                                                                                                                                            }
                                                                                                                                            tail39:;
                                                                                                                                            m197 = m191;
                                                                                                                                        }
                                                                                                                                        tail37:;
                                                                                                                                        m203 = m197;
                                                                                                                                    }
                                                                                                                                    tail35:;
                                                                                                                                    m210 = m203;
                                                                                                                                }
                                                                                                                                tail33:;
                                                                                                                                m218 = m210;
                                                                                                                            }
                                                                                                                            tail31:;
                                                                                                                            m227 = m218;
                                                                                                                        }
                                                                                                                        tail29:;
                                                                                                                        m237 = m227;
                                                                                                                    }
                                                                                                                    tail27:;
                                                                                                                    m249 = m237;
                                                                                                                }
                                                                                                                tail25:;
                                                                                                                m261 = m249;
                                                                                                            }
                                                                                                            tail23:;
                                                                                                            m274 = m261;
                                                                                                        }
                                                                                                        tail21:;
                                                                                                        m288 = m274;
                                                                                                    }
                                                                                                    tail19:;
                                                                                                    m303 = m288;
                                                                                                    m312 = m131;
                                                                                                }
                                                                                                tail17:;
                                                                                                m319 = m303;
                                                                                                m328 = m312;
                                                                                            }
                                                                                            tail15:;
                                                                                            m336 = m319;
                                                                                            m345 = m328;
                                                                                        }
                                                                                        m353 = m336;
                                                                                        m362 = m345;
                                                                                    }
                                                                                    m370 = m353;
                                                                                    m379 = m362;
                                                                                }
                                                                                m386 = m370;
                                                                                m395 = m379;
                                                                            }
                                                                            m400 = m386;
                                                                            m409 = m395;
                                                                        }
                                                                        m413 = m400;
                                                                        m422 = m409;
                                                                    }
                                                                    m425 = m413;
                                                                    m434 = m422;
                                                                }
                                                                m437 = m425;
                                                                m445 = m434;
                                                            }
                                                            m448 = m437;
                                                            m455 = m445;
                                                        }
                                                        m458 = m448;
                                                        m464 = m455;
                                                    }
                                                    m467 = m458;
                                                    m472 = m464;
                                                }
                                                m475 = m467;
                                                m479 = m472;
                                            }
                                            m482 = m475;
                                            m486 = m479;
                                        }
                                        m489 = m482;
                                        m492 = m486;
                                    }
                                    m495 = m489;
                                    m497 = m492;
                                }
                                m500 = m495;
                                m501 = m497;
                            }
                            m505 = m500;
                            m506 = m501;
                            goto tail42;
                        }
                        tail11:;
                        {
                            m505 = 0x0;
                            m506 = v94;
                        }
                        tail42:;
                        u64 t95 = (u64)((u64)(u64)G_710182C440 + m505 * 0x30ull);
                        u64 t96 = (u64)(t95 + 0x80ull);
                        Fn_memcpy((frame + 0x88), t96, 0x30, JUNK_X(3), JUNK_X(4), m506, JUNK_X(6), (u64)(u64)G_710182C440);
                        u64 v125 = At<u64>(frame, 0x20);
                        u64 v126 = At<u64>(frame, 0x28);
                        At<u32>((void*)t95, 0x80) = v91;
                        At<u64>((void*)t95, 0xA8) = v90;
                        At<u8>(frame, 0x4A) = 0x0;
                        At<u64>((void*)t95, 0x84) = v125;
                        At<u64>((void*)t95, 0x8C) = v126;
                        u64 v127 = At<u64>(frame, 0xC8);
                        u64 v128 = At<u64>(frame, 0xD0);
                        At<u64>((void*)t95, 0x94) = v127;
                        At<u64>((void*)t95, 0x9C) = v128;
                        u64 v129 = self->mUnk18;
                        At<u16>(frame, 0x48) = 0x100;
                        At<void*>(frame, 0x20) = G_7101774F80;
                        At<u64>(frame, 0x28) = 0x0;
                        u64 v130 = At<u64>((void*)v129, 0x68);
                        u32 v131 = At<u32>((void*)v129, 0x7C);
                        At<u64>(frame, 0x40) = v130;
                        At<u64>(frame, 0x30) = (u64)v131;
                        At<u64>(frame, 0x38) = (u64)v131;
                        At<u64>(frame, 0x50) = 0x0;
                        At<u64>(frame, 0x58) = 0x1;
                        u64 r26 = Fn_nn_os_13(0x0, 0x0);
                        u64 v132 = At<u64>(G_710182C3A0, 0);
                        u64 m508;
                        u32 m509;
                        if ((u8*)v132 == (u8*)r26) {
                            m508 = 0x0;
                            goto tail43;
                        }
                        {
                            u64 v133 = At<u64>(G_710182C3A8, 0);
                            if ((u8*)v133 == (u8*)r26) {
                                m508 = 0x1;
                                goto tail43;
                            }
                            u64 v134 = At<u64>(G_710182C3B0, 0);
                            if ((u8*)v134 == (u8*)r26) {
                                m508 = 0x2;
                                goto tail43;
                            }
                            u64 v135 = At<u64>(G_710182C3B8, 0);
                            if ((u8*)v135 == (u8*)r26) {
                                m508 = 0x3;
                                goto tail43;
                            }
                            u64 v136 = At<u64>(G_710182C3C0, 0);
                            if ((u8*)v136 == (u8*)r26) {
                                m508 = 0x4;
                                goto tail43;
                            }
                            u64 v137 = At<u64>(G_710182C3C8, 0);
                            if ((u8*)v137 == (u8*)r26) {
                                m508 = 0x5;
                                goto tail43;
                            }
                            u64 v138 = At<u64>(G_710182C3D0, 0);
                            if ((u8*)v138 == (u8*)r26) {
                                m508 = 0x6;
                                goto tail43;
                            }
                            u64 v139 = At<u64>(G_710182C3D8, 0);
                            if ((u8*)v139 == (u8*)r26) {
                                m508 = 0x7;
                                goto tail43;
                            }
                            u64 v140 = At<u64>(G_710182C3E0, 0);
                            if ((u8*)v140 == (u8*)r26) {
                                m508 = 0x8;
                                goto tail43;
                            }
                            u64 v141 = At<u64>(G_710182C3E8, 0);
                            if ((u8*)v141 == (u8*)r26) {
                                m508 = 0x9;
                                goto tail43;
                            }
                            u64 v142 = At<u64>(G_710182C3F0, 0);
                            if ((u8*)v142 == (u8*)r26) {
                                m508 = 0xA;
                                goto tail43;
                            }
                            u64 v143 = At<u64>(G_710182C3F8, 0);
                            if ((u8*)v143 == (u8*)r26) {
                                m508 = 0xB;
                                goto tail43;
                            }
                            u64 v144 = At<u64>(G_710182C400, 0);
                            if ((u8*)v144 == (u8*)r26) {
                                m508 = 0xC;
                                goto tail43;
                            }
                            u64 v145 = At<u64>(G_710182C408, 0);
                            if ((u8*)v145 == (u8*)r26) {
                                m508 = 0xD;
                                goto tail43;
                            }
                            u64 v146 = At<u64>(G_710182C410, 0);
                            if ((u8*)v146 == (u8*)r26) {
                                m508 = 0xE;
                                goto tail43;
                            }
                            u64 v147 = At<u64>(G_710182C418, 0);
                            if ((u8*)v147 == (u8*)r26) {
                                m508 = 0xF;
                                goto tail43;
                            }
                            m509 = 0x0;
                            goto tail48;
                        }
                        tail43:;
                        {
                            u64 t97 = (u64)((u64)(u64)G_710182C3A0 + (m508 << 1));
                            u32 v148 = (u32)At<u16>((void*)t97, 0x80);
                            m509 = v148;
                        }
                        tail48:;
                        u32 t98 = (u32)(m509 | 0x400u);
                        Fn_AllocFlagsScope_C1Et((frame + 0x10E), (u64)t98);
                        Fn_71000FE854((frame + 0xC8), (frame + 0x20));
                        u64 v149 = self->mUnk18;
                        u32 v150 = (u32)At<u8>((void*)v149, 0x230);
                        if (v150 != 0) {
                            u64 v151 = At<u64>((void*)v149, 0x228);
                            if (!(v151 == 0)) {
                                At<u64>((void*)v149, 0x228) = 0x0;
                                u64 v152 = At<u64>(G_710182C348, 0x10);
                                u64 v153 = At<u64>(G_710182C348, 0);
                                u64 t99 = (u64)(v151 - v153);
                                u64 t100 = (u64)(t99 >> 17);
                                u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);
                                u64 t102 = (u64)((u8*)v152) + t101;
                                u64 v154 = At<u64>((void*)t102, 0x0);
                                u64 v155 = At<u64>(G_710182C368, 0);
                                u64 t103 = (u64)((v154 == 0x0ull) ? v155 : v154);
                                if (!(t103 == 0)) {
                                    u64 v156 = At<u64>((void*)t103, 0x0);
                                    u64 v157 = At<u64>((void*)v156, 0x30);
                                    ((void (*)(u64, u64))v157)(t103, v151);
                                }
                            }
                        }
                        At<u8>((void*)v149, 0x230) = 0x1;
                        Fn_InitFF15C((u8*)v149 + 0xC0, (frame + 0x20));
                        u64 v158 = At<u64>(frame, 0x50);
                        u64 v159 = self->mUnk18;
                        At<u64>((void*)v159, 0x238) = v158;
                        Pair2 p31 = Fn_AllocFlagsScope_D1Ev((frame + 0x10E), 0x0);
                        u64 r31 = p31.x;
                        u64 y31 = p31.y;
                        At<void*>(frame, 0x20) = G_71017737E0;
                        u32 v160 = (u32)At<u8>(frame, 0x48);
                        u64 m550;
                        u64 m551;
                        if (v160 != 0) {
                            u32 v161 = (u32)At<u8>(frame, 0x4A);
                            u64 v162 = At<u64>(frame, 0x40);
                            u64 m544;
                            u64 m545;
                            if (v161 != 0) {
                                Pair2 p32 = Fn_71000FBF14(v162, v162);
                                u64 r32 = p32.x;
                                u64 y32 = p32.y;
                                m544 = r32;
                                m545 = y32;
                            } else {
                                u64 m538;
                                u64 m539;
                                if (v162 == 0) {
                                    m538 = r31;
                                    m539 = v162;
                                } else {
                                    u64 v163 = At<u64>(G_710182C348, 0x10);
                                    u64 v164 = At<u64>(G_710182C348, 0);
                                    u64 t104 = (u64)(v162 - v164);
                                    u64 t105 = (u64)(t104 >> 17);
                                    u64 t106 = (u64)(t105 & 0x7FFFFFFFFFF8ull);
                                    u64 t107 = (u64)((u8*)v163) + t106;
                                    u64 v165 = At<u64>((void*)t107, 0x0);
                                    u64 v166 = At<u64>(G_710182C368, 0);
                                    u64 t108 = (u64)((v165 == 0x0ull) ? v166 : v165);
                                    u64 m532;
                                    u64 m533;
                                    if (t108 == 0) {
                                        m532 = t108;
                                        m533 = v162;
                                    } else {
                                        u64 v167 = At<u64>((void*)t108, 0x0);
                                        u64 v168 = At<u64>((void*)v167, 0x30);
                                        Pair2 p33 = ((Pair2 (*)(u64, u64))v168)(t108, v162);
                                        u64 r33 = p33.x;
                                        u64 y33 = p33.y;
                                        m532 = r33;
                                        m533 = y33;
                                    }
                                    m538 = m532;
                                    m539 = m533;
                                }
                                m544 = m538;
                                m545 = m539;
                            }
                            m550 = m544;
                            m551 = m545;
                        } else {
                            m550 = r31;
                            m551 = y31;
                        }
                        u64 r34 = Fn_nn_os_13(m550, m551);
                        u64 v169 = At<u64>(G_710182C3A0, 0);
                        u64 m552;
                        u32 m553;
                        if ((u8*)v169 == (u8*)r34) {
                            m552 = 0x0;
                            goto tail49;
                        }
                        {
                            u64 v170 = At<u64>(G_710182C3A8, 0);
                            if ((u8*)v170 == (u8*)r34) {
                                m552 = 0x1;
                                goto tail49;
                            }
                            u64 v171 = At<u64>(G_710182C3B0, 0);
                            if ((u8*)v171 == (u8*)r34) {
                                m552 = 0x2;
                                goto tail49;
                            }
                            u64 v172 = At<u64>(G_710182C3B8, 0);
                            if ((u8*)v172 == (u8*)r34) {
                                m552 = 0x3;
                                goto tail49;
                            }
                            u64 v173 = At<u64>(G_710182C3C0, 0);
                            if ((u8*)v173 == (u8*)r34) {
                                m552 = 0x4;
                                goto tail49;
                            }
                            u64 v174 = At<u64>(G_710182C3C8, 0);
                            if ((u8*)v174 == (u8*)r34) {
                                m552 = 0x5;
                                goto tail49;
                            }
                            u64 v175 = At<u64>(G_710182C3D0, 0);
                            if ((u8*)v175 == (u8*)r34) {
                                m552 = 0x6;
                                goto tail49;
                            }
                            u64 v176 = At<u64>(G_710182C3D8, 0);
                            if ((u8*)v176 == (u8*)r34) {
                                m552 = 0x7;
                                goto tail49;
                            }
                            u64 v177 = At<u64>(G_710182C3E0, 0);
                            if ((u8*)v177 == (u8*)r34) {
                                m552 = 0x8;
                                goto tail49;
                            }
                            u64 v178 = At<u64>(G_710182C3E8, 0);
                            if ((u8*)v178 == (u8*)r34) {
                                m552 = 0x9;
                                goto tail49;
                            }
                            u64 v179 = At<u64>(G_710182C3F0, 0);
                            if ((u8*)v179 == (u8*)r34) {
                                m552 = 0xA;
                                goto tail49;
                            }
                            u64 v180 = At<u64>(G_710182C3F8, 0);
                            if ((u8*)v180 == (u8*)r34) {
                                m552 = 0xB;
                                goto tail49;
                            }
                            u64 v181 = At<u64>(G_710182C400, 0);
                            if ((u8*)v181 == (u8*)r34) {
                                m552 = 0xC;
                                goto tail49;
                            }
                            u64 v182 = At<u64>(G_710182C408, 0);
                            if ((u8*)v182 == (u8*)r34) {
                                m552 = 0xD;
                                goto tail49;
                            }
                            u64 v183 = At<u64>(G_710182C410, 0);
                            if ((u8*)v183 == (u8*)r34) {
                                m552 = 0xE;
                                goto tail49;
                            }
                            u64 v184 = At<u64>(G_710182C418, 0);
                            if ((u8*)v184 == (u8*)r34) {
                                m552 = 0xF;
                                goto tail49;
                            }
                            m553 = 0x0;
                            goto tail54;
                        }
                        tail49:;
                        {
                            u64 t109 = (u64)((u64)(u64)G_710182C3A0 + (m552 << 1));
                            u32 v185 = (u32)At<u16>((void*)t109, 0x80);
                            m553 = v185;
                        }
                        tail54:;
                        u32 t110 = (u32)(m553 | 0x400u);
                        Fn_AllocFlagsScope_C1Et((frame + 0x20), (u64)t110);
                        u64 v186 = At<u64>(G_710182C368, 0);
                        u64 r36 = Fn_nn_os_13(0x0, 0x0);
                        u64 v187 = At<u64>(G_710182C3A0, 0);
                        u64 m554;
                        u64 m571;
                        u32 m572;
                        if ((u8*)v187 == (u8*)r36) {
                            m554 = 0x0;
                            goto tail55;
                        }
                        {
                            u64 v188 = At<u64>(G_710182C3A8, 0);
                            if ((u8*)v188 == (u8*)r36) {
                                m554 = 0x1;
                                goto tail55;
                            }
                            u64 v189 = At<u64>(G_710182C3B0, 0);
                            if ((u8*)v189 == (u8*)r36) {
                                m554 = 0x2;
                                goto tail55;
                            }
                            u64 v190 = At<u64>(G_710182C3B8, 0);
                            if ((u8*)v190 == (u8*)r36) {
                                m554 = 0x3;
                                goto tail55;
                            }
                            u64 v191 = At<u64>(G_710182C3C0, 0);
                            if ((u8*)v191 == (u8*)r36) {
                                m554 = 0x4;
                                goto tail55;
                            }
                            u64 v192 = At<u64>(G_710182C3C8, 0);
                            if ((u8*)v192 == (u8*)r36) {
                                m554 = 0x5;
                                goto tail55;
                            }
                            u64 v193 = At<u64>(G_710182C3D0, 0);
                            if ((u8*)v193 == (u8*)r36) {
                                m554 = 0x6;
                                goto tail55;
                            }
                            u64 v194 = At<u64>(G_710182C3D8, 0);
                            if ((u8*)v194 == (u8*)r36) {
                                m554 = 0x7;
                                goto tail55;
                            }
                            u64 v195 = At<u64>(G_710182C3E0, 0);
                            if ((u8*)v195 == (u8*)r36) {
                                m554 = 0x8;
                                goto tail55;
                            }
                            u64 v196 = At<u64>(G_710182C3E8, 0);
                            if ((u8*)v196 == (u8*)r36) {
                                m554 = 0x9;
                                goto tail55;
                            }
                            u64 v197 = At<u64>(G_710182C3F0, 0);
                            if ((u8*)v197 == (u8*)r36) {
                                m554 = 0xA;
                                goto tail55;
                            }
                            u64 v198 = At<u64>(G_710182C3F8, 0);
                            if ((u8*)v198 == (u8*)r36) {
                                m554 = 0xB;
                                goto tail55;
                            }
                            u64 v199 = At<u64>(G_710182C400, 0);
                            if ((u8*)v199 == (u8*)r36) {
                                m554 = 0xC;
                                goto tail55;
                            }
                            u64 v200 = At<u64>(G_710182C408, 0);
                            if ((u8*)v200 == (u8*)r36) {
                                m554 = 0xD;
                                goto tail55;
                            }
                            u64 v201 = At<u64>(G_710182C410, 0);
                            if ((u8*)v201 == (u8*)r36) {
                                m554 = 0xE;
                                goto tail55;
                            }
                            u64 v202 = At<u64>(G_710182C418, 0);
                            if ((u8*)v202 == (u8*)r36) {
                                m554 = 0xF;
                                goto tail55;
                            }
                            m571 = v186;
                            m572 = 0x2;
                            goto tail70;
                        }
                        tail55:;
                        {
                            u64 t111 = (u64)((u64)(u64)G_710182C3A0 + (m554 << 1));
                            u32 v203 = (u32)At<u16>((void*)t111, 0x80);
                            u32 t112 = (u32)(v203 | 0x2u);
                            u64 m563;
                            if (((v203 >> 10) & 1) == 0) {
                                m563 = v186;
                            } else {
                                u64 r37 = Fn_nn_os_13(0x0, 0x0);
                                u64 v204 = At<u64>(G_710182C440, 0);
                                u64 m555;
                                u64 m556;
                                if ((u8*)v204 == (u8*)r37) {
                                    m555 = 0x0;
                                    goto tail71;
                                }
                                {
                                    u64 v205 = At<u64>(G_710182C440, 0x8);
                                    if ((u8*)v205 == (u8*)r37) {
                                        m555 = 0x1;
                                        goto tail71;
                                    }
                                    u64 v206 = At<u64>(G_710182C440, 0x10);
                                    if ((u8*)v206 == (u8*)r37) {
                                        m555 = 0x2;
                                        goto tail71;
                                    }
                                    u64 v207 = At<u64>(G_710182C440, 0x18);
                                    if ((u8*)v207 == (u8*)r37) {
                                        m555 = 0x3;
                                        goto tail71;
                                    }
                                    u64 v208 = At<u64>(G_710182C440, 0x20);
                                    if ((u8*)v208 == (u8*)r37) {
                                        m555 = 0x4;
                                        goto tail71;
                                    }
                                    u64 v209 = At<u64>(G_710182C440, 0x28);
                                    if ((u8*)v209 == (u8*)r37) {
                                        m555 = 0x5;
                                        goto tail71;
                                    }
                                    u64 v210 = At<u64>(G_710182C440, 0x30);
                                    if ((u8*)v210 == (u8*)r37) {
                                        m555 = 0x6;
                                        goto tail71;
                                    }
                                    u64 v211 = At<u64>(G_710182C440, 0x38);
                                    if ((u8*)v211 == (u8*)r37) {
                                        m555 = 0x7;
                                        goto tail71;
                                    }
                                    u64 v212 = At<u64>(G_710182C440, 0x40);
                                    if ((u8*)v212 == (u8*)r37) {
                                        m555 = 0x8;
                                        goto tail71;
                                    }
                                    u64 v213 = At<u64>(G_710182C440, 0x48);
                                    if ((u8*)v213 == (u8*)r37) {
                                        m555 = 0x9;
                                        goto tail71;
                                    }
                                    u64 v214 = At<u64>(G_710182C440, 0x50);
                                    if ((u8*)v214 == (u8*)r37) {
                                        m555 = 0xA;
                                        goto tail71;
                                    }
                                    u64 v215 = At<u64>(G_710182C440, 0x58);
                                    if ((u8*)v215 == (u8*)r37) {
                                        m555 = 0xB;
                                        goto tail71;
                                    }
                                    u64 v216 = At<u64>(G_710182C440, 0x60);
                                    if ((u8*)v216 == (u8*)r37) {
                                        m555 = 0xC;
                                        goto tail71;
                                    }
                                    u64 v217 = At<u64>(G_710182C440, 0x68);
                                    if ((u8*)v217 == (u8*)r37) {
                                        m555 = 0xD;
                                        goto tail71;
                                    }
                                    u64 v218 = At<u64>(G_710182C440, 0x70);
                                    if ((u8*)v218 == (u8*)r37) {
                                        m555 = 0xE;
                                        goto tail71;
                                    }
                                    u64 v219 = At<u64>(G_710182C440, 0x78);
                                    if ((u8*)v219 == (u8*)r37) {
                                        m555 = 0xF;
                                        goto tail71;
                                    }
                                    m556 = (u64)(u64)G_71013C1A10;
                                    goto tail76;
                                }
                                tail71:;
                                {
                                    u64 t113 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m555 * (u64)(u64)(u32)0x30u);
                                    u64 t114 = (u64)(t113 + 0x80ull);
                                    m556 = t114;
                                }
                                tail76:;
                                u64 v220 = At<u64>((void*)m556, 0x28);
                                u64 t115 = (u64)((v220 == 0x0ull) ? v186 : v220);
                                m563 = t115;
                            }
                            m571 = m563;
                            m572 = t112;
                        }
                        tail70:;
                        u64 m578;
                        if (m571 == 0) {
                            m578 = 0x0;
                        } else {
                            u64 v221 = At<u64>((void*)m571, 0x0);
                            u64 v222 = At<u64>((void*)v221, 0x28);
                            u64 r38 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v222)(m571, 0x178, 0x8, (u64)m572, 0x1, 0x0);
                            m578 = r38;
                        }
                        u64 v223 = self->mUnk18;
                        u64 v224 = At<u64>((void*)v223, 0x40);
                        u64 m597;
                        if ((u8*)v224 != (u8*)m578) {
                            At<u64>((void*)v223, 0x40) = m578;
                            u64 m591;
                            if (v224 == 0) {
                                m591 = v224;
                            } else {
                                u64 v225 = At<u64>(G_710182C348, 0x10);
                                u64 v226 = At<u64>(G_710182C348, 0);
                                u64 t116 = (u64)(v224 - v226);
                                u64 t117 = (u64)(t116 >> 17);
                                u64 t118 = (u64)(t117 & 0x7FFFFFFFFFF8ull);
                                u64 t119 = (u64)((u8*)v225) + t118;
                                u64 v227 = At<u64>((void*)t119, 0x0);
                                u64 v228 = At<u64>(G_710182C368, 0);
                                u64 t120 = (u64)((v227 == 0x0ull) ? v228 : v227);
                                u64 m585;
                                if (t120 == 0) {
                                    m585 = v224;
                                } else {
                                    u64 v229 = At<u64>((void*)t120, 0x0);
                                    u64 v230 = At<u64>((void*)v229, 0x30);
                                    Pair2 p39 = ((Pair2 (*)(u64, u64))v230)(t120, v224);
                                    u64 r39 = p39.x;
                                    u64 y39 = p39.y;
                                    m585 = y39;
                                }
                                m591 = m585;
                            }
                            m597 = m591;
                        } else {
                            m597 = v224;
                        }
                        Fn_AllocFlagsScope_D1Ev((frame + 0x20), m597);
                        u64 v231 = self->mUnk18;
                        u32 t121 = (__atomic_store_n((u32*)((u8*)v231 + 0x8), 0x7, __ATOMIC_RELEASE), 0u);
                        Fn_AllocScopeGuard_D1Ev((frame + 0x88), 0x0);
                    }
                    tail10:;
                }
                tail3:;
                m1379 = 0x0;
                m1372 = 0x0;
                break;
            } else {
                if (t5 > 0x8u) {
                    f32 nl0 = m0;
                    f32 nl1 = m1;
                    u64 nl4 = m4;
                    u64 nl5 = m5;
                    l0 = nl0;
                    l1 = nl1;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    switch (t5) {
                    case 2:
                    case 3:
                    case 4:
                    case 6:
                        {
                            f32 nl0 = m0;
                            f32 nl1 = m1;
                            u64 nl4 = m4;
                            u64 nl5 = m5;
                            l0 = nl0;
                            l1 = nl1;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    case 7:
                        {
                            u32 v232 = (u32)self->mUnk28;
                            if (v232 != 0) {
                                goto tail77;
                            } else {
                                u32 m627;
                                u32 t122 = __atomic_fetch_add((u32*)(G_7101874BB8), 0x1u, __ATOMIC_ACQ_REL);
                                m627 = t122;
                                u32 t126 = (u32)(m627 - 0x1u);
                                if ((((u32)(t126 + 0x3u) < t126) && (u32)(t126 + 0x3u) != 0)) {
                                    self->mUnk28 = 0x1;
                                    goto tail77;
                                } else {
                                    __atomic_sub_fetch((u32*)(G_7101874BB8), 0x1u, __ATOMIC_ACQ_REL);
                                    goto tail78;
                                }
                                tail78:;
                                {
                                    m1379 = 0x0;
                                    m1372 = 0x0;
                                    goto brk0;
                                }
                            }
                            tail77:;
                            {
                                u64 v233 = self->mUnk18;
                                f32 l6 = m0;
                                f32 l7 = m1;
                                u64 l8 = m4;
                                u64 l9 = m5;
                                for (;;) {
                                    u32 t131 = __atomic_load_n((u32*)((u8*)v233 + 0x248), __ATOMIC_ACQUIRE);
                                    if (t131 == 0x4u) {
                                        u64 v234 = self->mUnk18;
                                        u32 t132 = __atomic_load_n((u32*)((u8*)v234 + 0x24C), __ATOMIC_ACQUIRE);
                                        if (t132 == 0x2u) {
                                            u64 v235 = self->mUnk18;
                                            u64 v236 = (u64)(s32)At<u32>((void*)v235, 0x98);
                                            if (!((u32)v236 == 0)) {
                                                u64 v237 = At<u64>((void*)v235, 0xA0);
                                                u64 t133 = (u64)(v237 + (u64)(s64)(s32)(u32)v236 * (u64)(s64)(s32)0x70u);
                                                f32 l10 = l6;
                                                f32 l11 = l7;
                                                u64 l12 = l8;
                                                u64 l13 = l9;
                                                u64 l14 = v237;
                                                for (;;) {
                                                    u64 v238 = (u64)(s32)At<u32>((void*)l14, 0x58);
                                                    u64 m645;
                                                    u64 m646;
                                                    if ((u32)v238 == 0) {
                                                        m645 = l12;
                                                        m646 = l13;
                                                    } else {
                                                        u64 v239 = At<u64>((void*)l14, 0x60);
                                                        u64 t134 = (u64)(v239 + (v238 << 4));
                                                        u64 m641;
                                                        u64 m642;
                                                        f32 l15 = l10;
                                                        f32 l16 = l11;
                                                        u64 l17 = l12;
                                                        u64 l18 = l13;
                                                        u64 l19 = v239;
                                                        for (;;) {
                                                            u64 v240 = At<u64>((void*)l19, 0x8);
                                                            u32 m634;
                                                            u32 t136 = __atomic_sub_fetch((u32*)((u8*)v240 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m634 = t136;
                                                            u64 m637;
                                                            u64 m638;
                                                            if ((s32)m634 > (s32)0x0u) {
                                                                m637 = l17;
                                                                m638 = l18;
                                                            } else {
                                                                u64 v241 = At<u64>((void*)l19, 0x8);
                                                                u64 v242 = At<u64>((void*)v241, 0x0);
                                                                u64 v243 = At<u64>((void*)v242, 0x8);
                                                                Pair2 p42 = ((Pair2 (*)(u64, f32, f32))v243)(v241, l15, l16);
                                                                u64 r42 = p42.x;
                                                                u64 y42 = p42.y;
                                                                m637 = r42;
                                                                m638 = y42;
                                                            }
                                                            if ((u8*)((u64)l19 + 0x10) == (u8*)t134) {
                                                                m641 = m637;
                                                                m642 = m638;
                                                                break;
                                                            } else {
                                                                u64 nl17 = m637;
                                                                u64 nl18 = m638;
                                                                u64 nl19 = (u64)((u64)l19 + 0x10);
                                                                l17 = nl17;
                                                                l18 = nl18;
                                                                l19 = nl19;
                                                                continue;
                                                            }
                                                        }
                                                        m645 = m641;
                                                        m646 = m642;
                                                    }
                                                    At<u32>((void*)l14, 0x58) = 0x0;
                                                    if ((u8*)((u64)l14 + 0x70) != (u8*)t133) {
                                                        u64 nl12 = m645;
                                                        u64 nl13 = m646;
                                                        u64 nl14 = (u64)((u64)l14 + 0x70);
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u32 t139 = (__atomic_store_n((u32*)((u8*)v233 + 0x248), 0x5, __ATOMIC_RELEASE), 0u);
                                            u32 t140 = (__atomic_store_n((u32*)((u8*)v233 + 0x24C), 0x0, __ATOMIC_RELEASE), 0u);
                                            u64 v244 = self->mUnk18;
                                            u32 t141 = (__atomic_store_n((u32*)((u8*)v244 + 0x8), 0x8, __ATOMIC_RELEASE), 0u);
                                            break;
                                        } else {
                                            if (!(t132 != 0)) {
                                                u64 v245 = At<u64>(G_710182CAF8, 0);
                                                u64 v246 = At<u64>((void*)v245, 0x10);
                                                u64 t142 = (u64)(v246 + 0x2004ull);
                                                u32 t143 = __atomic_load_n((u32*)((u8*)v246 + 0x2000), __ATOMIC_ACQUIRE);
                                                u32 t144 = __atomic_load_n((u32*)((u8*)t142), __ATOMIC_ACQUIRE);
                                                u32 t145 = (u32)(t143 + 0x1u);
                                                u32 t146 = (u32)(t145 & 0x3FFu);
                                                if (!(t146 == t144)) {
                                                    u32 t147 = (__atomic_store_n((u32*)((u8*)v234 + 0x24C), 0x1, __ATOMIC_RELEASE), 0u);
                                                    u64 r43 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                                    At<void*>((void*)r43, 0x0) = G_71017B1BF0;
                                                    u64 v247 = self->mUnk18;
                                                    At<u64>((void*)r43, 0x8) = v247;
                                                    u64 v248 = self->mUnk20;
                                                    At<u64>((void*)r43, 0x10) = v248;
                                                    __atomic_add_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v249 = At<u64>(G_710182CAF8, 0);
                                                    At<u64>((void*)r43, 0x18) = 0x0;
                                                    u64 v250 = At<u64>((void*)v249, 0x10);
                                                    u32 t152 = __atomic_load_n((u32*)((u8*)v250 + 0x2000), __ATOMIC_ACQUIRE);
                                                    u64 t153 = (u64)((u8*)v250) + ((u64)(u32)t152 << 3);
                                                    At<u64>((void*)t153, 0x0) = r43;
                                                    u32 t154 = __atomic_load_n((u32*)((u8*)v250 + 0x2000), __ATOMIC_ACQUIRE);
                                                    u32 t155 = (u32)(t154 + 0x1u);
                                                    u32 t156 = (u32)(t155 & 0x3FFu);
                                                    u32 t157 = (__atomic_store_n((u32*)((u8*)v250 + 0x2000), t156, __ATOMIC_RELEASE), 0u);
                                                    u64 v251 = At<u64>(G_710182CAF8, 0);
                                                    u64 v252 = At<u64>((void*)v251, 0x30);
                                                    Fn_nn_os_20(v252);
                                                }
                                            }
                                            break;
                                        }
                                    } else {
                                        if (t131 > 0x3u) {
                                            continue;
                                        } else {
                                            switch (t131) {
                                            case 2:
                                                {
                                                    u32 v253 = (u32)At<u8>((void*)v233, 0x270);
                                                    u64 v254 = At<u64>((void*)v233, 0x260);
                                                    if (v253 != 0x1u) {
                                                        goto tail81;
                                                    } else {
                                                        u64 v255 = self->mUnk18;
                                                        u32 t158 = __atomic_load_n((u32*)((u8*)v255 + 0x24C), __ATOMIC_ACQUIRE);
                                                        if (t158 != 0x2u) {
                                                            if (!(t158 != 0)) {
                                                                u64 v256 = At<u64>(G_710182CAF8, 0);
                                                                u64 v257 = At<u64>((void*)v256, 0x10);
                                                                u64 t159 = (u64)(v257 + 0x2004ull);
                                                                u32 t160 = __atomic_load_n((u32*)((u8*)v257 + 0x2000), __ATOMIC_ACQUIRE);
                                                                u32 t161 = __atomic_load_n((u32*)((u8*)t159), __ATOMIC_ACQUIRE);
                                                                u32 t162 = (u32)(t160 + 0x1u);
                                                                u32 t163 = (u32)(t162 & 0x3FFu);
                                                                if (!(t163 == t161)) {
                                                                    u32 t164 = (__atomic_store_n((u32*)((u8*)v255 + 0x24C), 0x1, __ATOMIC_RELEASE), 0u);
                                                                    u64 r45 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                                                    At<void*>((void*)r45, 0x0) = G_71017B1BF0;
                                                                    u64 v258 = self->mUnk18;
                                                                    At<u64>((void*)r45, 0x8) = v258;
                                                                    u64 v259 = self->mUnk20;
                                                                    At<u64>((void*)r45, 0x10) = v259;
                                                                    __atomic_add_fetch((u32*)((u8*)v259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    u64 v260 = At<u64>(G_710182CAF8, 0);
                                                                    At<u64>((void*)r45, 0x18) = 0x0;
                                                                    u64 v261 = At<u64>((void*)v260, 0x10);
                                                                    u32 t169 = __atomic_load_n((u32*)((u8*)v261 + 0x2000), __ATOMIC_ACQUIRE);
                                                                    u64 t170 = (u64)((u8*)v261) + ((u64)(u32)t169 << 3);
                                                                    At<u64>((void*)t170, 0x0) = r45;
                                                                    u32 t171 = __atomic_load_n((u32*)((u8*)v261 + 0x2000), __ATOMIC_ACQUIRE);
                                                                    u32 t172 = (u32)(t171 + 0x1u);
                                                                    u32 t173 = (u32)(t172 & 0x3FFu);
                                                                    u32 t174 = (__atomic_store_n((u32*)((u8*)v261 + 0x2000), t173, __ATOMIC_RELEASE), 0u);
                                                                    u64 v262 = At<u64>(G_710182CAF8, 0);
                                                                    u64 v263 = At<u64>((void*)v262, 0x30);
                                                                    Fn_nn_os_20(v263);
                                                                }
                                                            }
                                                            goto brk23;
                                                        } else {
                                                            goto tail81;
                                                        }
                                                    }
                                                    tail81:;
                                                    {
                                                        u64 v264 = At<u64>((void*)v254, 0x0);
                                                        u64 v265 = At<u64>((void*)v264, 0x10);
                                                        u64 r47 = ((u64 (*)(u64, f32, f32))v265)(v254, l6, l7);
                                                        if ((((u32)r47 >> 0) & 1) == 0) {
                                                            goto brk23;
                                                        } else {
                                                            u64 v266 = At<u64>((void*)v254, 0x0);
                                                            u64 v267 = At<u64>((void*)v266, 0x18);
                                                            Pair2 p48 = ((Pair2 (*)(u64))v267)(v254);
                                                            u64 r48 = p48.x;
                                                            u64 y48 = p48.y;
                                                            u64 v268 = At<u64>((void*)v233, 0x250);
                                                            u64 v269 = At<u64>((void*)r48, 0x0);
                                                            u64 m691;
                                                            u64 m692;
                                                            if ((u8*)v268 == (u8*)v269) {
                                                                m691 = r48;
                                                                m692 = y48;
                                                            } else {
                                                                u64 v270 = At<u64>((void*)v233, 0x258);
                                                                u32 m678;
                                                                u32 t176 = __atomic_sub_fetch((u32*)((u8*)v270 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m678 = t176;
                                                                u64 m683;
                                                                u64 m684;
                                                                if ((s32)m678 <= (s32)0x0u) {
                                                                    u64 v271 = At<u64>((void*)v233, 0x258);
                                                                    u64 v272 = At<u64>((void*)v271, 0x0);
                                                                    u64 v273 = At<u64>((void*)v272, 0x8);
                                                                    Pair2 p49 = ((Pair2 (*)(u64))v273)(v271);
                                                                    u64 r49 = p49.x;
                                                                    u64 y49 = p49.y;
                                                                    m683 = r49;
                                                                    m684 = y49;
                                                                } else {
                                                                    m683 = r48;
                                                                    m684 = y48;
                                                                }
                                                                u64 v274 = At<u64>((void*)r48, 0x0);
                                                                At<u64>((void*)v233, 0x250) = v274;
                                                                u64 v275 = At<u64>((void*)r48, 0x8);
                                                                At<u64>((void*)v233, 0x258) = v275;
                                                                __atomic_add_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m691 = m683;
                                                                m692 = m684;
                                                            }
                                                            u32 t183 = (__atomic_store_n((u32*)((u8*)v233 + 0x248), 0x3, __ATOMIC_RELEASE), 0u);
                                                            u32 t184 = (__atomic_store_n((u32*)((u8*)v233 + 0x24C), 0x0, __ATOMIC_RELEASE), 0u);
                                                            u64 nl8 = m691;
                                                            u64 nl9 = m692;
                                                            l8 = nl8;
                                                            l9 = nl9;
                                                            continue;
                                                        }
                                                    }
                                                }
                                            case 0:
                                                {
                                                    u64 v276 = self->mUnk18;
                                                    At<u16>(frame, 0x48) = 0x100;
                                                    At<u64>(frame, 0x50) = 0x0;
                                                    At<u64>(frame, 0x58) = 0x1;
                                                    At<u8>(frame, 0x4A) = 0x0;
                                                    u64 v277 = At<u64>((void*)v276, 0x68);
                                                    u32 v278 = At<u32>((void*)v276, 0x7C);
                                                    u64 v279 = At<u64>((void*)v276, 0x238);
                                                    At<void*>(frame, 0x20) = G_7101774F80;
                                                    At<u64>(frame, 0x28) = 0x0;
                                                    At<u64>(frame, 0x30) = (u64)v278;
                                                    At<u64>(frame, 0x38) = (u64)v278;
                                                    At<u64>(frame, 0x40) = v277;
                                                    u64 m700;
                                                    if (!(v279 != 0)) {
                                                        m700 = 0x0;
                                                        goto tail83;
                                                    }
                                                    {
                                                        u64 l20 = v279;
                                                        u64 l21 = 0x0;
                                                        for (;;) {
                                                            u64 t185 = (u64)((u64)v278 - l21);
                                                            u64 t186 = (u64)((l20 < t185) ? l20 : t185);
                                                            if (t186 == 0) {
                                                                u64 r50 = Fn_CMemoryInStream_SkipUnbuffered((frame + 0x20), l20);
                                                                if ((((u32)r50 >> 0) & 1) != 0) {
                                                                    m700 = l21;
                                                                    goto tail83;
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t187 = (u64)(t186 + l21);
                                                                u64 t188 = (u64)(l20 - t186);
                                                                if ((u8*)l20 == (u8*)t186) {
                                                                    m700 = t187;
                                                                    goto tail83;
                                                                } else {
                                                                    u64 nl20 = t188;
                                                                    u64 nl21 = t187;
                                                                    l20 = nl20;
                                                                    l21 = nl21;
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        goto tail84;
                                                    }
                                                    tail83:;
                                                    {
                                                        At<u64>(frame, 0x28) = m700;
                                                        At<u64>(frame, 0x50) = v279;
                                                    }
                                                    tail84:;
                                                    At<u8>((void*)v276, 0xB8) = 0x0;
                                                    At<u8>((void*)v276, 0x84) = 0x1;
                                                    Fn_AllocFlagsScope_C1Et((frame + 0x10E), 0x100);
                                                    At<u8>(frame, 0x90) = 0x0;
                                                    At<u32>(frame, 0xC8) = 0x4E564E53;
                                                    u64 r52 = Fn_71000FFCC0((frame + 0x20), (frame + 0xC8), (u8*)v276 + 0x80, (u8*)v276 + 0x240);
                                                    u32 v280 = (u32)At<u8>(frame, 0x90);
                                                    if (v280 != 0) {
                                                        u64 v281 = At<u64>(frame, 0x88);
                                                        u64 v282 = At<u64>((void*)v281, 0x0);
                                                        ((void (*)(void*))v282)((frame + 0x88));
                                                    }
                                                    Pair2 p54 = Fn_AllocFlagsScope_D1Ev((frame + 0x10E), 0x0);
                                                    u64 r54 = p54.x;
                                                    u64 y54 = p54.y;
                                                    if ((((u32)r52 >> 0) & 1) == 0) {
                                                        Fn_CInputStream_D2Ev((frame + 0x20));
                                                        goto brk23;
                                                    } else {
                                                        At<u8>((void*)v276, 0x84) = 0xFF;
                                                        u32 v283 = (u32)At<u8>(frame, 0x48);
                                                        At<void*>(frame, 0x20) = G_71017737E0;
                                                        u64 m728;
                                                        u64 m729;
                                                        if (v283 != 0) {
                                                            u32 v284 = (u32)At<u8>(frame, 0x4A);
                                                            u64 v285 = At<u64>(frame, 0x40);
                                                            u64 m722;
                                                            u64 m723;
                                                            if (v284 != 0) {
                                                                Pair2 p56 = Fn_71000FBF14(v285, v285);
                                                                u64 r56 = p56.x;
                                                                u64 y56 = p56.y;
                                                                m722 = r56;
                                                                m723 = y56;
                                                            } else {
                                                                u64 m716;
                                                                u64 m717;
                                                                if (v285 == 0) {
                                                                    m716 = r54;
                                                                    m717 = v285;
                                                                } else {
                                                                    u64 v286 = At<u64>(G_710182C348, 0x10);
                                                                    u64 v287 = At<u64>(G_710182C348, 0);
                                                                    u64 t189 = (u64)(v285 - v287);
                                                                    u64 t190 = (u64)(t189 >> 17);
                                                                    u64 t191 = (u64)(t190 & 0x7FFFFFFFFFF8ull);
                                                                    u64 t192 = (u64)((u8*)v286) + t191;
                                                                    u64 v288 = At<u64>((void*)t192, 0x0);
                                                                    u64 v289 = At<u64>(G_710182C368, 0);
                                                                    u64 t193 = (u64)((v288 == 0x0ull) ? v289 : v288);
                                                                    u64 m710;
                                                                    u64 m711;
                                                                    if (t193 == 0) {
                                                                        m710 = t193;
                                                                        m711 = v285;
                                                                    } else {
                                                                        u64 v290 = At<u64>((void*)t193, 0x0);
                                                                        u64 v291 = At<u64>((void*)v290, 0x30);
                                                                        Pair2 p57 = ((Pair2 (*)(u64, u64))v291)(t193, v285);
                                                                        u64 r57 = p57.x;
                                                                        u64 y57 = p57.y;
                                                                        m710 = r57;
                                                                        m711 = y57;
                                                                    }
                                                                    m716 = m710;
                                                                    m717 = m711;
                                                                }
                                                                m722 = m716;
                                                                m723 = m717;
                                                            }
                                                            m728 = m722;
                                                            m729 = m723;
                                                        } else {
                                                            m728 = r54;
                                                            m729 = y54;
                                                        }
                                                        u32 t194 = (__atomic_store_n((u32*)((u8*)v233 + 0x248), 0x1, __ATOMIC_RELEASE), 0u);
                                                        u32 t195 = (__atomic_store_n((u32*)((u8*)v233 + 0x24C), 0x0, __ATOMIC_RELEASE), 0u);
                                                        u64 nl8 = m728;
                                                        u64 nl9 = m729;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    }
                                                }
                                            case 1:
                                                {
                                                    u64 v292 = self->mUnk18;
                                                    At<u16>(frame, 0x48) = 0x100;
                                                    At<u64>(frame, 0x50) = 0x0;
                                                    At<u64>(frame, 0x58) = 0x1;
                                                    At<u8>(frame, 0x4A) = 0x0;
                                                    u64 v293 = At<u64>((void*)v292, 0x68);
                                                    u32 v294 = At<u32>((void*)v292, 0x7C);
                                                    u64 v295 = At<u64>((void*)v292, 0x238);
                                                    At<void*>(frame, 0x20) = G_7101774F80;
                                                    At<u64>(frame, 0x28) = 0x0;
                                                    At<u64>(frame, 0x30) = (u64)v294;
                                                    At<u64>(frame, 0x38) = (u64)v294;
                                                    At<u64>(frame, 0x40) = v293;
                                                    u64 m734;
                                                    if (!(v295 != 0)) {
                                                        m734 = 0x0;
                                                        goto tail85;
                                                    }
                                                    {
                                                        u64 l22 = v295;
                                                        u64 l23 = 0x0;
                                                        for (;;) {
                                                            u64 t196 = (u64)((u64)v294 - l23);
                                                            u64 t197 = (u64)((l22 < t196) ? l22 : t196);
                                                            if (t197 == 0) {
                                                                u64 r58 = Fn_CMemoryInStream_SkipUnbuffered((frame + 0x20), l22);
                                                                if ((((u32)r58 >> 0) & 1) != 0) {
                                                                    m734 = l23;
                                                                    goto tail85;
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t198 = (u64)(t197 + l23);
                                                                u64 t199 = (u64)(l22 - t197);
                                                                if ((u8*)l22 == (u8*)t197) {
                                                                    m734 = t198;
                                                                    goto tail85;
                                                                } else {
                                                                    u64 nl22 = t199;
                                                                    u64 nl23 = t198;
                                                                    l22 = nl22;
                                                                    l23 = nl23;
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        goto tail86;
                                                    }
                                                    tail85:;
                                                    {
                                                        At<u64>(frame, 0x28) = m734;
                                                        At<u64>(frame, 0x50) = v295;
                                                    }
                                                    tail86:;
                                                    At<u8>((void*)v292, 0xB8) = 0x0;
                                                    At<u8>((void*)v292, 0x84) = 0x2;
                                                    Fn_AllocFlagsScope_C1Et((frame + 0x10E), 0x100);
                                                    At<u8>(frame, 0x90) = 0x0;
                                                    At<u32>(frame, 0xC8) = 0x4E564E53;
                                                    u64 r60 = Fn_71000FFCC0((frame + 0x20), (frame + 0xC8), (u8*)v292 + 0x80, (u8*)v292 + 0x240);
                                                    u32 v296 = (u32)At<u8>(frame, 0x90);
                                                    if (v296 != 0) {
                                                        u64 v297 = At<u64>(frame, 0x88);
                                                        u64 v298 = At<u64>((void*)v297, 0x0);
                                                        ((void (*)(void*))v298)((frame + 0x88));
                                                    }
                                                    Pair2 p62 = Fn_AllocFlagsScope_D1Ev((frame + 0x10E), 0x0);
                                                    u64 r62 = p62.x;
                                                    u64 y62 = p62.y;
                                                    if ((((u32)r60 >> 0) & 1) == 0) {
                                                        Fn_CInputStream_D2Ev((frame + 0x20));
                                                        goto brk23;
                                                    } else {
                                                        At<u8>((void*)v292, 0x84) = 0xFF;
                                                        u32 v299 = (u32)At<u8>(frame, 0x48);
                                                        At<void*>(frame, 0x20) = G_71017737E0;
                                                        u64 m762;
                                                        u64 m763;
                                                        if (v299 != 0) {
                                                            u32 v300 = (u32)At<u8>(frame, 0x4A);
                                                            u64 v301 = At<u64>(frame, 0x40);
                                                            u64 m756;
                                                            u64 m757;
                                                            if (v300 != 0) {
                                                                Pair2 p64 = Fn_71000FBF14(v301, v301);
                                                                u64 r64 = p64.x;
                                                                u64 y64 = p64.y;
                                                                m756 = r64;
                                                                m757 = y64;
                                                            } else {
                                                                u64 m750;
                                                                u64 m751;
                                                                if (v301 == 0) {
                                                                    m750 = r62;
                                                                    m751 = v301;
                                                                } else {
                                                                    u64 v302 = At<u64>(G_710182C348, 0x10);
                                                                    u64 v303 = At<u64>(G_710182C348, 0);
                                                                    u64 t200 = (u64)(v301 - v303);
                                                                    u64 t201 = (u64)(t200 >> 17);
                                                                    u64 t202 = (u64)(t201 & 0x7FFFFFFFFFF8ull);
                                                                    u64 t203 = (u64)((u8*)v302) + t202;
                                                                    u64 v304 = At<u64>((void*)t203, 0x0);
                                                                    u64 v305 = At<u64>(G_710182C368, 0);
                                                                    u64 t204 = (u64)((v304 == 0x0ull) ? v305 : v304);
                                                                    u64 m744;
                                                                    u64 m745;
                                                                    if (t204 == 0) {
                                                                        m744 = t204;
                                                                        m745 = v301;
                                                                    } else {
                                                                        u64 v306 = At<u64>((void*)t204, 0x0);
                                                                        u64 v307 = At<u64>((void*)v306, 0x30);
                                                                        Pair2 p65 = ((Pair2 (*)(u64, u64))v307)(t204, v301);
                                                                        u64 r65 = p65.x;
                                                                        u64 y65 = p65.y;
                                                                        m744 = r65;
                                                                        m745 = y65;
                                                                    }
                                                                    m750 = m744;
                                                                    m751 = m745;
                                                                }
                                                                m756 = m750;
                                                                m757 = m751;
                                                            }
                                                            m762 = m756;
                                                            m763 = m757;
                                                        } else {
                                                            m762 = r62;
                                                            m763 = y62;
                                                        }
                                                        u32 t205 = (__atomic_store_n((u32*)((u8*)v233 + 0x248), 0x2, __ATOMIC_RELEASE), 0u);
                                                        u32 t206 = (__atomic_store_n((u32*)((u8*)v233 + 0x24C), 0x0, __ATOMIC_RELEASE), 0u);
                                                        u64 nl8 = m762;
                                                        u64 nl9 = m763;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    }
                                                }
                                            case 3:
                                                {
                                                    u64 v308 = self->mUnk18;
                                                    At<u16>(frame, 0x48) = 0x100;
                                                    At<u64>(frame, 0x50) = 0x0;
                                                    At<u64>(frame, 0x58) = 0x1;
                                                    At<u8>(frame, 0x4A) = 0x0;
                                                    u64 v309 = At<u64>((void*)v308, 0x68);
                                                    u32 v310 = At<u32>((void*)v308, 0x7C);
                                                    u64 v311 = At<u64>((void*)v308, 0x238);
                                                    At<void*>(frame, 0x20) = G_7101774F80;
                                                    At<u64>(frame, 0x28) = 0x0;
                                                    At<u64>(frame, 0x30) = (u64)v310;
                                                    At<u64>(frame, 0x38) = (u64)v310;
                                                    At<u64>(frame, 0x40) = v309;
                                                    u64 m768;
                                                    if (!(v311 != 0)) {
                                                        m768 = 0x0;
                                                        goto tail87;
                                                    }
                                                    {
                                                        u64 l24 = v311;
                                                        u64 l25 = 0x0;
                                                        for (;;) {
                                                            u64 t207 = (u64)((u64)v310 - l25);
                                                            u64 t208 = (u64)((l24 < t207) ? l24 : t207);
                                                            if (t208 == 0) {
                                                                u64 r66 = Fn_CMemoryInStream_SkipUnbuffered((frame + 0x20), l24);
                                                                if ((((u32)r66 >> 0) & 1) != 0) {
                                                                    m768 = l25;
                                                                    goto tail87;
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t209 = (u64)(t208 + l25);
                                                                u64 t210 = (u64)(l24 - t208);
                                                                if ((u8*)l24 == (u8*)t208) {
                                                                    m768 = t209;
                                                                    goto tail87;
                                                                } else {
                                                                    u64 nl24 = t210;
                                                                    u64 nl25 = t209;
                                                                    l24 = nl24;
                                                                    l25 = nl25;
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        goto tail88;
                                                    }
                                                    tail87:;
                                                    {
                                                        At<u64>(frame, 0x28) = m768;
                                                        At<u64>(frame, 0x50) = v311;
                                                    }
                                                    tail88:;
                                                    At<u8>((void*)v308, 0xB8) = 0x0;
                                                    At<u8>((void*)v308, 0x84) = 0x4;
                                                    Fn_AllocFlagsScope_C1Et((frame + 0xC8), 0x100);
                                                    At<u32>(frame, 0x88) = 0x4E564E53;
                                                    u64 r68 = Fn_71000FFCC0((frame + 0x20), (frame + 0x88), (u8*)v308 + 0x80, (u8*)v308 + 0x240);
                                                    Fn_AllocFlagsScope_D1Ev((frame + 0xC8), 0x0);
                                                    u64 m800;
                                                    u64 m801;
                                                    if ((((u32)r68 >> 0) & 1) == 0) {
                                                        Pair2 p70 = Fn_CInputStream_D2Ev((frame + 0x20));
                                                        u64 r70 = p70.x;
                                                        u64 y70 = p70.y;
                                                        m800 = r70;
                                                        m801 = y70;
                                                    } else {
                                                        At<u8>((void*)v308, 0x84) = 0xFF;
                                                        u32 v312 = (u32)At<u8>(frame, 0x48);
                                                        At<void*>(frame, 0x20) = G_71017737E0;
                                                        if (v312 != 0) {
                                                            u32 v313 = (u32)At<u8>(frame, 0x4A);
                                                            u64 v314 = At<u64>(frame, 0x40);
                                                            if (v313 != 0) {
                                                                Fn_71000FBF14(v314, v314);
                                                            } else {
                                                                if (!(v314 == 0)) {
                                                                    u64 v315 = At<u64>(G_710182C348, 0x10);
                                                                    u64 v316 = At<u64>(G_710182C348, 0);
                                                                    u64 t211 = (u64)(v314 - v316);
                                                                    u64 t212 = (u64)(t211 >> 17);
                                                                    u64 t213 = (u64)(t212 & 0x7FFFFFFFFFF8ull);
                                                                    u64 t214 = (u64)((u8*)v315) + t213;
                                                                    u64 v317 = At<u64>((void*)t214, 0x0);
                                                                    u64 v318 = At<u64>(G_710182C368, 0);
                                                                    u64 t215 = (u64)((v317 == 0x0ull) ? v318 : v317);
                                                                    if (!(t215 == 0)) {
                                                                        u64 v319 = At<u64>((void*)t215, 0x0);
                                                                        u64 v320 = At<u64>((void*)v319, 0x30);
                                                                        ((void (*)(u64, u64))v320)(t215, v314);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        u64 v321 = At<u64>((void*)v308, 0xA0);
                                                        u64 v322 = At<u64>((void*)v308, 0x250);
                                                        u32 v323 = At<u32>((void*)v321, 0x38);
                                                        At<u32>(frame, 0x20) = 0x0;
                                                        At<u32>(frame, 0x24) = v323;
                                                        u64 v324 = At<u64>((void*)v322, 0x0);
                                                        u64 v325 = At<u64>((void*)v324, 0x18);
                                                        Pair2 p73 = ((Pair2 (*)(u64, u64, void*))v325)(v322, v321, (frame + 0x20));
                                                        u64 r73 = p73.x;
                                                        u64 y73 = p73.y;
                                                        m800 = r73;
                                                        m801 = y73;
                                                    }
                                                    u32 t216 = (__atomic_store_n((u32*)((u8*)v233 + 0x248), 0x4, __ATOMIC_RELEASE), 0u);
                                                    u32 t217 = (__atomic_store_n((u32*)((u8*)v233 + 0x24C), 0x0, __ATOMIC_RELEASE), 0u);
                                                    u64 nl8 = m800;
                                                    u64 nl9 = m801;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                                brk23:;
                                m1379 = 0x0;
                                m1372 = 0x0;
                                goto brk0;
                            }
                        }
                    case 0:
                        {
                            u64 v326 = self->mUnk18;
                            At<u64>(frame, 0x18) = m4;
                            Fn_memcpy((u8*)v326 + 0x10, (u64)(u64)a1, 0x30, 0x0, 0x0, 0x0, 0x0, 0x0);
                            u64 v327 = At<u64>(a3, 0x0);
                            u64 v328 = At<u64>((void*)v327, 0xB0);
                            Pair2 p75 = ((Pair2 (*)(void*, void*))v328)(a3, (u8*)a1 + 0x14);
                            u64 r75 = p75.x;
                            u64 y75 = p75.y;
                            At<u32>(frame, 0x8) = (u32)r75;
                            At<u32>(frame, 0x10) = 0x4;
                            u64 m806;
                            if ((((u32)r75 >> 2) & 1) == 0) {
                                Pair2 p76 = Fn_71000FFAA0();
                                u64 r76 = p76.x;
                                u64 y76 = p76.y;
                                u32 t218 = (u32)(((u32)((u32)r76 & 0x1u) != 0) ? 0x0u : 0x4u);
                                At<u32>(frame, 0x10) = t218;
                                m806 = y76;
                            } else {
                                m806 = y75;
                            }
                            u32 v329 = At<u32>(frame, 0x8);
                            u32 t219 = (u32)(v329 & 0x3u);
                            u32 v330 = At<u32>(frame, 0x10);
                            u32 t220 = (u32)(v330 | t219);
                            u64 v331 = self->mUnk18;
                            At<u8>((void*)v331, 0xBC) = (u8)t220;
                            u64 v332 = self->mUnk18;
                            u32 t221 = (__atomic_store_n((u32*)((u8*)v332 + 0x8), 0x1, __ATOMIC_RELEASE), 0u);
                            u64 v333 = At<u64>(frame, 0x18);
                            u64 nl4 = v333;
                            u64 nl5 = m806;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    case 1:
                        {
                            u64 v334 = At<u64>(a1, 0x28);
                            At<u64>(frame, 0x18) = m4;
                            Fn_PushAllocScope((frame + 0x88), v334, a1, (u8*)a1 + 0x4, (u8*)a1 + 0x14);
                            u64 v335 = self->mUnk08;
                            if (!(v335 != 0)) {
                                u64 v336 = At<u64>(a2, 0x0);
                                u64 v337 = At<u64>((void*)v336, 0x58);
                                u64 r78 = ((u64 (*)(void*))v337)(a2);
                                u64 v338 = At<u64>(a2, 0x0);
                                At<u64>(frame, 0x10) = r78;
                                u64 v339 = At<u64>((void*)v338, 0x60);
                                u64 r79 = ((u64 (*)(void*))v339)(a2);
                                u64 v340 = At<u64>(frame, 0x10);
                                At<u64>(frame, 0x30) = r79;
                                At<u64>(frame, 0x38) = r79;
                                At<u8>(frame, 0x4A) = 0x0;
                                At<u64>(frame, 0x40) = v340;
                                At<void*>(frame, 0x20) = G_7101774F80;
                                At<u64>(frame, 0x28) = 0x0;
                                At<u16>(frame, 0x48) = 0x100;
                                At<u64>(frame, 0x50) = 0x0;
                                At<u64>(frame, 0x58) = 0x1;
                                Fn_ReadStreamLongs5((frame + 0xC8), (frame + 0x20));
                                u64 v341 = self->mUnk18;
                                u64 v342 = At<u64>(frame, 0xC8);
                                u64 v343 = At<u64>(frame, 0xD0);
                                At<u64>((void*)v341, 0x50) = v342;
                                At<u64>((void*)v341, 0x58) = v343;
                                u32 v344 = At<u32>(frame, 0xD8);
                                At<u32>((void*)v341, 0x60) = v344;
                                u64 v345 = self->mUnk18;
                                At<u64>(frame, 0x10) = v345;
                                u32 v346 = At<u32>((void*)v345, 0x58);
                                At<u64>(frame, 0x8) = (u64)v346;
                                u64 v347 = At<u64>(a2, 0x0);
                                u64 v348 = At<u64>((void*)v347, 0x68);
                                u64 r81 = ((u64 (*)(void*))v348)(a2);
                                u64 v349 = At<u64>(frame, 0x8);
                                u64 r82 = Fn_AllocTagged(v349, 0x2, 0x1, r81, G_71013B3A56, G_710139F555);
                                u64 v350 = self->mUnk18;
                                u64 v351 = At<u64>((void*)v350, 0x68);
                                if ((u8*)v351 != (u8*)r82) {
                                    At<u64>((void*)v350, 0x68) = r82;
                                    if (!(v351 == 0)) {
                                        u64 v352 = At<u64>(G_710182C348, 0x10);
                                        u64 v353 = At<u64>(G_710182C348, 0);
                                        u64 t222 = (u64)(v351 - v353);
                                        u64 t223 = (u64)(t222 >> 17);
                                        u64 t224 = (u64)(t223 & 0x7FFFFFFFFFF8ull);
                                        u64 t225 = (u64)((u8*)v352) + t224;
                                        u64 v354 = At<u64>((void*)t225, 0x0);
                                        u64 v355 = At<u64>(G_710182C368, 0);
                                        u64 t226 = (u64)((v354 == 0x0ull) ? v355 : v354);
                                        if (!(t226 == 0)) {
                                            u64 v356 = At<u64>((void*)t226, 0x0);
                                            u64 v357 = At<u64>((void*)v356, 0x30);
                                            ((void (*)(u64, u64))v357)(t226, v351);
                                        }
                                    }
                                }
                                u64 v358 = At<u64>(frame, 0x10);
                                u64 v359 = self->mUnk18;
                                u32 v360 = At<u32>((void*)v358, 0x58);
                                At<u32>((void*)v359, 0x7C) = v360;
                                u64 v361 = self->mUnk18;
                                u32 v362 = At<u32>((void*)v358, 0x58);
                                u32 v363 = At<u32>((void*)v358, 0x60);
                                u64 v364 = At<u64>((void*)v361, 0x68);
                                u64 v365 = At<u64>(a2, 0x0);
                                u64 v366 = At<u64>((void*)v365, 0x20);
                                new ((frame + 0xC8)) Result(((Result (*)(void*, u64, u64, u32, u64))v366)(a2, v364, (u64)v362, 0x0, (u64)v363));
                                u64 v367 = self->mUnk08;
                                u64 v368 = At<u64>(frame, 0xC8);
                                if (!((u8*)v367 == (u8*)v368)) {
                                    u64 v369 = At<u64>(self, 0x10);
                                    u32 m815;
                                    u32 t228 = __atomic_sub_fetch((u32*)((u8*)v369 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m815 = t228;
                                    if ((s32)m815 <= (s32)0x0u) {
                                        u64 v370 = At<u64>(self, 0x10);
                                        u64 v371 = At<u64>((void*)v370, 0x0);
                                        u64 v372 = At<u64>((void*)v371, 0x8);
                                        ((void (*)(u64))v372)(v370);
                                    }
                                    u64 v373 = At<u64>(frame, 0xC8);
                                    u64 v374 = At<u64>(frame, 0xD0);
                                    u64 v375 = At<u64>(G_7101822E08, 0);
                                    self->mUnk08 = v373;
                                    At<u64>(self, 0x10) = v374;
                                    At<u64>(frame, 0xC8) = 0x0;
                                    At<u64>(frame, 0xD0) = v375;
                                    __atomic_add_fetch((u32*)((u8*)v375 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                u64 v376 = At<u64>(frame, 0xD0);
                                u32 m821;
                                u32 t236 = __atomic_sub_fetch((u32*)((u8*)v376 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m821 = t236;
                                if ((s32)m821 <= (s32)0x0u) {
                                    u64 v377 = At<u64>(frame, 0xD0);
                                    u64 v378 = At<u64>((void*)v377, 0x0);
                                    u64 v379 = At<u64>((void*)v378, 0x8);
                                    ((void (*)(u64))v379)(v377);
                                }
                                At<void*>(frame, 0x20) = G_71017737E0;
                                u32 v380 = (u32)At<u8>(frame, 0x48);
                                if (v380 != 0) {
                                    u32 v381 = (u32)At<u8>(frame, 0x4A);
                                    u64 v382 = At<u64>(frame, 0x40);
                                    if (v381 != 0) {
                                        Fn_71000FBF14(v382, v382);
                                    } else {
                                        if (!(v382 == 0)) {
                                            u64 v383 = At<u64>(G_710182C348, 0x10);
                                            u64 v384 = At<u64>(G_710182C348, 0);
                                            u64 t239 = (u64)(v382 - v384);
                                            u64 t240 = (u64)(t239 >> 17);
                                            u64 t241 = (u64)(t240 & 0x7FFFFFFFFFF8ull);
                                            u64 t242 = (u64)((u8*)v383) + t241;
                                            u64 v385 = At<u64>((void*)t242, 0x0);
                                            u64 v386 = At<u64>(G_710182C368, 0);
                                            u64 t243 = (u64)((v385 == 0x0ull) ? v386 : v385);
                                            if (!(t243 == 0)) {
                                                u64 v387 = At<u64>((void*)t243, 0x0);
                                                u64 v388 = At<u64>((void*)v387, 0x30);
                                                ((void (*)(u64, u64))v388)(t243, v382);
                                            }
                                        }
                                    }
                                }
                            }
                            u64 v389 = self->mUnk18;
                            u32 t244 = (__atomic_store_n((u32*)((u8*)v389 + 0x8), 0x4, __ATOMIC_RELEASE), 0u);
                            Floats4f r89 = ((Floats4f (*)(void*, u64))Fn_AllocScopeGuard_D1Ev)((frame + 0x88), JUNK_X(1));
                            u64 xj89_1 = JUNK_X(1);
                            u64 v390 = At<u64>(frame, 0x18);
                            f32 nl0 = r89.f0;
                            f32 nl1 = r89.f1;
                            f32 nl2 = r89.f2;
                            f32 nl3 = r89.f3;
                            u64 nl4 = v390;
                            u64 nl5 = xj89_1;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    case 8:
                        {
                            u32 v391 = (u32)self->mUnk28;
                            if (!(v391 == 0)) {
                                __atomic_sub_fetch((u32*)(G_7101874BB8), 0x1u, __ATOMIC_ACQ_REL);
                                self->mUnk28 = 0x0;
                            }
                            u64 v392 = self->mUnk18;
                            u64 v393 = At<u64>((void*)v392, 0x48);
                            At<u64>((void*)v392, 0x48) = 0x0;
                            u64 r90 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                            At<void*>((void*)r90, 0x0) = G_71017B1C80;
                            At<u64>((void*)r90, 0x8) = v393;
                            m1379 = 0x1;
                            m1372 = r90;
                            goto brk0;
                        }
                    case 5:
                        {
                            u64 v394 = self->mUnk18;
                            u32 v395 = At<u32>((void*)v394, 0x78);
                            u64 m862;
                            u64 m859;
                            if ((u32)(v395 + 0x1u) == 0) {
                                m862 = v394;
                                m859 = m4;
                                goto tail89;
                            }
                            {
                                u64 v396 = At<u64>(G_710182C858, 0);
                                u64 m842;
                                if (v396 == 0) {
                                    m842 = m4;
                                    goto tail90;
                                }
                                {
                                    Fn_nn_os_10((u8*)v396 + 0x2D8);
                                    u32 v397 = At<u32>((void*)v394, 0x78);
                                    u64 v398 = At<u64>((void*)v396, 0x8);
                                    u64 t249 = (u64)((u8*)v398) + ((u64)v397 << 3);
                                    u64 v399 = At<u64>((void*)t249, 0x0);
                                    u8 t250 = __atomic_load_n((u8*)((u8*)v399 + 0x38), __ATOMIC_ACQUIRE);
                                    u64 r92 = Fn_nn_os_11((u8*)v396 + 0x2D8);
                                    if ((((u32)t250 >> 0) & 1) != 0) {
                                        u64 v400 = self->mUnk18;
                                        u64 v401 = At<u64>(G_710182C858, 0);
                                        u64 m837;
                                        u64 m834;
                                        if (v401 == 0) {
                                            m837 = v400;
                                            m834 = r92;
                                        } else {
                                            Fn_nn_os_10((u8*)v401 + 0x2D8);
                                            u32 v402 = At<u32>((void*)v400, 0x78);
                                            u64 v403 = At<u64>((void*)v401, 0x8);
                                            u64 t251 = (u64)((u8*)v403) + ((u64)v402 << 3);
                                            u64 v404 = At<u64>((void*)t251, 0x0);
                                            u64 v405 = At<u64>((void*)v401, 0x18);
                                            At<u64>((void*)v404, 0x70) = v405;
                                            At<u64>((void*)v404, 0x78) = 0x0;
                                            if (!(v405 == 0)) {
                                                At<u64>((void*)v405, 0x78) = v404;
                                            }
                                            u64 v406 = At<u64>((void*)v401, 0x20);
                                            At<void*>((void*)v401, 0x20) = (u8*)v406 + 0x1;
                                            u64 v407 = At<u64>((void*)v401, 0x10);
                                            if (v407 == 0) {
                                                At<u64>((void*)v401, 0x10) = v404;
                                            }
                                            u64 v408 = At<u64>((void*)v401, 0x18);
                                            if (!((u8*)v408 != (u8*)v405)) {
                                                At<u64>((void*)v401, 0x18) = v404;
                                            }
                                            u64 r94 = Fn_nn_os_11((u8*)v401 + 0x2D8);
                                            u64 v409 = self->mUnk18;
                                            m837 = v409;
                                            m834 = r94;
                                        }
                                        At<u32>((void*)m837, 0x78) = 0xFFFFFFFF;
                                        u64 v410 = self->mUnk18;
                                        m862 = v410;
                                        m859 = m834;
                                        goto tail89;
                                    }
                                    u64 v411 = At<u64>(G_710182C858, 0);
                                    if (v411 == 0) {
                                        m842 = r92;
                                        goto tail90;
                                    }
                                    u32 v412 = (u32)At<u8>(G_710182C860, 0);
                                    if (!(v412 != 0)) {
                                        m842 = r92;
                                        goto tail90;
                                    }
                                    goto tail92;
                                }
                                tail90:;
                                {
                                    Fn_7100102460(m842);
                                }
                                tail92:;
                                goto tail93;
                            }
                            tail89:;
                            {
                                u64 v413 = At<u64>((void*)m862, 0x68);
                                u64 v414 = At<u64>((void*)m862, 0x70);
                                At<u64>((void*)m862, 0x70) = 0x0;
                                u64 m882;
                                u64 m883;
                                if ((u8*)v413 != (u8*)v414) {
                                    At<u64>((void*)m862, 0x68) = v414;
                                    u64 m876;
                                    u64 m877;
                                    if (v413 == 0) {
                                        m876 = m859;
                                        m877 = v413;
                                    } else {
                                        u64 v415 = At<u64>(G_710182C348, 0x10);
                                        u64 v416 = At<u64>(G_710182C348, 0);
                                        u64 t252 = (u64)(v413 - v416);
                                        u64 t253 = (u64)(t252 >> 17);
                                        u64 t254 = (u64)(t253 & 0x7FFFFFFFFFF8ull);
                                        u64 t255 = (u64)((u8*)v415) + t254;
                                        u64 v417 = At<u64>((void*)t255, 0x0);
                                        u64 v418 = At<u64>(G_710182C368, 0);
                                        u64 t256 = (u64)((v417 == 0x0ull) ? v418 : v417);
                                        u64 m870;
                                        u64 m871;
                                        if (t256 == 0) {
                                            m870 = t256;
                                            m871 = v413;
                                        } else {
                                            u64 v419 = At<u64>((void*)t256, 0x0);
                                            u64 v420 = At<u64>((void*)v419, 0x30);
                                            Pair2 p96 = ((Pair2 (*)(u64, u64, f32, f32))v420)(t256, v413, JUNK_S(0), JUNK_S(1));
                                            u64 r96 = p96.x;
                                            u64 y96 = p96.y;
                                            m870 = r96;
                                            m871 = y96;
                                        }
                                        m876 = m870;
                                        m877 = m871;
                                    }
                                    m882 = m876;
                                    m883 = m877;
                                } else {
                                    m882 = m859;
                                    m883 = v413;
                                }
                                u32 v421 = At<u32>((void*)m862, 0x5C);
                                u64 v422 = self->mUnk18;
                                At<u32>((void*)v422, 0x7C) = v421;
                                u64 v423 = At<u64>(a1, 0x4);
                                u64 v424 = At<u64>(a1, 0xC);
                                u64 v425 = At<u64>(a1, 0x28);
                                u32 v426 = At<u32>(a1, 0x0);
                                At<u64>(frame, 0x20) = v423;
                                At<u64>(frame, 0x28) = v424;
                                u64 v427 = At<u64>(a1, 0x14);
                                u64 v428 = At<u64>(a1, 0x1C);
                                At<u64>(frame, 0xC8) = v427;
                                At<u64>(frame, 0xD0) = v428;
                                u64 r97 = Fn_nn_os_13(m882, m883);
                                u64 v429 = At<u64>(G_710182C440, 0);
                                u64 m1266;
                                u64 m1267;
                                if ((u8*)v429 == (u8*)r97) {
                                    goto tail94;
                                }
                                {
                                    u64 v430 = At<u64>(G_710182C440, 0x8);
                                    u64 m1261;
                                    u64 m1262;
                                    if ((u8*)v430 == (u8*)r97) {
                                        m1261 = 0x1;
                                        m1262 = v429;
                                    } else {
                                        u64 v431 = At<u64>(G_710182C440, 0x10);
                                        u64 m1256;
                                        u64 m1258;
                                        if ((u8*)v431 == (u8*)r97) {
                                            m1256 = 0x2;
                                            m1258 = v429;
                                        } else {
                                            u64 v432 = At<u64>(G_710182C440, 0x18);
                                            u64 m1250;
                                            u64 m1253;
                                            if ((u8*)v432 == (u8*)r97) {
                                                m1250 = 0x3;
                                                m1253 = v429;
                                            } else {
                                                u64 v433 = At<u64>(G_710182C440, 0x20);
                                                u64 m1243;
                                                u64 m1247;
                                                if ((u8*)v433 == (u8*)r97) {
                                                    m1243 = 0x4;
                                                    m1247 = v429;
                                                } else {
                                                    u64 v434 = At<u64>(G_710182C440, 0x28);
                                                    u64 m1236;
                                                    u64 m1240;
                                                    if ((u8*)v434 == (u8*)r97) {
                                                        m1236 = 0x5;
                                                        m1240 = v429;
                                                    } else {
                                                        u64 v435 = At<u64>(G_710182C440, 0x30);
                                                        u64 m1228;
                                                        u64 m1233;
                                                        if ((u8*)v435 == (u8*)r97) {
                                                            m1228 = 0x6;
                                                            m1233 = v429;
                                                        } else {
                                                            u64 v436 = At<u64>(G_710182C440, 0x38);
                                                            u64 m1219;
                                                            u64 m1225;
                                                            if ((u8*)v436 == (u8*)r97) {
                                                                m1219 = 0x7;
                                                                m1225 = v429;
                                                            } else {
                                                                u64 v437 = At<u64>(G_710182C440, 0x40);
                                                                u64 m1209;
                                                                u64 m1216;
                                                                if ((u8*)v437 == (u8*)r97) {
                                                                    m1209 = 0x8;
                                                                    m1216 = v429;
                                                                } else {
                                                                    u64 v438 = At<u64>(G_710182C440, 0x48);
                                                                    u64 m1198;
                                                                    u64 m1206;
                                                                    if ((u8*)v438 == (u8*)r97) {
                                                                        m1198 = 0x9;
                                                                        m1206 = v429;
                                                                    } else {
                                                                        u64 v439 = At<u64>(G_710182C440, 0x50);
                                                                        u64 m1186;
                                                                        u64 m1195;
                                                                        if ((u8*)v439 == (u8*)r97) {
                                                                            m1186 = 0xA;
                                                                            m1195 = v429;
                                                                        } else {
                                                                            u64 v440 = At<u64>(G_710182C440, 0x58);
                                                                            u64 m1174;
                                                                            u64 m1183;
                                                                            if ((u8*)v440 == (u8*)r97) {
                                                                                m1174 = 0xB;
                                                                                m1183 = v429;
                                                                            } else {
                                                                                u64 v441 = At<u64>(G_710182C440, 0x60);
                                                                                u64 m1161;
                                                                                u64 m1170;
                                                                                if ((u8*)v441 == (u8*)r97) {
                                                                                    m1161 = 0xC;
                                                                                    m1170 = v429;
                                                                                } else {
                                                                                    u64 v442 = At<u64>(G_710182C440, 0x68);
                                                                                    u64 m1147;
                                                                                    u64 m1156;
                                                                                    if ((u8*)v442 == (u8*)r97) {
                                                                                        m1147 = 0xD;
                                                                                        m1156 = v429;
                                                                                    } else {
                                                                                        u64 v443 = At<u64>(G_710182C440, 0x70);
                                                                                        u64 m1131;
                                                                                        u64 m1140;
                                                                                        if ((u8*)v443 == (u8*)r97) {
                                                                                            m1131 = 0xE;
                                                                                            m1140 = v429;
                                                                                        } else {
                                                                                            u64 v444 = At<u64>(G_710182C440, 0x78);
                                                                                            u64 m1114;
                                                                                            u64 m1123;
                                                                                            if ((u8*)v444 == (u8*)r97) {
                                                                                                m1114 = 0xF;
                                                                                                m1123 = v429;
                                                                                            } else {
                                                                                                u64 m884;
                                                                                                u64 m1097;
                                                                                                u64 m1106;
                                                                                                if (v429 == 0) {
                                                                                                    for (;;) {
                                                                                                        u64 t257 = __atomic_load_n((u64*)(G_710182C440), __ATOMIC_ACQUIRE);
                                                                                                        if (t257 == 0) {
                                                                                                            u64 t258 = t257;
                                                                                                            u32 t259 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440), &t258, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                            if (t259 == 0) {
                                                                                                                goto tail94;
                                                                                                            } else {
                                                                                                                continue;
                                                                                                            }
                                                                                                        } else {
                                                                                                            u64 v445 = At<u64>(G_710182C440, 0x8);
                                                                                                            m884 = v445;
                                                                                                            goto tail95;
                                                                                                        }
                                                                                                    }
                                                                                                } else {
                                                                                                    m884 = v430;
                                                                                                    goto tail95;
                                                                                                }
                                                                                                tail95:;
                                                                                                {
                                                                                                    u64 m1080;
                                                                                                    u64 m887;
                                                                                                    u64 m1089;
                                                                                                    if (!(m884 == 0)) {
                                                                                                        m887 = v429;
                                                                                                        goto tail97;
                                                                                                    }
                                                                                                    {
                                                                                                        for (;;) {
                                                                                                            u64 t260 = __atomic_load_n((u64*)(G_710182C440 + 0x8), __ATOMIC_ACQUIRE);
                                                                                                            if (t260 != 0) {
                                                                                                                m887 = (u64)(u64)(G_710182C440 + 0x8);
                                                                                                                goto tail97;
                                                                                                            } else {
                                                                                                                u64 t261 = t260;
                                                                                                                u32 t262 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x8), &t261, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                if (t262 != 0) {
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        m1080 = 0x1;
                                                                                                        m1089 = (u64)(u64)(G_710182C440 + 0x8);
                                                                                                        goto tail98;
                                                                                                    }
                                                                                                    tail97:;
                                                                                                    {
                                                                                                        u64 v446 = At<u64>(G_710182C440, 0x10);
                                                                                                        u64 m1064;
                                                                                                        u64 m892;
                                                                                                        u64 m1073;
                                                                                                        if (!(v446 == 0)) {
                                                                                                            m892 = m887;
                                                                                                            goto tail99;
                                                                                                        }
                                                                                                        {
                                                                                                            u32 m889;
                                                                                                            for (;;) {
                                                                                                                u64 t263 = __atomic_load_n((u64*)(G_710182C440 + 0x10), __ATOMIC_ACQUIRE);
                                                                                                                if (t263 != 0) {
                                                                                                                    m892 = t263;
                                                                                                                    goto tail99;
                                                                                                                } else {
                                                                                                                    u64 t264 = t263;
                                                                                                                    u32 t265 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x10), &t264, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                    if (t265 != 0) {
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        m889 = t265;
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            m1064 = 0x2;
                                                                                                            m1073 = (u64)m889;
                                                                                                            goto tail100;
                                                                                                        }
                                                                                                        tail99:;
                                                                                                        {
                                                                                                            u64 v447 = At<u64>(G_710182C440, 0x18);
                                                                                                            u64 m1049;
                                                                                                            if (!(v447 == 0)) {
                                                                                                                goto tail101;
                                                                                                            }
                                                                                                            {
                                                                                                                for (;;) {
                                                                                                                    u64 t266 = __atomic_load_n((u64*)(G_710182C440 + 0x18), __ATOMIC_ACQUIRE);
                                                                                                                    if (t266 != 0) {
                                                                                                                        goto tail101;
                                                                                                                    } else {
                                                                                                                        u64 t267 = t266;
                                                                                                                        u32 t268 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x18), &t267, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                        if (t268 != 0) {
                                                                                                                            continue;
                                                                                                                        } else {
                                                                                                                            break;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                m1049 = 0x3;
                                                                                                                goto tail102;
                                                                                                            }
                                                                                                            tail101:;
                                                                                                            {
                                                                                                                u64 v448 = At<u64>(G_710182C440, 0x20);
                                                                                                                u64 m1035;
                                                                                                                if (!(v448 == 0)) {
                                                                                                                    goto tail103;
                                                                                                                }
                                                                                                                {
                                                                                                                    for (;;) {
                                                                                                                        u64 t269 = __atomic_load_n((u64*)(G_710182C440 + 0x20), __ATOMIC_ACQUIRE);
                                                                                                                        if (t269 != 0) {
                                                                                                                            goto tail103;
                                                                                                                        } else {
                                                                                                                            u64 t270 = t269;
                                                                                                                            u32 t271 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x20), &t270, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                            if (t271 != 0) {
                                                                                                                                continue;
                                                                                                                            } else {
                                                                                                                                break;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    m1035 = 0x4;
                                                                                                                    goto tail104;
                                                                                                                }
                                                                                                                tail103:;
                                                                                                                {
                                                                                                                    u64 v449 = At<u64>(G_710182C440, 0x28);
                                                                                                                    u64 m1022;
                                                                                                                    if (!(v449 == 0)) {
                                                                                                                        goto tail105;
                                                                                                                    }
                                                                                                                    {
                                                                                                                        for (;;) {
                                                                                                                            u64 t272 = __atomic_load_n((u64*)(G_710182C440 + 0x28), __ATOMIC_ACQUIRE);
                                                                                                                            if (t272 != 0) {
                                                                                                                                goto tail105;
                                                                                                                            } else {
                                                                                                                                u64 t273 = t272;
                                                                                                                                u32 t274 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x28), &t273, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                if (t274 != 0) {
                                                                                                                                    continue;
                                                                                                                                } else {
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        m1022 = 0x5;
                                                                                                                        goto tail106;
                                                                                                                    }
                                                                                                                    tail105:;
                                                                                                                    {
                                                                                                                        u64 v450 = At<u64>(G_710182C440, 0x30);
                                                                                                                        u64 m1010;
                                                                                                                        if (!(v450 == 0)) {
                                                                                                                            goto tail107;
                                                                                                                        }
                                                                                                                        {
                                                                                                                            for (;;) {
                                                                                                                                u64 t275 = __atomic_load_n((u64*)(G_710182C440 + 0x30), __ATOMIC_ACQUIRE);
                                                                                                                                if (t275 != 0) {
                                                                                                                                    goto tail107;
                                                                                                                                } else {
                                                                                                                                    u64 t276 = t275;
                                                                                                                                    u32 t277 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x30), &t276, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                    if (t277 != 0) {
                                                                                                                                        continue;
                                                                                                                                    } else {
                                                                                                                                        break;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            m1010 = 0x6;
                                                                                                                            goto tail108;
                                                                                                                        }
                                                                                                                        tail107:;
                                                                                                                        {
                                                                                                                            u64 v451 = At<u64>(G_710182C440, 0x38);
                                                                                                                            u64 m998;
                                                                                                                            if (!(v451 == 0)) {
                                                                                                                                goto tail109;
                                                                                                                            }
                                                                                                                            {
                                                                                                                                for (;;) {
                                                                                                                                    u64 t278 = __atomic_load_n((u64*)(G_710182C440 + 0x38), __ATOMIC_ACQUIRE);
                                                                                                                                    if (t278 != 0) {
                                                                                                                                        goto tail109;
                                                                                                                                    } else {
                                                                                                                                        u64 t279 = t278;
                                                                                                                                        u32 t280 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x38), &t279, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                        if (t280 != 0) {
                                                                                                                                            continue;
                                                                                                                                        } else {
                                                                                                                                            break;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                m998 = 0x7;
                                                                                                                                goto tail110;
                                                                                                                            }
                                                                                                                            tail109:;
                                                                                                                            {
                                                                                                                                u64 v452 = At<u64>(G_710182C440, 0x40);
                                                                                                                                u64 m988;
                                                                                                                                if (!(v452 == 0)) {
                                                                                                                                    goto tail111;
                                                                                                                                }
                                                                                                                                {
                                                                                                                                    for (;;) {
                                                                                                                                        u64 t281 = __atomic_load_n((u64*)(G_710182C440 + 0x40), __ATOMIC_ACQUIRE);
                                                                                                                                        if (t281 != 0) {
                                                                                                                                            goto tail111;
                                                                                                                                        } else {
                                                                                                                                            u64 t282 = t281;
                                                                                                                                            u32 t283 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x40), &t282, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                            if (t283 != 0) {
                                                                                                                                                continue;
                                                                                                                                            } else {
                                                                                                                                                break;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    m988 = 0x8;
                                                                                                                                    goto tail112;
                                                                                                                                }
                                                                                                                                tail111:;
                                                                                                                                {
                                                                                                                                    u64 v453 = At<u64>(G_710182C440, 0x48);
                                                                                                                                    u64 m979;
                                                                                                                                    if (!(v453 == 0)) {
                                                                                                                                        goto tail113;
                                                                                                                                    }
                                                                                                                                    {
                                                                                                                                        for (;;) {
                                                                                                                                            u64 t284 = __atomic_load_n((u64*)(G_710182C440 + 0x48), __ATOMIC_ACQUIRE);
                                                                                                                                            if (t284 != 0) {
                                                                                                                                                goto tail113;
                                                                                                                                            } else {
                                                                                                                                                u64 t285 = t284;
                                                                                                                                                u32 t286 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x48), &t285, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                if (t286 != 0) {
                                                                                                                                                    continue;
                                                                                                                                                } else {
                                                                                                                                                    break;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        m979 = 0x9;
                                                                                                                                        goto tail114;
                                                                                                                                    }
                                                                                                                                    tail113:;
                                                                                                                                    {
                                                                                                                                        u64 v454 = At<u64>(G_710182C440, 0x50);
                                                                                                                                        u64 m971;
                                                                                                                                        if (!(v454 == 0)) {
                                                                                                                                            goto tail115;
                                                                                                                                        }
                                                                                                                                        {
                                                                                                                                            for (;;) {
                                                                                                                                                u64 t287 = __atomic_load_n((u64*)(G_710182C440 + 0x50), __ATOMIC_ACQUIRE);
                                                                                                                                                if (t287 != 0) {
                                                                                                                                                    goto tail115;
                                                                                                                                                } else {
                                                                                                                                                    u64 t288 = t287;
                                                                                                                                                    u32 t289 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x50), &t288, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                    if (t289 != 0) {
                                                                                                                                                        continue;
                                                                                                                                                    } else {
                                                                                                                                                        break;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            m971 = 0xA;
                                                                                                                                            goto tail116;
                                                                                                                                        }
                                                                                                                                        tail115:;
                                                                                                                                        {
                                                                                                                                            u64 v455 = At<u64>(G_710182C440, 0x58);
                                                                                                                                            u64 m964;
                                                                                                                                            if (!(v455 == 0)) {
                                                                                                                                                goto tail117;
                                                                                                                                            }
                                                                                                                                            {
                                                                                                                                                for (;;) {
                                                                                                                                                    u64 t290 = __atomic_load_n((u64*)(G_710182C440 + 0x58), __ATOMIC_ACQUIRE);
                                                                                                                                                    if (t290 != 0) {
                                                                                                                                                        goto tail117;
                                                                                                                                                    } else {
                                                                                                                                                        u64 t291 = t290;
                                                                                                                                                        u32 t292 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x58), &t291, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                        if (t292 != 0) {
                                                                                                                                                            continue;
                                                                                                                                                        } else {
                                                                                                                                                            break;
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                m964 = 0xB;
                                                                                                                                                goto tail118;
                                                                                                                                            }
                                                                                                                                            tail117:;
                                                                                                                                            {
                                                                                                                                                u64 v456 = At<u64>(G_710182C440, 0x60);
                                                                                                                                                u64 m958;
                                                                                                                                                if (!(v456 == 0)) {
                                                                                                                                                    goto tail119;
                                                                                                                                                }
                                                                                                                                                {
                                                                                                                                                    for (;;) {
                                                                                                                                                        u64 t293 = __atomic_load_n((u64*)(G_710182C440 + 0x60), __ATOMIC_ACQUIRE);
                                                                                                                                                        if (t293 != 0) {
                                                                                                                                                            goto tail119;
                                                                                                                                                        } else {
                                                                                                                                                            u64 t294 = t293;
                                                                                                                                                            u32 t295 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x60), &t294, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                            if (t295 != 0) {
                                                                                                                                                                continue;
                                                                                                                                                            } else {
                                                                                                                                                                break;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    m958 = 0xC;
                                                                                                                                                    goto tail120;
                                                                                                                                                }
                                                                                                                                                tail119:;
                                                                                                                                                {
                                                                                                                                                    u64 v457 = At<u64>(G_710182C440, 0x68);
                                                                                                                                                    u64 m952;
                                                                                                                                                    if (!(v457 == 0)) {
                                                                                                                                                        goto tail121;
                                                                                                                                                    }
                                                                                                                                                    {
                                                                                                                                                        for (;;) {
                                                                                                                                                            u64 t296 = __atomic_load_n((u64*)(G_710182C440 + 0x68), __ATOMIC_ACQUIRE);
                                                                                                                                                            if (t296 != 0) {
                                                                                                                                                                goto tail121;
                                                                                                                                                            } else {
                                                                                                                                                                u64 t297 = t296;
                                                                                                                                                                u32 t298 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x68), &t297, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                                if (t298 != 0) {
                                                                                                                                                                    continue;
                                                                                                                                                                } else {
                                                                                                                                                                    break;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        m952 = 0xD;
                                                                                                                                                        goto tail122;
                                                                                                                                                    }
                                                                                                                                                    tail121:;
                                                                                                                                                    {
                                                                                                                                                        u64 v458 = At<u64>(G_710182C440, 0x70);
                                                                                                                                                        u64 m947;
                                                                                                                                                        if (!(v458 == 0)) {
                                                                                                                                                            goto tail123;
                                                                                                                                                        }
                                                                                                                                                        {
                                                                                                                                                            for (;;) {
                                                                                                                                                                u64 t299 = __atomic_load_n((u64*)(G_710182C440 + 0x70), __ATOMIC_ACQUIRE);
                                                                                                                                                                if (t299 != 0) {
                                                                                                                                                                    goto tail123;
                                                                                                                                                                } else {
                                                                                                                                                                    u64 t300 = t299;
                                                                                                                                                                    u32 t301 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x70), &t300, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                                    if (t301 != 0) {
                                                                                                                                                                        continue;
                                                                                                                                                                    } else {
                                                                                                                                                                        break;
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                            m947 = 0xE;
                                                                                                                                                            goto tail124;
                                                                                                                                                        }
                                                                                                                                                        tail123:;
                                                                                                                                                        {
                                                                                                                                                            u64 v459 = At<u64>(G_710182C440, 0x78);
                                                                                                                                                            u64 m943;
                                                                                                                                                            if (v459 == 0) {
                                                                                                                                                                u32 m941;
                                                                                                                                                                for (;;) {
                                                                                                                                                                    u64 t302 = __atomic_load_n((u64*)(G_710182C440 + 0x78), __ATOMIC_ACQUIRE);
                                                                                                                                                                    if (t302 != 0) {
                                                                                                                                                                        m941 = 0x0;
                                                                                                                                                                        break;
                                                                                                                                                                    } else {
                                                                                                                                                                        u64 t303 = t302;
                                                                                                                                                                        u32 t304 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C440 + 0x78), &t303, r97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                                                        if (t304 != 0) {
                                                                                                                                                                            continue;
                                                                                                                                                                        } else {
                                                                                                                                                                            m941 = 0x1;
                                                                                                                                                                            break;
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                                u64 t305 = (u64)((m941 != 0x0u) ? 0xFull : ~0x0ull);
                                                                                                                                                                m943 = t305;
                                                                                                                                                            } else {
                                                                                                                                                                m943 = 0xFFFFFFFFFFFFFFFF;
                                                                                                                                                            }
                                                                                                                                                            m947 = m943;
                                                                                                                                                        }
                                                                                                                                                        tail124:;
                                                                                                                                                        m952 = m947;
                                                                                                                                                    }
                                                                                                                                                    tail122:;
                                                                                                                                                    m958 = m952;
                                                                                                                                                }
                                                                                                                                                tail120:;
                                                                                                                                                m964 = m958;
                                                                                                                                            }
                                                                                                                                            tail118:;
                                                                                                                                            m971 = m964;
                                                                                                                                        }
                                                                                                                                        tail116:;
                                                                                                                                        m979 = m971;
                                                                                                                                    }
                                                                                                                                    tail114:;
                                                                                                                                    m988 = m979;
                                                                                                                                }
                                                                                                                                tail112:;
                                                                                                                                m998 = m988;
                                                                                                                            }
                                                                                                                            tail110:;
                                                                                                                            m1010 = m998;
                                                                                                                        }
                                                                                                                        tail108:;
                                                                                                                        m1022 = m1010;
                                                                                                                    }
                                                                                                                    tail106:;
                                                                                                                    m1035 = m1022;
                                                                                                                }
                                                                                                                tail104:;
                                                                                                                m1049 = m1035;
                                                                                                            }
                                                                                                            tail102:;
                                                                                                            m1064 = m1049;
                                                                                                            m1073 = m892;
                                                                                                        }
                                                                                                        tail100:;
                                                                                                        m1080 = m1064;
                                                                                                        m1089 = m1073;
                                                                                                    }
                                                                                                    tail98:;
                                                                                                    m1097 = m1080;
                                                                                                    m1106 = m1089;
                                                                                                }
                                                                                                m1114 = m1097;
                                                                                                m1123 = m1106;
                                                                                            }
                                                                                            m1131 = m1114;
                                                                                            m1140 = m1123;
                                                                                        }
                                                                                        m1147 = m1131;
                                                                                        m1156 = m1140;
                                                                                    }
                                                                                    m1161 = m1147;
                                                                                    m1170 = m1156;
                                                                                }
                                                                                m1174 = m1161;
                                                                                m1183 = m1170;
                                                                            }
                                                                            m1186 = m1174;
                                                                            m1195 = m1183;
                                                                        }
                                                                        m1198 = m1186;
                                                                        m1206 = m1195;
                                                                    }
                                                                    m1209 = m1198;
                                                                    m1216 = m1206;
                                                                }
                                                                m1219 = m1209;
                                                                m1225 = m1216;
                                                            }
                                                            m1228 = m1219;
                                                            m1233 = m1225;
                                                        }
                                                        m1236 = m1228;
                                                        m1240 = m1233;
                                                    }
                                                    m1243 = m1236;
                                                    m1247 = m1240;
                                                }
                                                m1250 = m1243;
                                                m1253 = m1247;
                                            }
                                            m1256 = m1250;
                                            m1258 = m1253;
                                        }
                                        m1261 = m1256;
                                        m1262 = m1258;
                                    }
                                    m1266 = m1261;
                                    m1267 = m1262;
                                    goto tail125;
                                }
                                tail94:;
                                {
                                    m1266 = 0x0;
                                    m1267 = v429;
                                }
                                tail125:;
                                u64 t306 = (u64)((u64)(u64)G_710182C440 + m1266 * 0x30ull);
                                u64 t307 = (u64)(t306 + 0x80ull);
                                Fn_memcpy((frame + 0x88), t307, 0x30, JUNK_X(3), JUNK_X(4), m1267, JUNK_X(6), (u64)(u64)G_710182C440);
                                u64 v460 = At<u64>(frame, 0x20);
                                u64 v461 = At<u64>(frame, 0x28);
                                At<u32>((void*)t306, 0x80) = v426;
                                At<u64>((void*)t306, 0xA8) = v425;
                                At<u8>(frame, 0x4A) = 0x0;
                                At<u64>((void*)t306, 0x84) = v460;
                                At<u64>((void*)t306, 0x8C) = v461;
                                u64 v462 = At<u64>(frame, 0xC8);
                                u64 v463 = At<u64>(frame, 0xD0);
                                At<u64>((void*)t306, 0x94) = v462;
                                At<u64>((void*)t306, 0x9C) = v463;
                                u64 v464 = self->mUnk18;
                                At<u16>(frame, 0x48) = 0x100;
                                At<void*>(frame, 0x20) = G_7101774F80;
                                At<u64>(frame, 0x28) = 0x0;
                                u64 v465 = At<u64>((void*)v464, 0x68);
                                u32 v466 = At<u32>((void*)v464, 0x7C);
                                At<u64>(frame, 0x40) = v465;
                                At<u64>(frame, 0x30) = (u64)v466;
                                At<u64>(frame, 0x38) = (u64)v466;
                                At<u64>(frame, 0x50) = 0x0;
                                At<u64>(frame, 0x58) = 0x1;
                                u64 r99 = Fn_nn_os_13(0x0, 0x0);
                                u64 v467 = At<u64>(G_710182C3A0, 0);
                                u64 m1269;
                                u32 m1270;
                                if ((u8*)v467 == (u8*)r99) {
                                    m1269 = 0x0;
                                    goto tail126;
                                }
                                {
                                    u64 v468 = At<u64>(G_710182C3A8, 0);
                                    if ((u8*)v468 == (u8*)r99) {
                                        m1269 = 0x1;
                                        goto tail126;
                                    }
                                    u64 v469 = At<u64>(G_710182C3B0, 0);
                                    if ((u8*)v469 == (u8*)r99) {
                                        m1269 = 0x2;
                                        goto tail126;
                                    }
                                    u64 v470 = At<u64>(G_710182C3B8, 0);
                                    if ((u8*)v470 == (u8*)r99) {
                                        m1269 = 0x3;
                                        goto tail126;
                                    }
                                    u64 v471 = At<u64>(G_710182C3C0, 0);
                                    if ((u8*)v471 == (u8*)r99) {
                                        m1269 = 0x4;
                                        goto tail126;
                                    }
                                    u64 v472 = At<u64>(G_710182C3C8, 0);
                                    if ((u8*)v472 == (u8*)r99) {
                                        m1269 = 0x5;
                                        goto tail126;
                                    }
                                    u64 v473 = At<u64>(G_710182C3D0, 0);
                                    if ((u8*)v473 == (u8*)r99) {
                                        m1269 = 0x6;
                                        goto tail126;
                                    }
                                    u64 v474 = At<u64>(G_710182C3D8, 0);
                                    if ((u8*)v474 == (u8*)r99) {
                                        m1269 = 0x7;
                                        goto tail126;
                                    }
                                    u64 v475 = At<u64>(G_710182C3E0, 0);
                                    if ((u8*)v475 == (u8*)r99) {
                                        m1269 = 0x8;
                                        goto tail126;
                                    }
                                    u64 v476 = At<u64>(G_710182C3E8, 0);
                                    if ((u8*)v476 == (u8*)r99) {
                                        m1269 = 0x9;
                                        goto tail126;
                                    }
                                    u64 v477 = At<u64>(G_710182C3F0, 0);
                                    if ((u8*)v477 == (u8*)r99) {
                                        m1269 = 0xA;
                                        goto tail126;
                                    }
                                    u64 v478 = At<u64>(G_710182C3F8, 0);
                                    if ((u8*)v478 == (u8*)r99) {
                                        m1269 = 0xB;
                                        goto tail126;
                                    }
                                    u64 v479 = At<u64>(G_710182C400, 0);
                                    if ((u8*)v479 == (u8*)r99) {
                                        m1269 = 0xC;
                                        goto tail126;
                                    }
                                    u64 v480 = At<u64>(G_710182C408, 0);
                                    if ((u8*)v480 == (u8*)r99) {
                                        m1269 = 0xD;
                                        goto tail126;
                                    }
                                    u64 v481 = At<u64>(G_710182C410, 0);
                                    if ((u8*)v481 == (u8*)r99) {
                                        m1269 = 0xE;
                                        goto tail126;
                                    }
                                    u64 v482 = At<u64>(G_710182C418, 0);
                                    if ((u8*)v482 == (u8*)r99) {
                                        m1269 = 0xF;
                                        goto tail126;
                                    }
                                    m1270 = 0x0;
                                    goto tail131;
                                }
                                tail126:;
                                {
                                    u64 t308 = (u64)((u64)(u64)G_710182C3A0 + (m1269 << 1));
                                    u32 v483 = (u32)At<u16>((void*)t308, 0x80);
                                    m1270 = v483;
                                }
                                tail131:;
                                u32 t309 = (u32)(m1270 | 0x400u);
                                Fn_AllocFlagsScope_C1Et((frame + 0x10E), (u64)t309);
                                Fn_71000FE854((frame + 0xC8), (frame + 0x20));
                                u64 v484 = self->mUnk18;
                                u32 v485 = (u32)At<u8>((void*)v484, 0x230);
                                if (v485 != 0) {
                                    u64 v486 = At<u64>((void*)v484, 0x228);
                                    if (!(v486 == 0)) {
                                        At<u64>((void*)v484, 0x228) = 0x0;
                                        u64 v487 = At<u64>(G_710182C348, 0x10);
                                        u64 v488 = At<u64>(G_710182C348, 0);
                                        u64 t310 = (u64)(v486 - v488);
                                        u64 t311 = (u64)(t310 >> 17);
                                        u64 t312 = (u64)(t311 & 0x7FFFFFFFFFF8ull);
                                        u64 t313 = (u64)((u8*)v487) + t312;
                                        u64 v489 = At<u64>((void*)t313, 0x0);
                                        u64 v490 = At<u64>(G_710182C368, 0);
                                        u64 t314 = (u64)((v489 == 0x0ull) ? v490 : v489);
                                        if (!(t314 == 0)) {
                                            u64 v491 = At<u64>((void*)t314, 0x0);
                                            u64 v492 = At<u64>((void*)v491, 0x30);
                                            ((void (*)(u64, u64))v492)(t314, v486);
                                        }
                                    }
                                }
                                At<u8>((void*)v484, 0x230) = 0x1;
                                Fn_InitFF15C((u8*)v484 + 0xC0, (frame + 0x20));
                                u64 v493 = At<u64>(frame, 0x50);
                                u64 v494 = self->mUnk18;
                                At<u64>((void*)v494, 0x238) = v493;
                                Pair2 p104 = Fn_AllocFlagsScope_D1Ev((frame + 0x10E), 0x0);
                                u64 r104 = p104.x;
                                u64 y104 = p104.y;
                                At<void*>(frame, 0x20) = G_71017737E0;
                                u32 v495 = (u32)At<u8>(frame, 0x48);
                                u64 m1311;
                                u64 m1312;
                                if (v495 != 0) {
                                    u32 v496 = (u32)At<u8>(frame, 0x4A);
                                    u64 v497 = At<u64>(frame, 0x40);
                                    u64 m1305;
                                    u64 m1306;
                                    if (v496 != 0) {
                                        Pair2 p105 = Fn_71000FBF14(v497, v497);
                                        u64 r105 = p105.x;
                                        u64 y105 = p105.y;
                                        m1305 = r105;
                                        m1306 = y105;
                                    } else {
                                        u64 m1299;
                                        u64 m1300;
                                        if (v497 == 0) {
                                            m1299 = r104;
                                            m1300 = v497;
                                        } else {
                                            u64 v498 = At<u64>(G_710182C348, 0x10);
                                            u64 v499 = At<u64>(G_710182C348, 0);
                                            u64 t315 = (u64)(v497 - v499);
                                            u64 t316 = (u64)(t315 >> 17);
                                            u64 t317 = (u64)(t316 & 0x7FFFFFFFFFF8ull);
                                            u64 t318 = (u64)((u8*)v498) + t317;
                                            u64 v500 = At<u64>((void*)t318, 0x0);
                                            u64 v501 = At<u64>(G_710182C368, 0);
                                            u64 t319 = (u64)((v500 == 0x0ull) ? v501 : v500);
                                            u64 m1293;
                                            u64 m1294;
                                            if (t319 == 0) {
                                                m1293 = t319;
                                                m1294 = v497;
                                            } else {
                                                u64 v502 = At<u64>((void*)t319, 0x0);
                                                u64 v503 = At<u64>((void*)v502, 0x30);
                                                Pair2 p106 = ((Pair2 (*)(u64, u64))v503)(t319, v497);
                                                u64 r106 = p106.x;
                                                u64 y106 = p106.y;
                                                m1293 = r106;
                                                m1294 = y106;
                                            }
                                            m1299 = m1293;
                                            m1300 = m1294;
                                        }
                                        m1305 = m1299;
                                        m1306 = m1300;
                                    }
                                    m1311 = m1305;
                                    m1312 = m1306;
                                } else {
                                    m1311 = r104;
                                    m1312 = y104;
                                }
                                u64 r107 = Fn_nn_os_13(m1311, m1312);
                                u64 v504 = At<u64>(G_710182C3A0, 0);
                                u64 m1313;
                                u32 m1314;
                                if ((u8*)v504 == (u8*)r107) {
                                    m1313 = 0x0;
                                    goto tail132;
                                }
                                {
                                    u64 v505 = At<u64>(G_710182C3A8, 0);
                                    if ((u8*)v505 == (u8*)r107) {
                                        m1313 = 0x1;
                                        goto tail132;
                                    }
                                    u64 v506 = At<u64>(G_710182C3B0, 0);
                                    if ((u8*)v506 == (u8*)r107) {
                                        m1313 = 0x2;
                                        goto tail132;
                                    }
                                    u64 v507 = At<u64>(G_710182C3B8, 0);
                                    if ((u8*)v507 == (u8*)r107) {
                                        m1313 = 0x3;
                                        goto tail132;
                                    }
                                    u64 v508 = At<u64>(G_710182C3C0, 0);
                                    if ((u8*)v508 == (u8*)r107) {
                                        m1313 = 0x4;
                                        goto tail132;
                                    }
                                    u64 v509 = At<u64>(G_710182C3C8, 0);
                                    if ((u8*)v509 == (u8*)r107) {
                                        m1313 = 0x5;
                                        goto tail132;
                                    }
                                    u64 v510 = At<u64>(G_710182C3D0, 0);
                                    if ((u8*)v510 == (u8*)r107) {
                                        m1313 = 0x6;
                                        goto tail132;
                                    }
                                    u64 v511 = At<u64>(G_710182C3D8, 0);
                                    if ((u8*)v511 == (u8*)r107) {
                                        m1313 = 0x7;
                                        goto tail132;
                                    }
                                    u64 v512 = At<u64>(G_710182C3E0, 0);
                                    if ((u8*)v512 == (u8*)r107) {
                                        m1313 = 0x8;
                                        goto tail132;
                                    }
                                    u64 v513 = At<u64>(G_710182C3E8, 0);
                                    if ((u8*)v513 == (u8*)r107) {
                                        m1313 = 0x9;
                                        goto tail132;
                                    }
                                    u64 v514 = At<u64>(G_710182C3F0, 0);
                                    if ((u8*)v514 == (u8*)r107) {
                                        m1313 = 0xA;
                                        goto tail132;
                                    }
                                    u64 v515 = At<u64>(G_710182C3F8, 0);
                                    if ((u8*)v515 == (u8*)r107) {
                                        m1313 = 0xB;
                                        goto tail132;
                                    }
                                    u64 v516 = At<u64>(G_710182C400, 0);
                                    if ((u8*)v516 == (u8*)r107) {
                                        m1313 = 0xC;
                                        goto tail132;
                                    }
                                    u64 v517 = At<u64>(G_710182C408, 0);
                                    if ((u8*)v517 == (u8*)r107) {
                                        m1313 = 0xD;
                                        goto tail132;
                                    }
                                    u64 v518 = At<u64>(G_710182C410, 0);
                                    if ((u8*)v518 == (u8*)r107) {
                                        m1313 = 0xE;
                                        goto tail132;
                                    }
                                    u64 v519 = At<u64>(G_710182C418, 0);
                                    if ((u8*)v519 == (u8*)r107) {
                                        m1313 = 0xF;
                                        goto tail132;
                                    }
                                    m1314 = 0x0;
                                    goto tail137;
                                }
                                tail132:;
                                {
                                    u64 t320 = (u64)((u64)(u64)G_710182C3A0 + (m1313 << 1));
                                    u32 v520 = (u32)At<u16>((void*)t320, 0x80);
                                    m1314 = v520;
                                }
                                tail137:;
                                u32 t321 = (u32)(m1314 | 0x400u);
                                Fn_AllocFlagsScope_C1Et((frame + 0x20), (u64)t321);
                                u64 v521 = At<u64>(G_710182C368, 0);
                                u64 r109 = Fn_nn_os_13(0x0, 0x0);
                                u64 v522 = At<u64>(G_710182C3A0, 0);
                                u64 m1315;
                                u64 m1332;
                                u32 m1333;
                                if ((u8*)v522 == (u8*)r109) {
                                    m1315 = 0x0;
                                    goto tail138;
                                }
                                {
                                    u64 v523 = At<u64>(G_710182C3A8, 0);
                                    if ((u8*)v523 == (u8*)r109) {
                                        m1315 = 0x1;
                                        goto tail138;
                                    }
                                    u64 v524 = At<u64>(G_710182C3B0, 0);
                                    if ((u8*)v524 == (u8*)r109) {
                                        m1315 = 0x2;
                                        goto tail138;
                                    }
                                    u64 v525 = At<u64>(G_710182C3B8, 0);
                                    if ((u8*)v525 == (u8*)r109) {
                                        m1315 = 0x3;
                                        goto tail138;
                                    }
                                    u64 v526 = At<u64>(G_710182C3C0, 0);
                                    if ((u8*)v526 == (u8*)r109) {
                                        m1315 = 0x4;
                                        goto tail138;
                                    }
                                    u64 v527 = At<u64>(G_710182C3C8, 0);
                                    if ((u8*)v527 == (u8*)r109) {
                                        m1315 = 0x5;
                                        goto tail138;
                                    }
                                    u64 v528 = At<u64>(G_710182C3D0, 0);
                                    if ((u8*)v528 == (u8*)r109) {
                                        m1315 = 0x6;
                                        goto tail138;
                                    }
                                    u64 v529 = At<u64>(G_710182C3D8, 0);
                                    if ((u8*)v529 == (u8*)r109) {
                                        m1315 = 0x7;
                                        goto tail138;
                                    }
                                    u64 v530 = At<u64>(G_710182C3E0, 0);
                                    if ((u8*)v530 == (u8*)r109) {
                                        m1315 = 0x8;
                                        goto tail138;
                                    }
                                    u64 v531 = At<u64>(G_710182C3E8, 0);
                                    if ((u8*)v531 == (u8*)r109) {
                                        m1315 = 0x9;
                                        goto tail138;
                                    }
                                    u64 v532 = At<u64>(G_710182C3F0, 0);
                                    if ((u8*)v532 == (u8*)r109) {
                                        m1315 = 0xA;
                                        goto tail138;
                                    }
                                    u64 v533 = At<u64>(G_710182C3F8, 0);
                                    if ((u8*)v533 == (u8*)r109) {
                                        m1315 = 0xB;
                                        goto tail138;
                                    }
                                    u64 v534 = At<u64>(G_710182C400, 0);
                                    if ((u8*)v534 == (u8*)r109) {
                                        m1315 = 0xC;
                                        goto tail138;
                                    }
                                    u64 v535 = At<u64>(G_710182C408, 0);
                                    if ((u8*)v535 == (u8*)r109) {
                                        m1315 = 0xD;
                                        goto tail138;
                                    }
                                    u64 v536 = At<u64>(G_710182C410, 0);
                                    if ((u8*)v536 == (u8*)r109) {
                                        m1315 = 0xE;
                                        goto tail138;
                                    }
                                    u64 v537 = At<u64>(G_710182C418, 0);
                                    if ((u8*)v537 == (u8*)r109) {
                                        m1315 = 0xF;
                                        goto tail138;
                                    }
                                    m1332 = v521;
                                    m1333 = 0x2;
                                    goto tail153;
                                }
                                tail138:;
                                {
                                    u64 t322 = (u64)((u64)(u64)G_710182C3A0 + (m1315 << 1));
                                    u32 v538 = (u32)At<u16>((void*)t322, 0x80);
                                    u32 t323 = (u32)(v538 | 0x2u);
                                    u64 m1324;
                                    if (((v538 >> 10) & 1) == 0) {
                                        m1324 = v521;
                                    } else {
                                        u64 r110 = Fn_nn_os_13(0x0, 0x0);
                                        u64 v539 = At<u64>(G_710182C440, 0);
                                        u64 m1316;
                                        u64 m1317;
                                        if ((u8*)v539 == (u8*)r110) {
                                            m1316 = 0x0;
                                            goto tail154;
                                        }
                                        {
                                            u64 v540 = At<u64>(G_710182C440, 0x8);
                                            if ((u8*)v540 == (u8*)r110) {
                                                m1316 = 0x1;
                                                goto tail154;
                                            }
                                            u64 v541 = At<u64>(G_710182C440, 0x10);
                                            if ((u8*)v541 == (u8*)r110) {
                                                m1316 = 0x2;
                                                goto tail154;
                                            }
                                            u64 v542 = At<u64>(G_710182C440, 0x18);
                                            if ((u8*)v542 == (u8*)r110) {
                                                m1316 = 0x3;
                                                goto tail154;
                                            }
                                            u64 v543 = At<u64>(G_710182C440, 0x20);
                                            if ((u8*)v543 == (u8*)r110) {
                                                m1316 = 0x4;
                                                goto tail154;
                                            }
                                            u64 v544 = At<u64>(G_710182C440, 0x28);
                                            if ((u8*)v544 == (u8*)r110) {
                                                m1316 = 0x5;
                                                goto tail154;
                                            }
                                            u64 v545 = At<u64>(G_710182C440, 0x30);
                                            if ((u8*)v545 == (u8*)r110) {
                                                m1316 = 0x6;
                                                goto tail154;
                                            }
                                            u64 v546 = At<u64>(G_710182C440, 0x38);
                                            if ((u8*)v546 == (u8*)r110) {
                                                m1316 = 0x7;
                                                goto tail154;
                                            }
                                            u64 v547 = At<u64>(G_710182C440, 0x40);
                                            if ((u8*)v547 == (u8*)r110) {
                                                m1316 = 0x8;
                                                goto tail154;
                                            }
                                            u64 v548 = At<u64>(G_710182C440, 0x48);
                                            if ((u8*)v548 == (u8*)r110) {
                                                m1316 = 0x9;
                                                goto tail154;
                                            }
                                            u64 v549 = At<u64>(G_710182C440, 0x50);
                                            if ((u8*)v549 == (u8*)r110) {
                                                m1316 = 0xA;
                                                goto tail154;
                                            }
                                            u64 v550 = At<u64>(G_710182C440, 0x58);
                                            if ((u8*)v550 == (u8*)r110) {
                                                m1316 = 0xB;
                                                goto tail154;
                                            }
                                            u64 v551 = At<u64>(G_710182C440, 0x60);
                                            if ((u8*)v551 == (u8*)r110) {
                                                m1316 = 0xC;
                                                goto tail154;
                                            }
                                            u64 v552 = At<u64>(G_710182C440, 0x68);
                                            if ((u8*)v552 == (u8*)r110) {
                                                m1316 = 0xD;
                                                goto tail154;
                                            }
                                            u64 v553 = At<u64>(G_710182C440, 0x70);
                                            if ((u8*)v553 == (u8*)r110) {
                                                m1316 = 0xE;
                                                goto tail154;
                                            }
                                            u64 v554 = At<u64>(G_710182C440, 0x78);
                                            if ((u8*)v554 == (u8*)r110) {
                                                m1316 = 0xF;
                                                goto tail154;
                                            }
                                            m1317 = (u64)(u64)G_71013C1A10;
                                            goto tail159;
                                        }
                                        tail154:;
                                        {
                                            u64 t324 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m1316 * (u64)(u64)(u32)0x30u);
                                            u64 t325 = (u64)(t324 + 0x80ull);
                                            m1317 = t325;
                                        }
                                        tail159:;
                                        u64 v555 = At<u64>((void*)m1317, 0x28);
                                        u64 t326 = (u64)((v555 == 0x0ull) ? v521 : v555);
                                        m1324 = t326;
                                    }
                                    m1332 = m1324;
                                    m1333 = t323;
                                }
                                tail153:;
                                u64 m1339;
                                if (m1332 == 0) {
                                    m1339 = 0x0;
                                } else {
                                    u64 v556 = At<u64>((void*)m1332, 0x0);
                                    u64 v557 = At<u64>((void*)v556, 0x28);
                                    u64 r111 = ((u64 (*)(u64, u64, u64, u32, u64, u64))v557)(m1332, 0x178, 0x8, (u64)m1333, 0x1, 0x0);
                                    m1339 = r111;
                                }
                                u64 v558 = self->mUnk18;
                                u64 v559 = At<u64>((void*)v558, 0x40);
                                u64 m1358;
                                if ((u8*)v559 != (u8*)m1339) {
                                    At<u64>((void*)v558, 0x40) = m1339;
                                    u64 m1352;
                                    if (v559 == 0) {
                                        m1352 = v559;
                                    } else {
                                        u64 v560 = At<u64>(G_710182C348, 0x10);
                                        u64 v561 = At<u64>(G_710182C348, 0);
                                        u64 t327 = (u64)(v559 - v561);
                                        u64 t328 = (u64)(t327 >> 17);
                                        u64 t329 = (u64)(t328 & 0x7FFFFFFFFFF8ull);
                                        u64 t330 = (u64)((u8*)v560) + t329;
                                        u64 v562 = At<u64>((void*)t330, 0x0);
                                        u64 v563 = At<u64>(G_710182C368, 0);
                                        u64 t331 = (u64)((v562 == 0x0ull) ? v563 : v562);
                                        u64 m1346;
                                        if (t331 == 0) {
                                            m1346 = v559;
                                        } else {
                                            u64 v564 = At<u64>((void*)t331, 0x0);
                                            u64 v565 = At<u64>((void*)v564, 0x30);
                                            Pair2 p112 = ((Pair2 (*)(u64, u64))v565)(t331, v559);
                                            u64 r112 = p112.x;
                                            u64 y112 = p112.y;
                                            m1346 = y112;
                                        }
                                        m1352 = m1346;
                                    }
                                    m1358 = m1352;
                                } else {
                                    m1358 = v559;
                                }
                                Fn_AllocFlagsScope_D1Ev((frame + 0x20), m1358);
                                u64 v566 = self->mUnk18;
                                u32 t332 = (__atomic_store_n((u32*)((u8*)v566 + 0x8), 0x7, __ATOMIC_RELEASE), 0u);
                                Fn_AllocScopeGuard_D1Ev((frame + 0x88), 0x0);
                            }
                            tail93:;
                            m1379 = 0x0;
                            m1372 = 0x0;
                            goto brk0;
                        }
                    }
                }
            }
        }
    }
    brk0:;
    ret.mUnk00 = (u8)m1379;
    ret.mUnk08 = m1372;
    return ret;
}

