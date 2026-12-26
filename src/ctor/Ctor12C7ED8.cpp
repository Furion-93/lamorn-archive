// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 TimingOf(u64) __asm__("Fn_7100490D3C");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012CA1B4(void*, void*) __asm__("Fn_71012CA1B4");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
f32 LastPositiveB3E064(void*) __asm__("_Z18LastPositiveB3E064PK11Quad4B3E064");

struct Obj12C7ED8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xBC0];
    u32 mUnkBDC;  // 0xBDC
};

u64 Fn_71012C7ED8(Obj12C7ED8* self, u8* a1) __asm__("Fn_71012C7ED8");

// 0x71012C7ED8
u64 Fn_71012C7ED8(Obj12C7ED8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u8* r1 = (u8*)CastBody(r0);
    u32 v1 = At<u8>(r1, 0x458);
    u32 v2 = At<u32>(r1, 0x454);
    f32 m16;
    u64 m24;
    if (!((v1 != 0) ? (u32)(v2 + 1) != 0 : 0)) {
        goto tail0;
    }
    {
        u64 r2 = Fn_71012CA1B4(self, a1);
        u8* r3 = (u8*)TimingOf(r2);
        u32 v3 = At<u8>(r1, 0x458);
        f32 v4 = At<f32>(r3, 0x524);
        f32 v5 = At<f32>(r3, 0x530);
        u32 v6 = At<u32>(r1, 0x454);
        At<u64>(frame, 0x4) = At<u64>(r3, 0x528);
        At<f32>(frame, 0) = v4;
        At<f32>(frame, 0xC) = v5;
        u64 t0 = (v3 == 0) ? 0xFFFFFFFFull : (u64)v6;
        f32 m0;
        f32 l0 = v4;
        u64 l1 = t0;
        for (;;) {
            if ((s32)(u32)l1 < (s32)1) {
                goto tail0;
            } else {
                u8* t1 = (u8*)((u64)((u64)(frame) + (l1 << 2)));
                f32 v8 = At<f32>(t1, -4);
                if (!(v8 > 0.0f)) {
                    l0 = v8;
                    l1 = (u64)l1 - 1;
                    continue;
                }
                m0 = v8;
                break;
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
        u8* r5 = (u8*)TimingOf(r4);
        f32 m9;
        if (v9 != 1) {
            f32 v10 = At<f32>(r5, 0x54C);
            m9 = v10 * At<f32>(r5, 0x524);
        } else {
            f32 r6 = LastPositiveB3E064(r5 + 0x4D0);
            m9 = r6;
        }
        u64 m15 = m9 > 0.0f ? 0x100000000 : 0;
        m16 = m9;
        m24 = m15;
    }
    tail1:;
    u64 t4 = m24 | (u64)__builtin_bit_cast(u32, m16);
    return t4;
}
