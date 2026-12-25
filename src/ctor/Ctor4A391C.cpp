// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_HandleByKind(u64, void*, u64) __asm__("_Z12HandleByKindP15LazyObjectOwnerPKjm");
u64 Fn_LazyObjectOwner_Get(u64, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct Obj4A391C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

u64 Init4A391C(Obj4A391C* self, u64 a1);

// 0x71004A391C
u64 Init4A391C(Obj4A391C* self, u64 a1) {
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x148);  // cold
        ((void (*)(u64, u64))v2)(v0, a1);  // cold
    }
    u32 v3 = (u32)At<u8>(self, 0x1B);
    if (((v3 >> 6) & 1) != 0) {
        u64 r1 = Fn_HandleByKind(a1, (u8*)self + 0x18, 0xFFFF);  // cold
        At<u32>(self, 0x18) = (u32)r1;  // cold
    }
    u32 v4 = self->mUnk28;
    u64 m16;
    if (((v4 >> 30) & 1) == 0) {
        m16 = (u64)v4;
    } else {
        u32 t0 = (u32)((v4 >> 26) & 0x7);
        u64 r2 = Fn_LazyObjectOwner_Get(a1, (u64)t0, 0xFFFF);
        u64 v5 = At<u64>((void*)r2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x48);
        u64 r3 = ((u64 (*)(u64, u64, void*))v6)(r2, a1, (u8*)self + 0x28);
        m16 = r3;
    }
    u64 v7 = (u64)(s32)self->mUnk30;
    self->mUnk28 = (u32)m16;
    u64 m24;
    if ((u32)v7 == 0) {
        m24 = m16;
    } else {
        u64 v8 = self->mUnk38;
        u64 t1 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x18u);
        u64 m23;
        u64 l0 = m16;
        u64 l1 = v8;
        for (;;) {
            u64 v9 = (u64)(s32)At<u32>((void*)l1, 0x8);
            u64 m22;
            if ((u32)v9 == 0) {
                m22 = l0;
            } else {
                u64 v10 = At<u64>((void*)l1, 0x10);
                u64 t2 = (u64)(v9 << 6);
                u64 m20;
                u64 l2 = l0;
                u64 l3 = (u64)((u64)v10 + 0x34);
                u64 l4 = t2;
                for (;;) {
                    u32 v11 = (u32)At<u8>((void*)l3, 0x0);
                    u64 m19;
                    if (v11 == 0x1u) {
                        u64 v12 = At<u64>((void*)l3, -0xC);  // cold
                        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                        u64 v14 = At<u64>((void*)v13, 0x148);  // cold
                        u64 r4 = ((u64 (*)(u64, u64))v14)(v12, a1);  // cold
                        m19 = r4;  // cold
                    } else {
                        u64 m18;
                        if (v11 == 0x2u) {
                            u64 r5 = Fn_HandleByKind(a1, (u8*)l3 - 0x4, 0xFFFF);  // cold
                            At<u32>((void*)l3, -0x4) = (u32)r5;  // cold
                            m18 = r5;  // cold
                        } else {
                            m18 = l2;
                        }
                        m19 = m18;
                    }
                    u64 t3 = (u64)(l4 - 0x40ull);
                    if (l4 != 0x40ull) {
                        u64 nl2 = m19;
                        u64 nl3 = (u64)((u64)l3 + 0x40);
                        u64 nl4 = t3;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m20 = m19;
                        break;
                    }
                }
                m22 = m20;
            }
            if ((u64)((u64)l1 + 0x18) != t1) {
                u64 nl0 = m22;
                u64 nl1 = (u64)((u64)l1 + 0x18);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m23 = m22;
                break;
            }
        }
        m24 = m23;
    }
    return m24;
}
