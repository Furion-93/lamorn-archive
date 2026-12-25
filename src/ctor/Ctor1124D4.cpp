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
extern u8 G_71013CB278[] __asm__("g_71013CB278");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_7101785DD8[] __asm__("g_7101785DD8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C858[] __asm__("g_710182C858") __attribute__((aligned(8)));
extern u8 G_710182C860[] __asm__("g_710182C860") __attribute__((aligned(8)));
extern u8 G_7101832E40[] __asm__("g_7101832E40") __attribute__((aligned(8)));
extern u8 G_7101832E48[] __asm__("g_7101832E48") __attribute__((aligned(8)));
extern u8 G_7101832E50[] __asm__("g_7101832E50") __attribute__((aligned(8)));
Floats4f Fn_71000FBF14(u64, u64, f32, f32, f32, f32) __asm__("Fn_71000FBF14");
Floats4f Fn_71000FE854(void*, void*, f32, f32, f32, f32) __asm__("Fn_71000FE854");
u64 Fn_7100102460() __asm__("Fn_7100102460");
void Fn_7100113050(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100113050");
u64 Fn_71002E6890(void*, f32, f32, f32, f32) __asm__("Fn_71002E6890");
Floats4f Fn_710036D114(void*, void*, f32, f32, f32, f32) __asm__("Fn_710036D114");
Floats4f Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
Floats4f Fn_AllocFlagsScope_D1Ev(void*, u64, f32, f32, f32, f32) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocScopeGuard_D1Ev(void*, f32, f32, f32, f32) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
Floats4f Fn_DestroyOwnedSet53FF80(u64, f32, f32, f32, f32) __asm__("_Z21DestroyOwnedSet53FF80P14OwnedSet53FF80");
u64 Fn_GetThreadAllocFlagsOutline(f32, f32, f32, f32) __asm__("_Z26GetThreadAllocFlagsOutlinev");
Pair2 Fn_PeekLongAEDB68(void*, f32, f32, f32, f32) __asm__("_Z14PeekLongAEDB68P12CInputStream");
Floats4f Fn_PushAllocScope(void*, u64, u64, u64, void*, f32, f32, f32, f32) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");
void Fn_UnpackStep(void*, u32) __asm__("_Z10UnpackStepP12PackUnpackerj");
u64 Fn__ZnwmPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats4f Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1124D4 {
    u8 mData[1];
};

struct Ret1124D4 {
    u8 mPad0[0x18];
};

Ret1124D4 Init1124D4(Obj1124D4* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x71001124D4
Ret1124D4 Init1124D4(Obj1124D4* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x198];
    Ret1124D4 ret;
    u64 r0 = Fn_nn_os();
    u64 t0 = (u64)((u64)a4 & 0xFF00000000ull);
    At<void*>(loc8, 0x20) = (u8*)a1 + 0x4;
    At<u64>(loc8, 0x28) = t0;
    u64 m403;
    u64 l0 = (u64)((u64)self + 0x28);
    u64 l1 = (u64)(u64)self;
    u64 l2 = (u64)(u64)a1;
    u64 l3 = a3;
    u64 l4 = a2;
    u64 l5 = (u64)(u64)&ret;
    u64 l6 = t0;
    for (;;) {
        f32 m0;
        f32 m1;
        u64 m3;
        if (l6 != 0) {
            f32 t1 = __builtin_bit_cast(f32, (u32)a4);  // cold
            u64 r1 = Fn_nn_os();  // cold
            u64 t2 = (u64)(r1 - r0);  // cold
            f32 t3 = (f32)(s64)t2;  // cold
            f32 v0 = At<f32>(G_710182A050, 0);  // cold
            f32 t4 = v0 * t3;  // cold
            if (!(t4 < t1)) {  // cold
                At<u8>((void*)l5, 0x0) = 0x0;  // cold
                At<u64>((void*)l5, 0x8) = 0x0;  // cold
                m403 = r1;  // cold
                break;
            } else {
                m0 = t4;  // cold
                m1 = v0;  // cold
                m3 = r1;  // cold
                goto tail0;  // cold
            }
        } else {
            m0 = JUNK_S(0);
            m1 = JUNK_S(1);
            m3 = JUNK_X(0);
            goto tail0;
        }
        tail0:;
        {
            u32 v1 = At<u32>((void*)l1, 0x8);
            if (v1 > 0x6u) {
                At<u8>((void*)l5, 0x0) = 0x0;
                At<u64>((void*)l5, 0x8) = 0x0;
                m403 = m3;
                break;
            } else {
                switch (v1) {
                case 2:
                    {
                        u64 v2 = At<u64>((void*)l1, 0x18);
                        u64 v3 = At<u64>((void*)v2, 0x0);
                        u64 v4 = At<u64>((void*)v3, 0x18);
                        u64 r2 = ((u64 (*)(u64, f32, f32))v4)(v2, m0, m1);
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            At<u8>((void*)l5, 0x0) = 0x0;
                            At<u64>((void*)l5, 0x8) = 0x0;
                            m403 = r2;
                            goto brk0;
                        } else {
                            u64 v5 = At<u64>(loc8, 0x28);
                            At<u32>((void*)l1, 0x8) = 0x4;
                            l6 = v5;
                            continue;
                        }
                    }
                case 3:
                    {
                        u32 v6 = At<u32>((void*)l0, 0x0);
                        u64 m22;
                        u64 m24;
                        if ((u32)(v6 + 0x1u) == 0) {
                            m22 = l1;
                            m24 = l5;
                            goto tail2;
                        } else {
                            u64 v7 = At<u64>(G_710182C858, 0);
                            if (v7 == 0) {
                                u64 r3 = Fn_7100102460();
                                At<u8>((void*)l5, 0x0) = 0x0;
                                At<u64>((void*)l5, 0x8) = 0x0;
                                m403 = r3;
                                goto brk0;
                            } else {
                                At<u64>(loc8, 0x10) = l1;
                                At<u64>(loc8, 0x18) = l5;
                                Fn_nn_os_2((u8*)v7 + 0x2D8);
                                u32 v8 = At<u32>((void*)l0, 0x0);
                                u64 v9 = At<u64>((void*)v7, 0x8);
                                u64 t5 = (u64)((u8*)v9) + ((u64)v8 << 3);
                                u64 v10 = At<u64>((void*)t5, 0x0);
                                u8 t6 = __atomic_load_n((u8*)((u8*)v10 + 0x38), __ATOMIC_ACQUIRE);
                                Floats4f r5 = Fn_nn_os_3((u8*)v7 + 0x2D8);
                                u64 xj5_0 = JUNK_X(0);
                                if ((((u32)t6 >> 0) & 1) == 0) {
                                    u64 v11 = At<u64>(loc8, 0x18);
                                    u64 v12 = At<u64>(G_710182C858, 0);
                                    u64 m12;
                                    if (v12 == 0) {
                                        goto tail3;
                                    }
                                    {
                                        u32 v13 = (u32)At<u8>(G_710182C860, 0);
                                        if (!(v13 != 0)) {
                                            goto tail3;
                                        }
                                        m12 = xj5_0;
                                        goto tail4;
                                    }
                                    tail3:;
                                    {
                                        u64 r6 = Fn_7100102460();
                                        m12 = r6;
                                    }
                                    tail4:;
                                    At<u8>((void*)v11, 0x0) = 0x0;
                                    At<u64>((void*)v11, 0x8) = 0x0;
                                    m403 = m12;
                                    goto brk0;
                                } else {
                                    Fn_7100113050(l0, 0x1, r5.f0, r5.f1, r5.f2, r5.f3);
                                    u64 v14 = At<u64>(loc8, 0x10);
                                    u64 v15 = At<u64>(loc8, 0x18);
                                    At<u32>((void*)l0, 0x0) = 0xFFFFFFFF;
                                    m22 = v14;
                                    m24 = v15;
                                    goto tail2;
                                }
                            }
                        }
                        tail2:;
                        {
                            u64 v16 = At<u64>(loc8, 0x28);
                            At<u32>((void*)m22, 0x8) = 0x4;
                            u64 nl1 = m22;
                            u64 nl5 = m24;
                            u64 nl6 = v16;
                            l1 = nl1;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        }
                    }
                case 1:
                    {
                        u64 v17 = At<u64>((void*)l1, 0x18);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x18);
                        u64 r8 = ((u64 (*)(u64, f32, f32))v19)(v17, m0, m1);
                        if ((((u32)r8 >> 0) & 1) != 0) {
                            u64 v20 = At<u64>((void*)l4, 0x0);  // cold
                            u64 v21 = At<u64>((void*)v20, 0x48);  // cold
                            u64 r9 = ((u64 (*)(u64))v21)(l4);  // cold
                            u64 v22 = At<u64>((void*)l4, 0x0);  // cold
                            At<u64>(loc8, 0x18) = r9;  // cold
                            u64 v23 = At<u64>((void*)v22, 0x40);  // cold
                            u64 r10 = ((u64 (*)(u64))v23)(l4);  // cold
                            u64 v24 = At<u64>((void*)l4, 0x0);  // cold
                            At<u64>(loc8, 0x10) = r10;  // cold
                            u64 v25 = At<u64>((void*)v24, 0x50);  // cold
                            u64 r11 = ((u64 (*)(u64))v25)(l4);  // cold
                            u64 v26 = At<u64>(loc8, 0x10);  // cold
                            u64 v27 = At<u64>(loc8, 0x18);  // cold
                            At<u8>(loc38, 0x48) = 0x0;  // cold
                            u64 v28 = At<u64>((void*)l1, 0x10);  // cold
                            u64 t7 = (u64)(v26 - v27);  // cold
                            u64 t8 = (u64)(v28 + r11);  // cold
                            u64 t9 = (u64)(v27 & 0xFFFFFFFFull);  // cold
                            u64 t10 = (u64)(v26 & 0xFFFFFFFFull);  // cold
                            u64 t11 = (u64)((v26 < v27) ? 0x0ull : t7);  // cold
                            At<u64>(loc38, 0x38) = v28;  // cold
                            At<u64>(loc38, 0x40) = t10;  // cold
                            u64 t12 = (u64)(t8 + t11);  // cold
                            At<u64>(loc38, 0x28) = t12;  // cold
                            At<u64>(loc38, 0x30) = t9;  // cold
                            u64 v29 = At<u64>(G_710182C858, 0);  // cold
                            if (v29 == 0) {  // cold
                                goto tail6;  // cold
                            } else {
                                u32 v30 = (u32)At<u8>(G_710182C860, 0);  // cold
                                if (v30 != 0) {  // cold
                                    u64 r12 = Fn_71002E6890((loc38 + 0x28), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                    At<u32>((void*)l1, 0x28) = (u32)r12;  // cold
                                    At<u32>((void*)l1, 0x8) = 0x3;  // cold
                                    At<u8>((void*)l5, 0x0) = 0x0;  // cold
                                    At<u64>((void*)l5, 0x8) = 0x0;  // cold
                                    m403 = r12;  // cold
                                    goto brk0;  // cold
                                } else {
                                    goto tail6;  // cold
                                }
                            }
                            tail6:;
                            {
                                u64 t13 = (u64)(t12 + 0x4ull);  // cold
                                u32 t14 = (u32)((u32)v27 - 0x4u);  // cold
                                At<u64>(loc38, 0xC8) = 0x0;  // cold
                                At<u64>(loc38, 0xB8) = t13;  // cold
                                u64 t15 = (u64)(v28 + t10);  // cold
                                At<u32>(loc38, 0xC0) = t14;  // cold
                                u32 v31 = (u32)At<u8>((void*)t12, 0x0);  // cold
                                At<u8>(loc38, 0xE8) = 0x0;  // cold
                                At<u32>(loc38, 0xEC) = 0x0;  // cold
                                At<u32>(loc38, 0xF0) = (u32)v26;  // cold
                                At<u32>(loc38, 0xD0) = v31;  // cold
                                At<u64>(loc38, 0xD8) = v28;  // cold
                                At<u64>(loc38, 0xE0) = t15;  // cold
                                if (!((u32)v26 == 0)) {  // cold
                                    for (;;) {  // cold
                                        Fn_UnpackStep((loc38 + 0xB8), 0xA000);  // cold
                                        u32 v32 = At<u32>(loc38, 0xF0);  // cold
                                        if (v32 != 0) {  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v33 = At<u64>(loc8, 0x28);  // cold
                                At<u32>((void*)l1, 0x8) = 0x4;  // cold
                                l6 = v33;  // cold
                                continue;
                            }
                        } else {
                            At<u8>((void*)l5, 0x0) = 0x0;
                            At<u64>((void*)l5, 0x8) = 0x0;
                            m403 = r8;
                            goto brk0;
                        }
                    }
                case 5:
                    {
                        u64 v34 = At<u64>((void*)l1, 0x30);
                        u64 v35 = At<u64>((void*)v34, 0x20);
                        if (v35 == 0) {
                            goto tail8;
                        } else {
                            u64 v36 = At<u64>((void*)v35, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x18);
                            u64 r14 = ((u64 (*)(u64, f32, f32))v37)(v35, m0, m1);
                            if ((((u32)r14 >> 0) & 1) == 0) {
                                At<u8>((void*)l5, 0x0) = 0x0;
                                At<u64>((void*)l5, 0x8) = 0x0;
                                m403 = r14;
                                goto brk0;
                            } else {
                                goto tail8;
                            }
                        }
                        tail8:;
                        {
                            u64 v38 = At<u64>(loc8, 0x28);
                            At<u32>((void*)l1, 0x8) = 0x6;
                            l6 = v38;
                            continue;
                        }
                    }
                case 4:
                    {
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v39 = At<u64>((void*)l1, 0x18);
                        f32 m69;
                        f32 m70;
                        f32 m71;
                        f32 m72;
                        if (v39 == 0) {
                            m69 = m0;
                            m70 = m1;
                            m71 = JUNK_S(2);
                            m72 = JUNK_S(3);
                        } else {
                            u64 v40 = At<u64>((void*)l1, 0x20);
                            u32 m56;
                            u32 t21 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m56 = t21;
                            f32 m57;
                            f32 m58;
                            f32 m59;
                            f32 m60;
                            if ((s32)m56 <= (s32)0x0u) {
                                u64 v41 = At<u64>((void*)l1, 0x20);  // cold
                                u64 v42 = At<u64>((void*)v41, 0x0);  // cold
                                u64 v43 = At<u64>((void*)v42, 0x8);  // cold
                                Floats4f r15 = ((Floats4f (*)(u64, f32, f32))v43)(v41, m0, m1);  // cold
                                m57 = r15.f0;  // cold
                                m58 = r15.f1;  // cold
                                m59 = r15.f2;  // cold
                                m60 = r15.f3;  // cold
                            } else {
                                m57 = m0;
                                m58 = m1;
                                m59 = JUNK_S(2);
                                m60 = JUNK_S(3);
                            }
                            At<u64>((void*)l1, 0x18) = 0x0;
                            At<void*>((void*)l1, 0x20) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m69 = m57;
                            m70 = m58;
                            m71 = m59;
                            m72 = m60;
                        }
                        u32 m80;
                        u32 t29 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m80 = t29;
                        At<u64>(loc8, 0x8) = l0;
                        f32 m81;
                        f32 m82;
                        f32 m83;
                        f32 m84;
                        if ((s32)m80 <= (s32)0x0u) {
                            u64 v44 = At<u64>(G_7101825338, 0);  // cold
                            u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                            Floats4f r16 = ((Floats4f (*)(void*, f32, f32))v45)(G_7101825338, JUNK_S(0), JUNK_S(1));  // cold
                            m81 = r16.f0;  // cold
                            m82 = r16.f1;  // cold
                            m83 = r16.f2;  // cold
                            m84 = r16.f3;  // cold
                        } else {
                            m81 = m69;
                            m82 = m70;
                            m83 = m71;
                            m84 = m72;
                        }
                        u64 v46 = At<u64>((void*)l2, 0x28);
                        u64 v47 = At<u64>(loc8, 0x20);
                        Fn_PushAllocScope((loc38 + 0x68), v46, l2, v47, (u8*)a1 + 0x14, m81, m82, m83, m84);
                        u64 v48 = At<u64>((void*)l4, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x40);
                        u64 r18 = ((u64 (*)(u64))v49)(l4);
                        u64 r19 = Fn_GetThreadAllocFlagsOutline(JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u32 t32 = (u32)((u32)r19 | 0x400u);
                        Floats4f r20 = Fn_AllocFlagsScope_C1Et((loc38 + 0x136), (u64)t32);
                        u64 v50 = At<u64>((void*)l1, 0x10);
                        u64 t33 = (u64)(r18 & 0xFFFFFFFFull);
                        At<u64>(loc38, 0x38) = t33;
                        At<u64>(loc38, 0x40) = t33;
                        At<u8>(loc38, 0x52) = 0x0;
                        At<u16>(loc38, 0x50) = 0x100;
                        At<u64>(loc38, 0x48) = v50;
                        At<u64>(loc38, 0x58) = 0x0;
                        At<u64>(loc38, 0x60) = 0x1;
                        At<void*>(loc38, 0x28) = G_7101774F80;
                        At<u64>(loc38, 0x30) = 0x0;
                        Floats4f r21 = Fn_710036D114((loc38 + 0x0), (loc38 + 0x28), r20.f0, r20.f1, r20.f2, r20.f3);
                        u64 r22 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0, r21.f0, r21.f1, r21.f2, r21.f3);
                        u32 v51 = At<u32>(loc38, 0x20);
                        At<u64>((void*)r22, 0x28) = 0x0;
                        At<u64>((void*)r22, 0x30) = 0x0;
                        At<u64>((void*)r22, 0x20) = 0x0;
                        At<u64>((void*)r22, 0x0) = 0x0;
                        At<u64>((void*)r22, 0x8) = 0x0;
                        At<u64>((void*)r22, 0x10) = 0x0;
                        At<u64>((void*)r22, 0x18) = 0x0;
                        Floats4f r23 = Fn_71000FE854((loc38 + 0x100), (loc38 + 0x28), 0.0f, 0.0f, 0.0f, 0.0f);
                        u32 v52 = (u32)At<u8>(loc38, 0x51);
                        At<u32>(loc38, 0xB8) = 0x0;
                        if (v52 == 0) {
                            Fn_CInputStream_Read((loc38 + 0x28), (loc38 + 0xB8), 0x4, 0x0, r23.f0, r23.f1, r23.f2, r23.f3);  // cold
                        } else {
                            u64 v53 = At<u64>(loc38, 0x30);
                            u64 v54 = At<u64>(loc38, 0x58);
                            At<void*>(loc38, 0x30) = (u8*)v53 + 0x4;
                            At<void*>(loc38, 0x58) = (u8*)v54 + 0x4;
                        }
                        At<void*>(loc38, 0xB8) = (loc38 + 0x28);
                        At<u64>(loc38, 0xC0) = l3;
                        u64 r25 = Fn_memcpy((loc38 + 0xC8), l2, 0x30);
                        At<u32>(loc38, 0xF8) = v51;
                        At<u8>(loc38, 0xFC) = 0x1;
                        u64 v55 = At<u64>(G_7101832E48, 0);
                        u64 r26 = ((u64 (*)(u64))v55)(r25);
                        u64 v56 = At<u64>((void*)r22, 0x20);
                        u64 m111;
                        if (v56 == r26) {
                            m111 = r26;
                        } else {
                            At<u64>((void*)r22, 0x20) = r26;
                            u64 m103;
                            if (v56 == 0) {
                                m103 = r26;
                            } else {
                                u64 v57 = At<u64>((void*)v56, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x8);
                                ((void (*)(u64))v58)(v56);
                                u64 v59 = At<u64>((void*)r22, 0x20);
                                m103 = v59;
                            }
                            m111 = m103;
                        }
                        u64 v60 = At<u64>((void*)m111, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x10);
                        Floats4f r28 = ((Floats4f (*)(u64, void*))v61)(m111, (loc38 + 0xB8));
                        u64 xj28_1 = JUNK_X(1);
                        u32 v62 = At<u32>(loc38, 0x60);
                        u32 m131;
                        f32 m124;
                        f32 m125;
                        f32 m126;
                        f32 m127;
                        u64 m129;
                        if (v62 == 0) {
                            Pair2 p29 = Fn_PeekLongAEDB68((loc38 + 0x28), r28.f0, r28.f1, r28.f2, r28.f3);  // cold
                            u64 r29 = p29.x;  // cold
                            u64 y29 = p29.y;  // cold
                            u32 t34 = (u32)__builtin_bswap32((u32)r29);  // cold
                            m131 = t34;  // cold
                            m124 = JUNK_S(0);  // cold
                            m125 = JUNK_S(1);  // cold
                            m126 = JUNK_S(2);  // cold
                            m127 = JUNK_S(3);  // cold
                            m129 = y29;  // cold
                        } else {
                            u32 v63 = (u32)At<u8>(loc38, 0x51);
                            At<u32>(loc38, 0x98) = 0x0;
                            u32 m122;
                            f32 m115;
                            f32 m116;
                            f32 m117;
                            f32 m118;
                            u64 m120;
                            if (v63 == 0) {
                                Floats4f r30 = Fn_CInputStream_Read((loc38 + 0x28), (loc38 + 0x98), 0x4, 0x1, r28.f0, r28.f1, r28.f2, r28.f3);  // cold
                                u64 xj30_1 = JUNK_X(1);  // cold
                                u32 v64 = At<u32>(loc38, 0x60);  // cold
                                u32 v65 = At<u32>(loc38, 0x98);  // cold
                                u32 t35 = (u32)__builtin_bswap32(v65);  // cold
                                u32 t36 = (u32)((v64 == 0x0u) ? t35 : v65);  // cold
                                m122 = t36;  // cold
                                m115 = r30.f0;  // cold
                                m116 = r30.f1;  // cold
                                m117 = r30.f2;  // cold
                                m118 = r30.f3;  // cold
                                m120 = xj30_1;  // cold
                            } else {
                                u64 v66 = At<u64>(loc38, 0x48);
                                u64 v67 = At<u64>(loc38, 0x30);
                                u64 t37 = (u64)((u8*)v66) + v67;
                                u32 v68 = At<u32>((void*)t37, 0x0);
                                m122 = v68;
                                m115 = r28.f0;
                                m116 = r28.f1;
                                m117 = r28.f2;
                                m118 = r28.f3;
                                m120 = xj28_1;
                            }
                            m131 = m122;
                            m124 = m115;
                            m125 = m116;
                            m126 = m117;
                            m127 = m118;
                            m129 = m120;
                        }
                        f32 m141;
                        f32 m142;
                        f32 m143;
                        f32 m144;
                        u64 m146;
                        if (m131 != 0x4443434Du) {
                            m141 = m124;
                            m142 = m125;
                            m143 = m126;
                            m144 = m127;
                            m146 = m129;
                        } else {
                            Fn_71000FE854((loc38 + 0x98), (loc38 + 0x28), m124, m125, m126, m127);
                            u32 v69 = At<u32>(loc38, 0xA0);
                            u64 v70 = At<u64>(G_7101832E40, 0);
                            Pair2 p32 = ((Pair2 (*)(void*, u64))v70)((loc38 + 0x28), (u64)v69);
                            u64 r32 = p32.x;
                            u64 y32 = p32.y;
                            u64 v71 = At<u64>((void*)r22, 0x0);
                            u64 m138;
                            if (v71 == r32) {
                                m138 = y32;
                            } else {
                                At<u64>((void*)r22, 0x0) = r32;
                                u64 m134;
                                if (v71 == 0) {
                                    m134 = y32;
                                } else {
                                    u64 v72 = At<u64>((void*)v71, 0x0);
                                    u64 v73 = At<u64>((void*)v72, 0x8);
                                    Pair2 p33 = ((Pair2 (*)(u64))v73)(v71);
                                    u64 r33 = p33.x;
                                    u64 y33 = p33.y;
                                    m134 = y33;
                                }
                                m138 = m134;
                            }
                            m141 = JUNK_S(0);
                            m142 = JUNK_S(1);
                            m143 = JUNK_S(2);
                            m144 = JUNK_S(3);
                            m146 = m138;
                        }
                        u32 v74 = At<u32>(loc38, 0x60);
                        u32 m166;
                        f32 m159;
                        f32 m160;
                        f32 m161;
                        f32 m162;
                        u64 m164;
                        if (v74 == 0) {
                            Pair2 p34 = Fn_PeekLongAEDB68((loc38 + 0x28), m141, m142, m143, m144);  // cold
                            u64 r34 = p34.x;  // cold
                            u64 y34 = p34.y;  // cold
                            u32 t38 = (u32)__builtin_bswap32((u32)r34);  // cold
                            m166 = t38;  // cold
                            m159 = JUNK_S(0);  // cold
                            m160 = JUNK_S(1);  // cold
                            m161 = JUNK_S(2);  // cold
                            m162 = JUNK_S(3);  // cold
                            m164 = y34;  // cold
                        } else {
                            u32 v75 = (u32)At<u8>(loc38, 0x51);
                            At<u32>(loc38, 0x98) = 0x0;
                            u32 m157;
                            f32 m150;
                            f32 m151;
                            f32 m152;
                            f32 m153;
                            u64 m155;
                            if (v75 == 0) {
                                Floats4f r35 = Fn_CInputStream_Read((loc38 + 0x28), (loc38 + 0x98), 0x4, 0x1, m141, m142, m143, m144);  // cold
                                u64 xj35_1 = JUNK_X(1);  // cold
                                u32 v76 = At<u32>(loc38, 0x60);  // cold
                                u32 v77 = At<u32>(loc38, 0x98);  // cold
                                u32 t39 = (u32)__builtin_bswap32(v77);  // cold
                                u32 t40 = (u32)((v76 == 0x0u) ? t39 : v77);  // cold
                                m157 = t40;  // cold
                                m150 = r35.f0;  // cold
                                m151 = r35.f1;  // cold
                                m152 = r35.f2;  // cold
                                m153 = r35.f3;  // cold
                                m155 = xj35_1;  // cold
                            } else {
                                u64 v78 = At<u64>(loc38, 0x48);
                                u64 v79 = At<u64>(loc38, 0x30);
                                u64 t41 = (u64)((u8*)v78) + v79;
                                u32 v80 = At<u32>((void*)t41, 0x0);
                                m157 = v80;
                                m150 = m141;
                                m151 = m142;
                                m152 = m143;
                                m153 = m144;
                                m155 = m146;
                            }
                            m166 = m157;
                            m159 = m150;
                            m160 = m151;
                            m161 = m152;
                            m162 = m153;
                            m164 = m155;
                        }
                        f32 m174;
                        f32 m175;
                        f32 m176;
                        f32 m177;
                        u64 m179;
                        if (m166 != 0x4352434Du) {
                            m174 = m159;
                            m175 = m160;
                            m176 = m161;
                            m177 = m162;
                            m179 = m164;
                        } else {
                            Fn_71000FE854((loc38 + 0x98), (loc38 + 0x28), m159, m160, m161, m162);
                            u32 v81 = At<u32>(loc38, 0xA0);
                            u64 v82 = At<u64>(G_7101832E40, 0);
                            Pair2 p37 = ((Pair2 (*)(void*, u64))v82)((loc38 + 0x28), (u64)v81);
                            u64 r37 = p37.x;
                            u64 y37 = p37.y;
                            u64 v83 = At<u64>((void*)r22, 0x18);
                            u64 m172;
                            if (v83 == r37) {
                                m172 = y37;
                            } else {
                                At<u64>((void*)r22, 0x18) = r37;
                                u64 m169;
                                if (v83 == 0) {
                                    m169 = y37;
                                } else {
                                    u64 v84 = At<u64>((void*)v83, 0x0);
                                    u64 v85 = At<u64>((void*)v84, 0x8);
                                    Pair2 p38 = ((Pair2 (*)(u64))v85)(v83);
                                    u64 r38 = p38.x;
                                    u64 y38 = p38.y;
                                    m169 = y38;
                                }
                                m172 = m169;
                            }
                            m174 = JUNK_S(0);
                            m175 = JUNK_S(1);
                            m176 = JUNK_S(2);
                            m177 = JUNK_S(3);
                            m179 = m172;
                        }
                        u64 v86 = At<u64>((void*)l1, 0x30);
                        f32 m199;
                        f32 m200;
                        f32 m201;
                        f32 m202;
                        u64 m204;
                        if (v86 == r22) {
                            m199 = m174;
                            m200 = m175;
                            m201 = m176;
                            m202 = m177;
                            m204 = m179;
                        } else {
                            At<u64>((void*)l1, 0x30) = r22;
                            f32 m190;
                            f32 m191;
                            f32 m192;
                            f32 m193;
                            u64 m195;
                            if (v86 != 0) {
                                Floats4f r39 = Fn_DestroyOwnedSet53FF80(v86, m174, m175, m176, m177);  // cold
                                u64 xj39_1 = JUNK_X(1);  // cold
                                u64 v87 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v88 = At<u64>(G_710182C348, 0);  // cold
                                u64 t42 = (u64)(v86 - v88);  // cold
                                u64 t43 = (u64)(t42 >> 17);  // cold
                                u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t45 = (u64)((u8*)v87) + t44;  // cold
                                u64 v89 = At<u64>((void*)t45, 0x0);  // cold
                                u64 v90 = At<u64>(G_710182C368, 0);  // cold
                                u64 t46 = (u64)((v89 == 0x0ull) ? v90 : v89);  // cold
                                f32 m182;  // cold
                                f32 m183;  // cold
                                f32 m184;  // cold
                                f32 m185;  // cold
                                u64 m187;  // cold
                                if (t46 == 0) {  // cold
                                    m182 = r39.f0;  // cold
                                    m183 = r39.f1;  // cold
                                    m184 = r39.f2;  // cold
                                    m185 = r39.f3;  // cold
                                    m187 = xj39_1;  // cold
                                } else {
                                    u64 v91 = At<u64>((void*)t46, 0x0);  // cold
                                    u64 v92 = At<u64>((void*)v91, 0x30);  // cold
                                    Floats4f r40 = ((Floats4f (*)(u64, u64))v92)(t46, v86);  // cold
                                    u64 xj40_1 = JUNK_X(1);  // cold
                                    m182 = r40.f0;  // cold
                                    m183 = r40.f1;  // cold
                                    m184 = r40.f2;  // cold
                                    m185 = r40.f3;  // cold
                                    m187 = xj40_1;  // cold
                                }
                                m190 = m182;  // cold
                                m191 = m183;  // cold
                                m192 = m184;  // cold
                                m193 = m185;  // cold
                                m195 = m187;  // cold
                            } else {
                                m190 = m174;
                                m191 = m175;
                                m192 = m176;
                                m193 = m177;
                                m195 = m179;
                            }
                            m199 = m190;
                            m200 = m191;
                            m201 = m192;
                            m202 = m193;
                            m204 = m195;
                        }
                        At<u32>((void*)l1, 0x8) = 0x5;
                        u32 v93 = (u32)At<u8>(loc38, 0x50);
                        At<void*>(loc38, 0x28) = G_71017737E0;
                        u64 m242;
                        f32 m237;
                        f32 m238;
                        f32 m239;
                        f32 m240;
                        u64 m244;
                        u64 m245;
                        if (v93 != 0) {
                            u32 v94 = (u32)At<u8>(loc38, 0x52);  // cold
                            At<u64>(loc8, 0x10) = l1;  // cold
                            At<u64>(loc8, 0x0) = l2;  // cold
                            u64 v95 = At<u64>(loc38, 0x48);  // cold
                            u64 m231;  // cold
                            f32 m226;  // cold
                            f32 m227;  // cold
                            f32 m228;  // cold
                            f32 m229;  // cold
                            u64 m233;  // cold
                            u64 m234;  // cold
                            if (v94 != 0) {  // cold
                                Floats4f r41 = Fn_71000FBF14(v95, v95, m199, m200, m201, m202);  // cold
                                u64 xj41_1 = JUNK_X(1);  // cold
                                u64 v96 = At<u64>(loc8, 0x0);  // cold
                                u64 v97 = At<u64>(loc8, 0x10);  // cold
                                m231 = xj41_1;  // cold
                                m226 = r41.f0;  // cold
                                m227 = r41.f1;  // cold
                                m228 = r41.f2;  // cold
                                m229 = r41.f3;  // cold
                                m233 = v97;  // cold
                                m234 = v96;  // cold
                            } else {
                                u64 v98 = At<u64>(loc8, 0x0);  // cold
                                u64 v99 = At<u64>(loc8, 0x10);  // cold
                                u64 m222;  // cold
                                f32 m217;  // cold
                                f32 m218;  // cold
                                f32 m219;  // cold
                                f32 m220;  // cold
                                if (v95 == 0) {  // cold
                                    m222 = v95;  // cold
                                    m217 = m199;  // cold
                                    m218 = m200;  // cold
                                    m219 = m201;  // cold
                                    m220 = m202;  // cold
                                } else {
                                    u64 v100 = At<u64>(G_710182C348, 0x10);  // cold
                                    u64 v101 = At<u64>(G_710182C348, 0);  // cold
                                    u64 t47 = (u64)(v95 - v101);  // cold
                                    u64 t48 = (u64)(t47 >> 17);  // cold
                                    u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);  // cold
                                    u64 t50 = (u64)((u8*)v100) + t49;  // cold
                                    u64 v102 = At<u64>((void*)t50, 0x0);  // cold
                                    u64 v103 = At<u64>(G_710182C368, 0);  // cold
                                    u64 t51 = (u64)((v102 == 0x0ull) ? v103 : v102);  // cold
                                    u64 m213;  // cold
                                    f32 m208;  // cold
                                    f32 m209;  // cold
                                    f32 m210;  // cold
                                    f32 m211;  // cold
                                    if (t51 == 0) {  // cold
                                        m213 = v95;  // cold
                                        m208 = m199;  // cold
                                        m209 = m200;  // cold
                                        m210 = m201;  // cold
                                        m211 = m202;  // cold
                                    } else {
                                        u64 v104 = At<u64>((void*)t51, 0x0);  // cold
                                        u64 v105 = At<u64>((void*)v104, 0x30);  // cold
                                        Floats4f r42 = ((Floats4f (*)(u64, u64))v105)(t51, v95);  // cold
                                        u64 xj42_1 = JUNK_X(1);  // cold
                                        m213 = xj42_1;  // cold
                                        m208 = r42.f0;  // cold
                                        m209 = r42.f1;  // cold
                                        m210 = r42.f2;  // cold
                                        m211 = r42.f3;  // cold
                                    }
                                    m222 = m213;  // cold
                                    m217 = m208;  // cold
                                    m218 = m209;  // cold
                                    m219 = m210;  // cold
                                    m220 = m211;  // cold
                                }
                                m231 = m222;  // cold
                                m226 = m217;  // cold
                                m227 = m218;  // cold
                                m228 = m219;  // cold
                                m229 = m220;  // cold
                                m233 = v99;  // cold
                                m234 = v98;  // cold
                            }
                            m242 = m231;  // cold
                            m237 = m226;  // cold
                            m238 = m227;  // cold
                            m239 = m228;  // cold
                            m240 = m229;  // cold
                            m244 = m233;  // cold
                            m245 = m234;  // cold
                        } else {
                            m242 = m204;
                            m237 = m199;
                            m238 = m200;
                            m239 = m201;
                            m240 = m202;
                            m244 = l1;
                            m245 = l2;
                        }
                        Floats4f r43 = Fn_AllocFlagsScope_D1Ev((loc38 + 0x136), m242, m237, m238, m239, m240);
                        Fn_AllocScopeGuard_D1Ev((loc38 + 0x68), r43.f0, r43.f1, r43.f2, r43.f3);
                        u64 v106 = At<u64>(loc8, 0x8);
                        u64 v107 = At<u64>(loc8, 0x28);
                        u64 nl0 = v106;
                        u64 nl1 = m244;
                        u64 nl2 = m245;
                        u64 nl6 = v107;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l6 = nl6;
                        continue;
                    }
                case 6:
                    {
                        u64 v108 = At<u64>((void*)l2, 0x28);
                        u64 v109 = At<u64>(loc8, 0x20);
                        Floats4f r45 = Fn_PushAllocScope((loc38 + 0xB8), v108, l2, v109, (u8*)a1 + 0x14, m0, m1, 0.0f, 0.0f);
                        u64 r46 = Fn_GetThreadAllocFlagsOutline(r45.f0, r45.f1, r45.f2, r45.f3);
                        u32 t52 = (u32)((u32)r46 | 0x400u);
                        Floats4f r47 = Fn_AllocFlagsScope_C1Et((loc38 + 0x28), (u64)t52);
                        u64 v110 = At<u64>(G_7101832E50, 0);
                        f32 m254;
                        f32 m255;
                        f32 m256;
                        f32 m257;
                        if (v110 == 0) {
                            m254 = r47.f0;
                            m255 = r47.f1;
                            m256 = r47.f2;
                            m257 = r47.f3;
                        } else {
                            u64 v111 = At<u64>((void*)l1, 0x30);
                            u64 r48 = ((u64 (*)(u64))v110)(v111);
                            u64 v112 = At<u64>((void*)v111, 0x28);
                            if (!(v112 == r48)) {
                                At<u64>((void*)v111, 0x28) = r48;
                                if (v112 != 0) {
                                    u64 v113 = At<u64>((void*)v112, 0x0);  // cold
                                    u64 v114 = At<u64>((void*)v113, 0x8);  // cold
                                    ((void (*)(u64))v114)(v112);  // cold
                                }
                            }
                            m254 = JUNK_S(0);
                            m255 = JUNK_S(1);
                            m256 = JUNK_S(2);
                            m257 = JUNK_S(3);
                        }
                        u64 v115 = At<u64>((void*)l1, 0x30);
                        At<u64>((void*)l1, 0x30) = 0x0;
                        u64 r50 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0, m254, m255, m256, m257);
                        At<u64>((void*)l5, 0x8) = r50;
                        At<void*>((void*)r50, 0x0) = G_7101785DD8;
                        At<u64>((void*)r50, 0x8) = v115;
                        At<u8>((void*)l5, 0x0) = 0x1;
                        Floats4f r51 = Fn_AllocFlagsScope_D1Ev((loc38 + 0x28), 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 r52 = Fn_AllocScopeGuard_D1Ev((loc38 + 0xB8), r51.f0, r51.f1, r51.f2, r51.f3);
                        m403 = r52;
                        goto brk0;
                    }
                case 0:
                    {
                        u64 v116 = At<u64>((void*)l4, 0x0);
                        At<u64>(loc8, 0x8) = l0;
                        u64 v117 = At<u64>((void*)v116, 0x40);
                        u64 r53 = ((u64 (*)(u64, f32, f32))v117)(l4, m0, m1);
                        u64 v118 = At<u64>((void*)l4, 0x0);
                        u64 v119 = At<u64>((void*)v118, 0x48);
                        u64 r54 = ((u64 (*)(u64))v119)(l4);
                        u64 v120 = At<u64>((void*)l4, 0x0);
                        u64 v121 = At<u64>((void*)v120, 0x50);
                        u64 r55 = ((u64 (*)(u64))v121)(l4);
                        u64 v122 = At<u64>((void*)l4, 0x0);
                        At<u64>(loc8, 0x10) = r55;
                        u64 v123 = At<u64>((void*)v122, 0x40);
                        u64 r56 = ((u64 (*)(u64))v123)(l4);
                        u64 v124 = At<u64>((void*)l4, 0x0);
                        At<u64>(loc8, 0x18) = r56;
                        u64 v125 = At<u64>((void*)v124, 0x48);
                        u64 r57 = ((u64 (*)(u64))v125)(l4);
                        u64 v126 = At<u64>(loc8, 0x18);
                        u32 m400;
                        u64 m397;
                        u64 m399;
                        if (v126 == r57) {
                            u64 v127 = At<u64>((void*)l4, 0x0);  // cold
                            At<u64>(loc8, 0x0) = l2;  // cold
                            At<u64>(loc8, 0x18) = l5;  // cold
                            u64 v128 = At<u64>((void*)v127, 0x68);  // cold
                            u64 r58 = ((u64 (*)(u64))v128)(l4);  // cold
                            u64 r59 = Fn_AllocTagged(r53, 0x2, 0x1, r58, G_71013B3A56, G_710139F555, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                            u64 v129 = At<u64>((void*)l1, 0x10);  // cold
                            u64 m288;  // cold
                            if (v129 != r59) {  // cold
                                At<u64>((void*)l1, 0x10) = r59;  // cold
                                u64 m279;  // cold
                                if (v129 == 0) {  // cold
                                    m279 = r59;  // cold
                                } else {
                                    u64 v130 = At<u64>(G_710182C348, 0x10);  // cold
                                    u64 v131 = At<u64>(G_710182C348, 0);  // cold
                                    u64 t53 = (u64)(v129 - v131);  // cold
                                    u64 t54 = (u64)(t53 >> 17);  // cold
                                    u64 t55 = (u64)(t54 & 0x7FFFFFFFFFF8ull);  // cold
                                    u64 t56 = (u64)((u8*)v130) + t55;  // cold
                                    u64 v132 = At<u64>((void*)t56, 0x0);  // cold
                                    u64 v133 = At<u64>(G_710182C368, 0);  // cold
                                    u64 t57 = (u64)((v132 == 0x0ull) ? v133 : v132);  // cold
                                    u64 m270;  // cold
                                    if (t57 == 0) {  // cold
                                        m270 = r59;  // cold
                                    } else {
                                        u64 v134 = At<u64>((void*)t57, 0x0);  // cold
                                        u64 v135 = At<u64>((void*)v134, 0x30);  // cold
                                        ((void (*)(u64, u64))v135)(t57, v129);  // cold
                                        u64 v136 = At<u64>((void*)l1, 0x10);  // cold
                                        m270 = v136;  // cold
                                    }
                                    m279 = m270;  // cold
                                }
                                m288 = m279;  // cold
                            } else {
                                m288 = r59;  // cold
                            }
                            u64 v137 = At<u64>((void*)l4, 0x0);  // cold
                            u64 v138 = At<u64>((void*)v137, 0x28);  // cold
                            new ((loc38 + 0xB8)) Result(((Result (*)(u64, u64, u64))v138)(l4, m288, r53));  // cold
                            u64 v139 = At<u64>((void*)l1, 0x18);  // cold
                            u64 v140 = At<u64>(loc38, 0xB8);  // cold
                            if (!(v139 == v140)) {  // cold
                                u64 v141 = At<u64>((void*)l1, 0x20);  // cold
                                u32 m290;  // cold
                                u32 t59 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m290 = t59;  // cold
                                if ((s32)m290 <= (s32)0x0u) {  // cold
                                    u64 v142 = At<u64>((void*)l1, 0x20);  // cold
                                    u64 v143 = At<u64>((void*)v142, 0x0);  // cold
                                    u64 v144 = At<u64>((void*)v143, 0x8);  // cold
                                    ((void (*)(u64))v144)(v142);  // cold
                                }
                                u64 v145 = At<u64>(loc38, 0xB8);  // cold
                                u64 v146 = At<u64>(loc38, 0xC0);  // cold
                                u64 v147 = At<u64>(G_7101822E08, 0);  // cold
                                At<u64>((void*)l1, 0x18) = v145;  // cold
                                At<u64>((void*)l1, 0x20) = v146;  // cold
                                At<u64>(loc38, 0xB8) = 0x0;  // cold
                                At<u64>(loc38, 0xC0) = v147;  // cold
                                __atomic_add_fetch((u32*)((u8*)v147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            }
                            u64 v148 = At<u64>(loc38, 0xC0);  // cold
                            u32 m313;  // cold
                            u32 t67 = __atomic_sub_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m313 = t67;  // cold
                            if ((s32)m313 <= (s32)0x0u) {  // cold
                                u64 v149 = At<u64>(loc38, 0xC0);  // cold
                                u64 v150 = At<u64>((void*)v149, 0x0);  // cold
                                u64 v151 = At<u64>((void*)v150, 0x8);  // cold
                                ((void (*)(u64))v151)(v149);  // cold
                            }
                            u64 v152 = At<u64>(loc8, 0x18);  // cold
                            u64 v153 = At<u64>(loc8, 0x0);  // cold
                            m400 = 0x2;  // cold
                            m397 = v153;  // cold
                            m399 = v152;  // cold
                        } else {
                            u64 v154 = At<u64>(loc8, 0x10);
                            u64 t70 = (u64)((r54 > r53) ? r54 : r53);
                            u64 t71 = (u64)(v154 + t70);
                            u64 v155 = At<u64>((void*)l4, 0x0);
                            u64 v156 = At<u64>((void*)v155, 0x68);
                            u64 r64 = ((u64 (*)(u64))v156)(l4);
                            At<u64>(loc8, 0x18) = t71;
                            u64 r65 = Fn_AllocTagged(t71, 0x2, 0x1, r64, G_71013B3A56, G_710139F555, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 v157 = At<u64>((void*)l1, 0x10);
                            u64 m348;
                            if (v157 != r65) {
                                At<u64>((void*)l1, 0x10) = r65;  // cold
                                u64 m338;  // cold
                                if (v157 != 0) {  // cold
                                    u64 v158 = At<u64>(G_710182C348, 0x10);  // cold
                                    u64 v159 = At<u64>(G_710182C348, 0);  // cold
                                    u64 t72 = (u64)(v157 - v159);  // cold
                                    u64 t73 = (u64)(t72 >> 17);  // cold
                                    u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);  // cold
                                    u64 t75 = (u64)((u8*)v158) + t74;  // cold
                                    u64 v160 = At<u64>((void*)t75, 0x0);  // cold
                                    u64 v161 = At<u64>(G_710182C368, 0);  // cold
                                    u64 t76 = (u64)((v160 == 0x0ull) ? v161 : v160);  // cold
                                    u64 m328;  // cold
                                    if (t76 == 0) {  // cold
                                        m328 = r65;  // cold
                                    } else {
                                        u64 v162 = At<u64>((void*)t76, 0x0);  // cold
                                        u64 v163 = At<u64>((void*)v162, 0x30);  // cold
                                        ((void (*)(u64, u64))v163)(t76, v157);  // cold
                                        u64 v164 = At<u64>((void*)l1, 0x10);  // cold
                                        m328 = v164;  // cold
                                    }
                                    m338 = m328;  // cold
                                } else {
                                    m338 = r65;  // cold
                                }
                                m348 = m338;  // cold
                            } else {
                                m348 = r65;
                            }
                            u64 v165 = At<u64>(loc8, 0x18);
                            u64 t77 = (u64)(v165 - r54);
                            u64 t78 = (u64)(m348 + t77);
                            u64 v166 = At<u64>((void*)l4, 0x0);
                            u64 v167 = At<u64>((void*)v166, 0x28);
                            new ((loc38 + 0xB8)) Result(((Result (*)(u64, u64, u64))v167)(l4, t78, r54));
                            u64 v168 = At<u64>((void*)l1, 0x18);
                            u64 v169 = At<u64>(loc38, 0xB8);
                            if (!(v168 == v169)) {
                                u64 v170 = At<u64>((void*)l1, 0x20);
                                u32 m355;
                                u32 t80 = __atomic_sub_fetch((u32*)((u8*)v170 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m355 = t80;
                                if ((s32)m355 <= (s32)0x0u) {
                                    u64 v171 = At<u64>((void*)l1, 0x20);  // cold
                                    u64 v172 = At<u64>((void*)v171, 0x0);  // cold
                                    u64 v173 = At<u64>((void*)v172, 0x8);  // cold
                                    ((void (*)(u64))v173)(v171);  // cold
                                }
                                u64 v174 = At<u64>(loc38, 0xB8);
                                u64 v175 = At<u64>(loc38, 0xC0);
                                u64 v176 = At<u64>(G_7101822E08, 0);
                                At<u64>((void*)l1, 0x18) = v174;
                                At<u64>((void*)l1, 0x20) = v175;
                                At<u64>(loc38, 0xB8) = 0x0;
                                At<u64>(loc38, 0xC0) = v176;
                                __atomic_add_fetch((u32*)((u8*)v176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                            u64 v177 = At<u64>(loc38, 0xC0);
                            u32 m378;
                            u32 t88 = __atomic_sub_fetch((u32*)((u8*)v177 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m378 = t88;
                            if ((s32)m378 <= (s32)0x0u) {
                                u64 v178 = At<u64>(loc38, 0xC0);  // warm 1
                                u64 v179 = At<u64>((void*)v178, 0x0);  // warm 1
                                u64 v180 = At<u64>((void*)v179, 0x8);  // warm 1
                                ((void (*)(u64))v180)(v178);  // warm 1
                            }
                            m400 = 0x1;
                            m397 = l2;
                            m399 = l5;
                        }
                        u64 v181 = At<u64>(loc8, 0x8);
                        At<u32>((void*)l1, 0x8) = m400;
                        u64 v182 = At<u64>(loc8, 0x28);
                        u64 nl0 = v181;
                        u64 nl2 = m397;
                        u64 nl5 = m399;
                        u64 nl6 = v182;
                        l0 = nl0;
                        l2 = nl2;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
        }
    }
    brk0:;
    return ret;
}
