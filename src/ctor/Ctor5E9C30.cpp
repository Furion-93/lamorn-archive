// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005E9D9C(void*, u64) __asm__("Fn_71005E9D9C");
void Fn_71005E9DFC(void*, u64, u64) __asm__("Fn_71005E9DFC");
u64 Fn_PtrVec5E9F38_InsertRange(void*, u64, u64, u64) __asm__("_ZN12PtrVec5E9F3811InsertRangeEPPvmPKS0_");

struct Obj5E9C30 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x54];
    u64 mUnk60;  // 0x60
};

u64 Fn_71005E9C30(Obj5E9C30* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71005E9C30");

// 0x71005E9C30
u64 Fn_71005E9C30(Obj5E9C30* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u64 v0 = self->mUnk60;
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t2 = (u64)((u64)a1 - v0);
    u32 v2 = (u32)self->mUnk04;
    u64 t3 = (u64)(v1 + (u64)(s32)(u32)t1);
    self->mUnk00 = (u32)t3;
    u64 m24;
    u32 m20;
    u64 m18;
    u64 m23;
    u64 m21;
    u64 m22;
    if (((u32)t3 >= 0x9u) ? v2 == 0x0u : 0) {
        At<u64>(frame, 0x0) = a2;
        self->mUnk04 = 0x1;
        At<u64>(frame, 0x18) = t2;
        At<u64>(frame, 0x8) = t1;
        At<u64>(frame, 0x10) = a3;
        Fn_71005E9DFC((u8*)self + 0x50, t3, t1);
        u64 v3 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x38) = self;
        if (!((u32)v3 == 0)) {
            u64 v4 = At<u64>(frame, 0x38);
            u64 t4 = (u64)(v3 << 3);
            u64 l0 = (u64)((u64)v4 + 0xC);
            u64 l1 = t4;
            for (;;) {
                Fn_71005E9D9C((u8*)self + 0x50, l0);
                u64 t5 = (u64)(l1 - 0x8ull);
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v5 = At<u64>(frame, 0x38);
        u64 v6 = At<u64>(frame, 0x10);
        u64 v7 = At<u64>(frame, 0x18);
        u64 v8 = At<u64>((void*)v5, 0x58);
        u32 v9 = (u32)At<u8>((void*)v5, 0x4);
        At<u64>((void*)v5, 0x60) = v8;
        u64 v10 = At<u64>(frame, 0x0);
        u64 v11 = At<u64>(frame, 0x8);
        m24 = v7;
        m20 = v9;
        m18 = v5;
        m23 = v10;
        m21 = v11;
        m22 = v6;
    } else {
        m24 = t2;
        m20 = v2;
        m18 = (u64)(u64)self;
        m23 = a2;
        m21 = t1;
        m22 = a3;
    }
    u64 t6 = (u64)((s64)m24 >> 3);
    u64 m48;
    if (m20 != 0) {
        u64 v12 = At<u64>((void*)m18, 0x58);
        u64 t7 = (u64)&((u64*)(v12))[t6];
        u64 r2 = Fn_PtrVec5E9F38_InsertRange((u8*)m18 + 0x50, t7, m21, m23);
        u64 v13 = At<u64>((void*)m18, 0x58);
        At<u64>((void*)m18, 0x60) = v13;
        m48 = r2;
    } else {
        if (!(((m24 >> 63) & 1) != 0)) {
            if (!(m22 == m23)) {
                u64 v14 = (u64)(s32)At<u32>((void*)m18, 0x8);
                if ((s64)t6 <= (s64)v14) {
                    if (!(t6 == v14)) {
                        u64 t8 = (u64)(t6 << 3);
                        u64 t9 = (u64)(t8 - (v14 << 3));
                        u64 t10 = (u64)&((u64*)(m18))[v14];
                        u64 t11 = (u64)(t10 + 0x4ull);
                        u64 l2 = t11;
                        u64 l3 = t9;
                        for (;;) {
                            u64 v15 = At<u64>((void*)l2, 0x0);
                            u64 t12 = (u64)&((u64*)(l2))[m21];
                            At<u64>((void*)t12, 0x0) = v15;
                            if ((u64)((u64)l3 + 0x8) != 0) {
                                u64 nl2 = (u64)((u64)l2 - 0x8);
                                u64 nl3 = (u64)((u64)l3 + 0x8);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    if (!(m23 == m22)) {
                        u64 t13 = (u64)&((u64*)(m18))[t6];
                        u64 t14 = (u64)(t13 + 0xCull);
                        u64 l4 = m23;
                        u64 l5 = t14;
                        for (;;) {
                            u64 v16 = At<u64>((void*)l4, 0x0);
                            At<u64>((void*)l5, 0x0) = v16;
                            if ((u64)((u64)l4 + 0x8) != m22) {
                                u64 nl4 = (u64)((u64)l4 + 0x8);
                                u64 nl5 = (u64)((u64)l5 + 0x8);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v17 = At<u32>((void*)m18, 0x8);
                    u32 t15 = (u32)(v17 + (u32)m21);
                    At<u32>((void*)m18, 0x8) = t15;
                }
            }
        }
        m48 = m18;
    }
    return m48;
}
