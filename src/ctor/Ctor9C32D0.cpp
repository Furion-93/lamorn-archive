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
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_71009C352C(void*, u64) __asm__("Fn_71009C352C");
Pair2 Fn_71009C368C(u64, u64) __asm__("Fn_71009C368C");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9C32D0 {
    u8 mPad0[0x6F0138];
    u32 mUnk6F0138;  // 0x6F0138
    u8 mPad6F013C[0x4];
    u64 mUnk6F0140;  // 0x6F0140
};

void Fn_71009C32D0(Obj9C32D0* self, u8* a1) __asm__("Fn_71009C32D0");

// 0x71009C32D0
void Fn_71009C32D0(Obj9C32D0* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk6F0138;
    void* m22;
    if (v0 == 0) {
        u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
        Pair2 p0 = Fn_71009C352C((u8*)self + 0x6F0138, v1);
        u64 y0 = p0.y;
        u64 v2 = (u64)(s32)self->mUnk6F0138;
        if (!((u32)v2 == 0)) {
            u64 v3 = self->mUnk6F0140;
            u64 t0 = (u64)&((Stride<16>*)(v3))[v2];
            u64 l1 = v3;
            for (;;) {
                u32 v4 = At<u32>((void*)l1, 0x4);
                if (!(v4 > 0x1Fu)) {
                    Pair2 p1 = Fn__ZnamPKcPv(0x200, G_71013B3A56, 0x0);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v5 = At<u64>((void*)l1, 0x8);
                    u64 v6 = (u64)(s32)At<u32>((void*)l1, 0x0);
                    u64 m13;
                    if ((u32)v6 != 0) {
                        u64 t1 = (u64)&((Stride<16>*)(v5))[v6];
                        u64 l2 = v5;
                        u64 l3 = r1;
                        for (;;) {
                            u64 v7 = At<u64>((void*)l2, 0x0);
                            At<u64>((void*)l3, 0x0) = v7;
                            u64 v8 = At<u64>((void*)l2, 0x8);
                            At<u64>((void*)l3, 0x8) = v8;
                            At<u64>((void*)l2, 0x0) = 0x0;
                            At<void*>((void*)l2, 0x8) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            if ((u64)((u64)l2 + 0x10) != t1) {
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v9 = At<u64>((void*)l1, 0x8);
                        u64 v10 = (u64)(s32)At<u32>((void*)l1, 0x0);
                        u64 m10;
                        if ((u32)v10 == 0) {
                            m10 = v9;
                        } else {
                            u64 t6 = (u64)&((Stride<16>*)(v9))[v10];
                            At<u64>(frame, 0x8) = t6;
                            u64 l5 = v9;
                            for (;;) {
                                u64 v11 = At<u64>((void*)l5, 0x8);
                                u32 m5;
                                u32 t8 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m5 = t8;
                                if ((s32)m5 <= (s32)0x0u) {
                                    u64 v12 = At<u64>((void*)l5, 0x8);
                                    u64 v13 = At<u64>((void*)v12, 0x0);
                                    u64 v14 = At<u64>((void*)v13, 0x8);
                                    Pair2 p2 = ((Pair2 (*)(u64))v14)(v12);
                                    u64 y2 = p2.y;
                                }
                                u64 v15 = At<u64>(frame, 0x8);
                                if ((u64)((u64)l5 + 0x10) == v15) {
                                    break;
                                } else {
                                    u64 nl5 = (u64)((u64)l5 + 0x10);
                                    l5 = nl5;
                                    continue;
                                }
                            }
                            u64 v16 = At<u64>((void*)l1, 0x8);
                            m10 = v16;
                        }
                        m13 = m10;
                    } else {
                        m13 = v5;
                    }
                    if (m13 != 0) {
                        HeapFree((void*)m13);
                    }
                    At<u64>((void*)l1, 0x8) = r1;
                    At<u32>((void*)l1, 0x4) = 0x20;
                }
                if ((u64)((u64)l1 + 0x10) != t0) {
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m22 = a1;
    } else {
        m22 = a1;
    }
    u32 v23 = At<u32>((void*)m22, 0x0);
    if (!((s32)v23 < (s32)0x1u)) {
        u64 l7 = 0x0;
        for (;;) {
            u64 v24 = self->mUnk6F0140;
            u64 t16 = (u64)&((Stride<16>*)(v24))[l7];
            u64 v25 = At<u64>((void*)m22, 0x8);
            u32 v26 = At<u32>((void*)t16, 0x0);
            u32 v27 = At<u32>((void*)t16, 0x4);
            u32 m24;
            if ((s32)v26 >= (s32)v27) {
                u32 t17 = (u32)(v27 << 1);
                u32 t18 = (u32)((v27 == 0x0u) ? 0x4u : t17);
                u64 t19 = (u64)(s32)t18;
                Pair2 p4 = Fn_71009C368C(t16, t19);
                u64 y4 = p4.y;
                u32 v28 = At<u32>((void*)t16, 0x0);
                m24 = v28;
            } else {
                m24 = v26;
            }
            u64 v29 = At<u64>((void*)t16, 0x8);
            u64 t20 = (u64)&((Stride<16>*)(v25))[l7];
            u32 t21 = (u32)(m24 + 0x1u);
            At<u32>((void*)t16, 0x0) = t21;
            u64 t22 = (u64)&((Stride<16>*)(v29))[(u64)(s32)m24];
            u64 v30 = At<u64>((void*)t20, 0x0);
            At<u64>((void*)t22, 0x0) = v30;
            u64 v31 = At<u64>((void*)t20, 0x8);
            At<u64>((void*)t22, 0x8) = v31;
            __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v32 = (u64)(s32)At<u32>((void*)m22, 0x0);
            if ((s64)(u64)((u64)l7 + 0x1) < (s64)v32) {
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
}
