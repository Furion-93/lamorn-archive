// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710180A670[] __asm__("g_710180A670");
extern u8 G_710180A7D8[] __asm__("g_710180A7D8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjCA7280 {
    u8 mData[1];
};

struct RetCA7280 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetCA7280 Fn_7100CA7280(ObjCA7280* self) __asm__("Fn_7100CA7280");

// 0x7100CA7280
RetCA7280 Fn_7100CA7280(ObjCA7280* self) {
    RetCA7280 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_710180A7D8;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = G_710180A670;
    At<u32>((void*)r0, 0x18) = (u32)(u64)(u64)self;
    At<u64>((void*)r0, 0x1C) = 0x0;
    At<u32>((void*)r0, 0x24) = 0x1;
    u64 v0 = (u64)Got_7101822E08;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64, u64))v2)(v0, v2);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
