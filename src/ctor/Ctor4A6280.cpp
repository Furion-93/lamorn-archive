// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71004A63B0(void*, void*) __asm__("Fn_71004A63B0");

struct Obj4A6280 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init4A6280(Obj4A6280* self, u8* a1);

// 0x71004A6280
u64 Init4A6280(Obj4A6280* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    At<u64>(frame, 0x0) = v0;
    u64 v2 = self->mUnk10;
    self->mUnk10 = 0x0;
    At<u32>(frame, 0x8) = v1;
    u64 v3 = self->mUnk18;
    u64 v4 = (u64)Got_7101822E08;
    self->mUnk18 = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = At<u64>(a1, 0x0);
    u32 v6 = At<u32>(a1, 0x8);
    self->mUnk08 = v6;
    self->mUnk00 = v5;
    u64 r0 = Fn_71004A63B0((u8*)self + 0x10, (u8*)a1 + 0x10);
    u64 v7 = At<u64>(frame, 0x0);
    At<u64>(a1, 0x0) = v7;
    u32 v8 = At<u32>(frame, 0x8);
    At<u32>(a1, 0x8) = v8;
    u64 v9 = At<u64>(a1, 0x10);
    u64 m10;
    u64 m8;
    if (v9 == v2) {
        m10 = v3;
        m8 = r0;
    } else {
        u64 v10 = At<u64>(a1, 0x18);
        u32 m3;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m3 = t5;
        u64 m4;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v11 = At<u64>(a1, 0x18);  // cold
            u64 v12 = At<u64>((void*)v11, 0x0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x8);  // cold
            u64 r1 = ((u64 (*)(u64))v13)(v11);  // cold
            m4 = r1;  // cold
        } else {
            m4 = r0;
        }
        At<u64>(a1, 0x10) = v2;
        At<u64>(a1, 0x18) = v3;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m10 = v4;
        m8 = m4;
    }
    u32 m13;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t13;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)m10, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        return ((u64 (*)(u64, u64))v15)(m10, v15);  // warm 1
    } else {
        return m8;
    }
}
