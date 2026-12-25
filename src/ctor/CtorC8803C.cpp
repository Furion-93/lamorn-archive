// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FB328[] __asm__("g_71017FB328");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC8803C {
    u8 mData[1];
};

struct RetC8803C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC8803C InitC8803C(ObjC8803C* self, u8* a1);

// 0x7100C8803C
RetC8803C InitC8803C(ObjC8803C* self, u8* a1) {
    RetC8803C ret;
    u64 r0 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0x20) = v2;
    At<void*>((void*)r0, 0x0) = G_71017FB328;
    At<u64>((void*)r0, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    u32 m11;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t21;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v1, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64, u64))v4)(v1, v4);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
