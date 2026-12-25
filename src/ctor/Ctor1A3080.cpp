// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001A3080(u64, void*) __asm__("Fn_71001A3080");
Pair2 Fn_ReserveHeapShared1BADCC(void*, u64) __asm__("_Z23ReserveHeapShared1BADCCP12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj1A3080 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init1A3080(Obj1A3080* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001A3080
u64 Init1A3080(Obj1A3080* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    u64 m28;
    if (v0 == 0) {
        m28 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x610);
        u64 m24;
        if ((s32)v1 < (s32)0x1u) {
            m24 = (u64)(u64)self;
        } else {
            u64 m17;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = a2;
            u64 l11 = 0x0;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            u64 l17 = v0;
            for (;;) {
                u64 t0 = (u64)(l17 + (l11 << 4));
                u64 v2 = At<u64>((void*)t0, 0x620);
                u64 v3 = At<u64>((void*)t0, 0x618);
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v4 = At<u64>((void*)v3, 0x20);
                u64 m10;
                u64 m11;
                if (v4 == 0) {
                    Pair2 p0 = Fn_71001A3080(v3, a1);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    m10 = r0;
                    m11 = y0;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x610);
                    u64 m7;
                    u64 m8;
                    if (v5 != 0) {
                        Pair2 p1 = Fn_71001A3080(v3, a1);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m7 = r1;
                        m8 = y1;
                    } else {
                        u32 v6 = At<u32>(a1, 0x0);
                        u32 v7 = At<u32>(a1, 0x4);
                        u32 m4;
                        u64 m2;
                        u64 m3;
                        if ((s32)v6 >= (s32)v7) {
                            u32 t5 = (u32)(v7 << 1);
                            At<u64>(frame, 0x18) = v3;
                            u32 t6 = (u32)((v7 == 0x0u) ? 0x4u : t5);
                            u64 t7 = (u64)(s32)t6;
                            Pair2 p2 = Fn_ReserveHeapShared1BADCC(a1, t7);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 v8 = At<u64>(frame, 0x18);
                            u32 v9 = At<u32>(a1, 0x0);
                            m4 = v9;
                            m2 = v8;
                            m3 = y2;
                        } else {
                            m4 = v6;
                            m2 = v3;
                            m3 = l9;
                        }
                        u64 v10 = At<u64>(a1, 0x8);
                        u32 t8 = (u32)(m4 + 0x1u);
                        At<u32>(a1, 0x0) = t8;
                        u64 t9 = (u64)(v10 + ((u64)(s32)m4 << 4));
                        At<u64>((void*)t9, 0x0) = m2;
                        At<u64>((void*)t9, 0x8) = v2;
                        for (;;) {
                            u32 t10 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t11 = (u32)(t10 + 0x1u);
                            u32 t12 = t10;
                            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t13 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m7 = m2;
                        m8 = m3;
                    }
                    m10 = m7;
                    m11 = m8;
                }
                u32 m13;
                for (;;) {
                    u32 t14 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t15 = (u32)(t14 - 0x1u);
                    u32 t16 = t14;
                    u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t17 != 0) {
                        continue;
                    } else {
                        m13 = t15;
                        break;
                    }
                }
                u64 m15;
                u64 m16;
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v11 = At<u64>((void*)v2, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    Pair2 p3 = ((Pair2 (*)(u64))v12)(v2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m15 = r3;
                    m16 = y3;
                } else {
                    m15 = m10;
                    m16 = m11;
                }
                u64 v13 = self->mUnk20;
                u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x610);
                if ((s64)(u64)(u64)((u8*)l11 + 0x1) < (s64)v14) {
                    u64 nl8 = m15;
                    u64 nl9 = m16;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                    u64 nl17 = v13;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l17 = nl17;
                    continue;
                } else {
                    m17 = m15;
                    break;
                }
            }
            m24 = m17;
        }
        m28 = m24;
    }
    return m28;
}
