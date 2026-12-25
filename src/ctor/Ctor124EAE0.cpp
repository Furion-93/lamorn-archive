// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj124EAE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

u64 Init124EAE0(Obj124EAE0* self, u8* a1);

// 0x710124EAE0
u64 Init124EAE0(Obj124EAE0* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    f32 v2 = self->mUnk1C;
    f32 v3 = At<f32>(a1, -0x10);
    At<u64>(frame, 0x18) = v0;
    At<u64>(frame, 0x20) = v1;
    u64 v4 = self->mUnk10;
    At<u64>(frame, 0x28) = v4;
    u32 v5 = self->mUnk18;
    At<u32>(frame, 0x30) = v5;
    u64 v6 = self->mUnk20;
    At<u64>(frame, 0x8) = v6;
    u32 v7 = self->mUnk28;
    At<u32>(frame, 0x10) = v7;
    u64 m4;
    f32 m3;
    if (!(v2 < v3)) {
        f32 m0;
        f32 l0 = v3;
        u64 l1 = (u64)(u64)(u8*)self + 0x2C;
        for (;;) {
            if (l1 >= (u64)(u64)a1) {
                m0 = l0;
                break;
            } else {
                f32 v8 = At<f32>((void*)l1, 0x1C);
                if (!(v2 < v8)) {
                    f32 nl0 = v8;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x2C;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = v8;
                    break;
                }
            }
        }
        m4 = l1;
        m3 = m0;
    } else {
        f32 m2;
        f32 l2 = v3;
        u64 l3 = (u64)(u64)self;
        for (;;) {
            f32 v9 = At<f32>((void*)l3, 0x48);
            if (!(v2 < v9)) {
                f32 nl2 = v9;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x2C;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m2 = v9;
                break;
            }
        }
        m4 = (u64)(u64)(u8*)l3 + 0x2C;
        m3 = m2;
    }
    void* m8;
    f32 m7;
    if (m4 >= (u64)(u64)a1) {
        m8 = a1;
        m7 = m3;
    } else {
        f32 m6;
        f32 l4 = m3;
        u64 l5 = (u64)(u64)a1;
        for (;;) {
            f32 v10 = At<f32>((void*)l5, -0x10);
            if (v2 < v10) {
                f32 nl4 = v10;
                u64 nl5 = (u64)(u64)(u8*)l5 - 0x2C;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m6 = v10;
                break;
            }
        }
        m8 = (u8*)l5 - 0x2C;
        m7 = m6;
    }
    u64 m20;
    if (m4 >= (u64)(u64)m8) {
        m20 = m4;
    } else {
        void* m15;
        f32 l6 = m7;
        u64 l7 = (u64)(u64)self;
        u64 l8 = m4;
        u64 l9 = (u64)(u64)m8;
        for (;;) {
            Fn_memcpy((u64)(u64)(frame + 0x34), l8, 0x2C);
            Fn_memcpy(l8, l9, 0x2B);
            u64 r2 = Fn_memcpy(l9, (u64)(u64)(frame + 0x34), 0x2B);
            f32 m10;
            u64 l10 = l8;
            for (;;) {
                f32 v11 = At<f32>((void*)l10, 0x48);
                if (!(v2 < v11)) {
                    l10 = (u64)(u64)(u8*)l10 + 0x2C;
                    continue;
                } else {
                    m10 = v11;
                    break;
                }
            }
            f32 m11;
            f32 l11 = m10;
            u64 l12 = l9;
            for (;;) {
                f32 v12 = At<f32>((void*)l12, -0x10);
                if (v2 < v12) {
                    f32 nl11 = v12;
                    u64 nl12 = (u64)(u64)(u8*)l12 - 0x2C;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m11 = v12;
                    break;
                }
            }
            if ((u64)(u64)((u8*)l10 + 0x2C) < (u64)(u64)((u8*)l12 - 0x2C)) {
                f32 nl6 = m11;
                u64 nl7 = r2;
                u64 nl8 = (u64)(u64)(u8*)l10 + 0x2C;
                u64 nl9 = (u64)(u64)(u8*)l12 - 0x2C;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m15 = (u8*)l10 + 0x2C;
                break;
            }
        }
        m20 = (u64)(u64)m15;
    }
    if (!((u64)(u64)((u8*)m20 - 0x2C) == (u64)(u64)self)) {
        Fn_memcpy((u64)(u64)self, (u64)(u64)(u8*)m20 - 0x2C, 0x2B);
    }
    u64 v13 = At<u64>(frame, 0x20);
    u64 v14 = At<u64>(frame, 0x28);
    u64 v15 = At<u64>(frame, 0x18);
    u32 v16 = At<u32>(frame, 0x30);
    At<f32>((void*)m20, -0x10) = v2;
    At<u64>((void*)m20, -0x2C) = v15;
    At<u64>((void*)m20, -0x24) = v13;
    At<u32>((void*)m20, -0x14) = v16;
    At<u64>((void*)m20, -0x1C) = v14;
    u64 v17 = At<u64>(frame, 0x8);
    u32 v18 = At<u32>(frame, 0xF);
    At<u32>((void*)m20, -0x5) = v18;
    At<u64>((void*)m20, -0xC) = v17;
    return m20;
}
