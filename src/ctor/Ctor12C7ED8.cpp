// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012CA1B4(void*, void*) __asm__("Fn_71012CA1B4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
f32 Fn_LastPositiveB3E064(void*) __asm__("_Z18LastPositiveB3E064PK11Quad4B3E064");

struct Obj12C7ED8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xBC0];
    u32 mUnkBDC;  // 0xBDC
};

u64 Fn_71012C7ED8(Obj12C7ED8* self, u8* a1) __asm__("Fn_71012C7ED8");

// 0x71012C7ED8
u64 Fn_71012C7ED8(Obj12C7ED8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u32 v1 = (u32)At<u8>((void*)r1, 0x458);
    u32 v2 = At<u32>((void*)r1, 0x454);
    f32 m16;
    u64 m24;
    if (!((v1 != 0x0u) ? (u32)(v2 + 0x1u) != 0 : 0)) {
        goto tail0;
    }
    {
        u64 r2 = Fn_71012CA1B4(self, a1);
        u64 r3 = Fn_7100490D3C(r2);
        u32 v3 = (u32)At<u8>((void*)r1, 0x458);
        f32 v4 = At<f32>((void*)r3, 0x524);
        f32 v5 = At<f32>((void*)r3, 0x530);
        u32 v6 = At<u32>((void*)r1, 0x454);
        u64 v7 = At<u64>((void*)r3, 0x528);
        At<u64>(frame, 0x4) = v7;
        At<f32>(frame, 0x0) = v4;
        At<f32>(frame, 0xC) = v5;
        u64 t0 = (u64)((v3 == 0x0u) ? 0xFFFFFFFFull : (u64)v6);
        f32 m0;
        f32 l0 = v4;
        u64 l1 = t0;
        for (;;) {
            if ((s32)(u32)l1 < (s32)0x1u) {
                goto tail0;
            } else {
                u64 t1 = (u64)((u64)(u64)((frame + 0x0)) + (l1 << 2));
                f32 v8 = At<f32>((void*)t1, -0x4);
                if (!(v8 > 0.0f)) {
                    f32 nl0 = v8;
                    u64 nl1 = (u64)((u64)l1 - 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = v8;
                    break;
                }
            }
        }
        m16 = m0;
        m24 = 0x100000000;
        goto tail1;
    }
    tail0:;
    {
        u32 v9 = self->mUnkBDC;
        u64 r4 = Fn_71012CA1B4(self, a1);
        u64 r5 = Fn_7100490D3C(r4);
        f32 m9;
        if (v9 != 0x1u) {
            f32 v10 = At<f32>((void*)r5, 0x54C);
            f32 v11 = At<f32>((void*)r5, 0x524);
            f32 t2 = v10 * v11;
            m9 = t2;
        } else {
            f32 r6 = Fn_LastPositiveB3E064((u8*)r5 + 0x4D0);
            m9 = r6;
        }
        u64 m15;
        if (m9 > 0.0f) {
            m15 = 0x100000000;
        } else {
            m15 = 0x0;
        }
        m16 = m9;
        m24 = m15;
    }
    tail1:;
    u32 t3 = __builtin_bit_cast(u32, m16);
    u64 t4 = (u64)(m24 | (u64)t3);
    return t4;
}
