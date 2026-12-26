// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));

struct Obj71A360 {
    u8 mPad00[0x158];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x8];
    u32 mUnk168;  // 0x168
};

struct Arg2_71A360 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

u32 Fn_710071A360(Obj71A360* self, u64 a1, Arg2_71A360* a2) __asm__("Fn_710071A360");

// 0x710071A360
u32 Fn_710071A360(Obj71A360* self, u64 a1, Arg2_71A360* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk168;
    u64 m33;
    u32 m38;
    u64 m36;
    if (((v0 >> 31) & 1) == 0) {
        u64 v1 = self->mUnk158;
        u64 t0 = (u64)(v1 + ((u64)v0 << 4));
        u64 v2 = At<u64>(t0, 0);
        u64 v3 = At<u64>(t0, 0x8);
        At<u64>(frame, 0x8) = v3;
        ADD_REF_COUNT(v3);
        u32 m15;
        u64 m13;
        if (v2 == 0) {
            m15 = 0;
            m13 = 0;
        } else {
            u64 r0 = ((u64 (*)(u64, u64, u64))VtableEntry(v2, 0x88))(v2, a1, (u64)a2->mUnk18);
            m15 = 1;
            m13 = (u64)(u32)r0;
        }
        m33 = At<u64>(frame, 0x8);
        m38 = m15;
        m36 = m13;
    } else {
        __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
        m33 = (u64)kEmptyOwner;
        m38 = 0;
        m36 = 0;
    }
    u32 m47;
    for (;;) {
        u32 t9 = __atomic_load_n(&At<u32>(m33, 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = t9 - 1;
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(m33, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        }
        m47 = t10;
        break;
    }
    if ((s32)m47 <= 0) {
        ((void (*)(u64))VtableEntry(m33, 0x8))(m33);
    }
    return m38 & (u32)m36;
}
