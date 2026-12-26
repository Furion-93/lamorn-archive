// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710075DC10(void*, u64) __asm__("Fn_710075DC10");

struct Obj75D9F8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Fn_710075D9F8(Obj75D9F8* self, u64 a1) __asm__("Fn_710075D9F8");

// 0x710075D9F8
u64 Fn_710075D9F8(Obj75D9F8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m0;
    u32 m2;
    u64 m1;
    if ((s32)v0 >= (s32)v1) {
        At<u64>(frame, 0) = a1;
        At<void*>(frame, 0x8) = self;
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));
        Fn_710075DC10(self, t2);
        u64 v2 = At<u64>(frame, 0);
        u64 v3 = At<u64>(frame, 0x8);
        u32 v4 = At<u32>(v3, 0);
        m0 = v3;
        m2 = v4;
        m1 = v2;
    } else {
        m0 = (u64)self;
        m2 = v0;
        m1 = a1;
    }
    u64 v5 = At<u64>(m0, 0x8);
    At<u32>(m0, 0) = m2 + 1;
    u64 t4 = (u64)(s32)m2;
    u64 t5 = v5 + (u64)(s64)(s32)m2 * (u64)(s64)(s32)0x48u;
    At<u32>(t5, 0) = At<u32>(m1, 0);
    At<u8>(t5, 0x4) = (u8)At<u8>(m1, 0x4);
    At<u32>(m1, 0) = 0;
    At<u8>(m1, 0x4) = 0;
    u64 v8 = (u64)(s32)At<u32>(m1, 0x8);
    At<u32>(t5, 0x8) = (u32)v8;
    if (!((s32)(u32)v8 < (s32)1)) {
        u64 l0 = v8;
        u64 l1 = t5 + 0xCull;
        u64 l2 = (u64)m1 + 0xC;
        for (;;) {
            u32 v9 = At<u32>(l2, 0);
            u64 t7 = l0 - 1;
            At<u32>(l1, 0) = v9;
            if (l0 == 1) {
                break;
            }
            l0 = t7;
            l1 = (u64)l1 + 0x4;
            l2 = (u64)l2 + 0x4;
        }
    }
    u32 v10 = At<u32>(m1, 0x10);
    At<u32>(m1, 0x8) = 0;
    At<u32>(t5, 0x10) = v10;
    At<u32>(t5, 0x14) = At<u32>(m1, 0x14);
    At<u64>(t5, 0x18) = At<u64>(m1, 0x18);
    At<u64>(m1, 0x10) = 0;
    At<u64>(m1, 0x18) = 0;
    u32 v13 = At<u8>(t5, 0x4);
    u64 m6 = v13 != 0 ? At<u64>(t5, 0x18) : t5 + 0xCull;
    At<u64>(t5, 0x20) = m6;
    u64 t9 = v5 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x48u;
    At<u64>(t9, 0x28) = At<u64>(m1, 0x28);
    u64 v16 = At<u64>(m1, 0x30);
    At<u64>(m1, 0x30) = 0;
    At<u64>(t9, 0x30) = v16;
    u64 v17 = At<u64>(m1, 0x38);
    u64 v18 = At<u64>(m1, 0x40);
    At<u64>(t9, 0x38) = v17;
    At<u64>(t9, 0x40) = v18;
    return m0;
}
