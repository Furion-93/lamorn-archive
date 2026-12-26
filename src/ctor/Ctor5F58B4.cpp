// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 IdCallbackArray5F59D8_Reserve(void*, u64, u64) __asm__("_ZN21IdCallbackArray5F59D87ReserveEm");

struct Obj5F58B4 {
    u8 mPad00[0x190];
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u64 mUnk198;  // 0x198
};

u64 Fn_71005F58B4(Obj5F58B4* self, u64 a1, u64 a2) __asm__("Fn_71005F58B4");

// 0x71005F58B4
u64 Fn_71005F58B4(Obj5F58B4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u8* v0 = (u8*)((u64)(s32)self->mUnk190);
    u64 v1 = (u64)(s32)self->mUnk194;
    u64 m2;
    u64 m3;
    u64 m1;
    if ((u64)(v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        At<u64>(frame, 0x10) = a1;
        At<u32>(frame, 0xC) = (u32)a2;
        u32 t1 = (u32)((t0 > 1) ? t0 : 0 + 1);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)(v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 r0 = IdCallbackArray5F59D8_Reserve((u8*)self + 0x190, l0, 0);
        u32 v2 = At<u32>(frame, 0xC);
        m2 = At<u64>(frame, 0x10);
        m3 = (u64)v2;
        m1 = r0;
    } else {
        m2 = a1;
        m3 = a2;
        m1 = (u64)self;
    }
    u64 v4 = At<u64>(m2, 0);
    u64 v5 = At<u64>(m2, 0x8);
    At<u32>(frame, 0x18) = (u32)m3;
    At<u64>(frame, 0x20) = v4;
    At<u64>(frame, 0x28) = v5;
    u64 v6 = At<u64>(m2, 0x10);
    u64 v7 = At<u64>(m2, 0x18);
    At<u64>(frame, 0x30) = v6;
    At<u64>(frame, 0x38) = v7;
    if (v7 != 0) {
        At<void*>(frame, 0x20) = (frame + 0x20);
    }
    u32 v8 = self->mUnk190;
    u32 v9 = self->mUnk194;
    u32 m7;
    u64 m6;
    u64 m4;
    if ((s32)v8 >= (s32)v9) {
        u32 t4 = (u32)(v9 << 1);
        u32 t5 = (u32)((v9 == 0) ? 4 : t4);
        u64 t6 = (u64)(s32)t5;
        u64 r1 = IdCallbackArray5F59D8_Reserve((u8*)self + 0x190, t6, m3);
        u32 v10 = self->mUnk190;
        u32 v11 = At<u32>(frame, 0x18);
        m7 = v10;
        m6 = (u64)v11;
        m4 = r1;
    } else {
        m7 = v8;
        m6 = m3;
        m4 = m1;
    }
    u64 v12 = self->mUnk198;
    u32 t7 = (u32)(m7 + 1);
    self->mUnk190 = t7;
    u8* t8 = (u8*)((u64)(v12 + (u64)(s64)(s32)m7 * (u64)(s64)(s32)0x28u));
    At<u32>(t8, 0) = (u32)m6;
    At<u64>(t8, 0x10) = 0;
    At<u64>(t8, 0x18) = 0;
    At<u64>(t8, 0x20) = 0;
    At<u64>(t8, 0x8) = 0;
    At<u64>(t8, 0x8) = At<u64>(frame, 0x20);
    u64 v14 = At<u64>(frame, 0x28);
    u64 v15 = At<u64>(frame, 0x30);
    At<u64>(t8, 0x10) = v14;
    At<u64>(t8, 0x18) = v15;
    u64 v16 = At<u64>(frame, 0x38);
    At<u64>(t8, 0x20) = v16;
    if (v16 != 0) {
        At<void*>(t8, 0x8) = t8 + 0x8;
    }
    return m4;
}
