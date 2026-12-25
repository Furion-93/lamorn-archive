// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_710182EFD4[] __asm__("g_710182EFD4") __attribute__((aligned(4)));
extern u8 G_710182F020[] __asm__("g_710182F020") __attribute__((aligned(8)));
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjD5B590 {
    u8 mData[1];
};

u64 InitD5B590(ObjD5B590* self);

// 0x7100D5B590
u64 InitD5B590(ObjD5B590* self) {
    alignas(16) u8 frame[0x20];
    u8 t0 = __atomic_load_n((u8*)(G_710182F020), __ATOMIC_ACQUIRE);
    u64 m10;
    if ((((u32)t0 >> 0) & 1) == 0) {
        At<u32>(frame, 0xC) = (u32)(u64)(u64)self;
        u64 r0 = Fn___cxa_guard_acquire(G_710182F020);
        u32 v0 = At<u32>(frame, 0xC);
        u32 m4;
        if ((u32)r0 == 0) {
            m4 = v0;
        } else {
            u64 v1 = At<u64>(G_71013BFD50, 0);
            u32 v2 = At<u32>(G_71013BFD50, 0x8);
            At<u32>(G_710182EFD4, 0x8) = v2;
            At<u64>(G_710182EFD4, 0) = v1;
            u64 v3 = At<u64>(G_71013BFAA0, 0x18);
            u32 v4 = At<u32>(G_71013BFAA0, 0x20);
            At<u32>(G_710182EFD4, 0x14) = v4;
            At<u64>(G_710182EFD4, 0xC) = v3;
            u64 v5 = At<u64>(G_71013BFAA0, 0);
            u32 v6 = At<u32>(G_71013BFAA0, 0x8);
            At<u64>(G_710182EFD4, 0x18) = v5;
            At<u32>(G_710182EFD4, 0x20) = v6;
            u32 v7 = At<u32>(G_71013BFAA0, 0x14);
            At<u32>(G_710182EFD4, 0x2C) = v7;
            u64 v8 = At<u64>(G_71013BFAA0, 0xC);
            At<u64>(G_710182EFD4, 0x24) = v8;
            u32 v9 = At<u32>(G_71013BFA88, 0x8);
            u64 v10 = At<u64>(G_71013BFA88, 0);
            At<u64>(G_710182EFD4, 0x30) = v10;
            At<u32>(G_710182EFD4, 0x38) = v9;
            u32 v11 = At<u32>(G_71013BFA94, 0x8);
            u64 v12 = At<u64>(G_71013BFA94, 0);
            At<u32>(G_710182EFD4, 0x44) = v11;
            At<u64>(G_710182EFD4, 0x3C) = v12;
            Fn___cxa_guard_release(G_710182F020);
            u32 v13 = At<u32>(frame, 0xC);
            m4 = v13;
        }
        m10 = (u64)m4;
    } else {
        m10 = (u64)(u64)self;
    }
    u64 t1 = (u64)((u64)(u64)G_710182EFD4 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0xCu);
    return t1;
}
