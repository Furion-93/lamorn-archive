// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C2BA18[] __asm__("g_7100C2BA18");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7960[] __asm__("g_71017B7960");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC2B8E0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

u64 InitC2B8E0(ObjC2B8E0* self, f32 f0);

// 0x7100C2B8E0
u64 InitC2B8E0(ObjC2B8E0* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        u64 l5 = v0;  // cold
        u64 l6 = (u64)((u64)v0 + 0x40);  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 m4;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(frame, 0x18) = l6;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0x18);  // cold
                u64 v5 = At<u64>((void*)l5, 0x58);  // cold
                u32 v6 = At<u32>((void*)l5, 0x50);  // cold
                m2 = (u64)v6;  // cold
                m3 = v5;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m4 = v4;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
                m4 = l6;  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                u64 nl6 = m4;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l6 = nl6;  // cold
                continue;
            }
        }
    }
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0x90);
    u64 t1 = (u64)(v8 + 0x3E20ull);
    u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r1, 0x0) = G_71017B7960;
    At<u64>((void*)r1, 0x8) = 0x0;
    At<u64>((void*)r1, 0x10) = 0x0;
    At<void*>((void*)r1, 0x18) = self;
    At<void*>((void*)r1, 0x20) = G_7100C2BA18;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    At<u64>((void*)r1, 0x38) = t1;
    u64 v9 = At<u64>((void*)v8, 0x3E28);
    At<u64>((void*)r1, 0x8) = v9;
    At<u64>((void*)r1, 0x10) = 0x0;
    if (!(v9 == 0)) {
        At<u64>((void*)v9, 0x10) = r1;
    }
    u64 v10 = At<u64>((void*)v8, 0x3E30);
    At<void*>((void*)v8, 0x3E30) = (u8*)v10 + 0x1;
    u64 v11 = At<u64>((void*)v8, 0x3E20);
    if (v11 == 0) {
        At<u64>((void*)t1, 0x0) = r1;  // cold
    }
    u64 v12 = At<u64>((void*)v8, 0x3E28);
    if (!(v12 != v9)) {
        At<u64>((void*)v8, 0x3E28) = r1;
    }
    u64 v13 = self->mUnk38;
    if (v13 != r1) {
        self->mUnk38 = r1;  // cold
        if (v13 == 0) {  // cold
            return r1;  // cold
        } else {
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            return ((u64 (*)(u64, u64))v15)(v13, v15);  // cold
        }
    } else {
        return r1;
    }
}
