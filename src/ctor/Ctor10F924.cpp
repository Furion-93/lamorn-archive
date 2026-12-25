// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, s32, s32, u32, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
u32 Fn_GetE584(void*, u32, u64, u32) __asm__("_Z7GetE584P7ObjE584mPhm");
void Fn_Init22B6C(void*, u64) __asm__("_Z9Init22B6CP8Obj22B6Cm");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_3(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_9(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj10F924 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_710010F924(Obj10F924* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710010F924");

// 0x710010F924
u32 Fn_710010F924(Obj10F924* self, u64 a1, u64 a2, u64 a3) {
    alignas(2) u8 loc1E[0x32];
    Fn_nn_os((u8*)self + 0x70);
    u64 t0 = (u64)((u64)a1 & 0xFFFFFFFFull);
    u32 r1 = Fn_GetE584(self, (u32)t0, a2, (u64)(u32)a3);
    Fn_nn_os_2((u8*)self + 0x70);
    u32 m58;
    if ((u32)(r1 + 0x1u) == 0) {
        Fn_nn_os_3((u8*)self + 0x70);
        u32 r4 = Fn_GetE584(self, (u32)t0, a2, (u64)(u32)a3);
        u32 m47;
        if ((u32)(r4 + 0x1u) != 0) {
            m47 = r4;
        } else {
            u32 v0 = self->mUnk10;
            u32 v1 = self->mUnk14;
            u32 t1 = (u32)(v0 + 0x1u);
            u32 m6;
            u32 m7;
            if (t1 > v1) {
                u64 t2 = (u64)(s32)v1;
                u64 t3 = (u64)(t2 + 0x10ull);
                Fn_Init22B6C((u8*)self + 0x10, t3);
                u32 v2 = self->mUnk10;
                u32 v3 = self->mUnk14;
                m6 = v2;
                m7 = v3;
            } else {
                m6 = v0;
                m7 = v1;
            }
            u32 m14;
            if ((s32)m6 >= (s32)m7) {
                u32 t4 = (u32)(m7 << 1);
                u32 t5 = (u32)((m7 == 0x0u) ? 0x4u : t4);
                u64 t6 = (u64)(s32)t5;
                Fn_Init22B6C((u8*)self + 0x10, t6);
                u32 v4 = self->mUnk10;
                m14 = v4;
            } else {
                m14 = m6;
            }
            u64 v5 = self->mUnk18;
            u32 t7 = (u32)(m14 + 0x1u);
            self->mUnk10 = t7;
            u64 t8 = (u64)(v5 + (u64)(s64)(s32)m14 * (u64)(s64)(s32)0x18u);
            At<u32>((void*)t8, 0x0) = 0x0;
            At<u64>((void*)t8, 0x8) = 0x0;
            At<u32>((void*)t8, 0x10) = 0x0;
            u64 v6 = (u64)(s32)self->mUnk10;
            u64 v7 = self->mUnk18;
            u64 t9 = (u64)(v7 + (u64)(u64)((u8*)v6 - 0x1) * 0x18ull);
            At<u32>((void*)t9, 0x0) = (u32)a1;
            At<u32>((void*)t9, 0x10) = (u32)a3;
            if (!((u32)a3 == 0)) {
                Fn_AllocFlagsScope_C1Et((loc1E + 0x0), 0x100);
                u64 t10 = (u64)((u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0x1Cu);
                u64 r8 = Fn_AllocTagged(t10, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                Fn_CopyMemory(r8, a2, t10);
                u64 t11 = (u64)(v7 + (u64)(u64)((u8*)v6 - 0x1) * 0x18ull);
                u64 v8 = At<u64>((void*)t11, 0x8);
                u64 m32;
                if (v8 != r8) {
                    At<u64>((void*)t11, 0x8) = r8;
                    u64 m26;
                    if (v8 == 0) {
                        m26 = v8;
                    } else {
                        u64 v9 = At<u64>(G_710182C348, 0x10);
                        u64 v10 = At<u64>(G_710182C348, 0);
                        u64 t12 = (u64)(v8 - v10);
                        u64 t13 = (u64)(t12 >> 17);
                        u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                        u64 t15 = (u64)((u8*)v9) + t14;
                        u64 v11 = At<u64>((void*)t15, 0x0);
                        u64 v12 = G_710182C368;
                        u64 t16 = (u64)((v11 == 0x0ull) ? v12 : v11);
                        u64 m20;
                        if (t16 == 0) {
                            m20 = v8;
                        } else {
                            u64 v13 = At<u64>((void*)t16, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x30);
                            Pair2 p10 = ((Pair2 (*)(u64, u64))v14)(t16, v8);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            m20 = y10;
                        }
                        m26 = m20;
                    }
                    m32 = m26;
                } else {
                    m32 = v8;
                }
                Fn_AllocFlagsScope_D1Ev((loc1E + 0x0), m32);
            }
            u32 v15 = self->mUnk10;
            u32 t17 = (u32)(v15 - 0x1u);
            m47 = t17;
        }
        Fn_nn_os_9((u8*)self + 0x70);
        m58 = m47;
    } else {
        m58 = r1;
    }
    return m58;
}
