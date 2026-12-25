// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B2200[] __asm__("g_71017B2200");
extern u8 G_71017B7058[] __asm__("g_71017B7058");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBADCE0 {
    u8 mData[1];
};

struct RetBADCE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetBADCE0 InitBADCE0(ObjBADCE0* self);

// 0x7100BADCE0
RetBADCE0 InitBADCE0(ObjBADCE0* self) {  // hot 100000
    alignas(16) u8 frame[0x40];
    RetBADCE0 ret;
    u32 t0 = (u32)__builtin_bswap32((u32)(u64)(u64)self);
    u8* r0 = (u8*)(Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0));
    u64 v0 = (u64)Got_7101822E08;
    At<void*>(r0, 0x0) = G_71017B2200;
    At<u32>(r0, 0x8) = 0x1;
    At<u32>(r0, 0x18) = t0;
    At<void*>(r0, 0x10) = G_71017B7058;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m2;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t6;
    u8* m4;
    u64 m6;
    u64 m7;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        At<u64>(frame, 0x18) = (u64)r0;  // cold
        At<void*>(frame, 0x8) = r0 + 0x10;  // cold
        At<void*>(frame, 0x10) = r0 + 0x8;  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>(frame, 0x10);  // cold
        u8* v5 = (u8*)(At<u64>(frame, 0x18));  // cold
        m4 = v5;  // cold
        m6 = v3;  // cold
        m7 = v4;  // cold
    } else {
        m4 = r0;
        m6 = (u64)(r0 + 0x10);
        m7 = (u64)(r0 + 0x8);
    }
    ret.mUnk00 = 0xD00000001;
    ret.mUnk08 = m6;
    ret.mUnk10 = (u64)m4;
    __atomic_add_fetch((u32*)((u8*)m7), 0x1u, __ATOMIC_ACQ_REL);
    u32 m11;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)m7), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t14;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v6 = At<u64>(m4, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64))v7)((u64)m4);  // warm 1
    }
    return ret;
}
