// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710030DB74(void*, u64) __asm__("Fn_710030DB74");

struct Obj30CC1C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Init30CC1C(Obj30CC1C* self, u64 a1);

// 0x710030CC1C
u64 Init30CC1C(Obj30CC1C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    u64 m5;
    if ((s32)v0 >= (s32)v1) {
        At<u64>(frame, 0) = a1;
        At<void*>(frame, 0x8) = self;
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));
        Fn_710030DB74(self, t2);
        u64 v2 = At<u64>(frame, 0);
        u64 v3 = At<u64>(frame, 0x8);
        u32 v4 = At<u32>(v3, 0);
        m4 = v3;
        m6 = v4;
        m5 = v2;
    } else {
        m4 = (u64)self;
        m6 = v0;
        m5 = a1;
    }
    u64 v5 = At<u64>(m4, 0x8);
    At<u32>(m4, 0) = m6 + 1;
    u64 t4 = v5 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x18u;
    At<u64>(t4, 0) = At<u64>(m5, 0);
    u64 v7 = At<u64>(m5, 0x8);
    At<u64>(t4, 0x8) = v7;
    At<u64>(t4, 0x10) = At<u64>(m5, 0x10);
    if (v7 != 0) {
        __atomic_add_fetch(&At<u32>(v7, 0x8), 1, __ATOMIC_ACQ_REL);  // warm
    }
    return m4;
}
