// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71017F14E8[] __asm__("g_71017F14E8");
extern u8 G_71017F15A0[] __asm__("g_71017F15A0");
u64 Fn_71008683AC(u64, void*) __asm__("Fn_71008683AC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj868298 {
    u8 mData[1];
};

struct Ret868298 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret868298 Init868298(Obj868298* self, u8* a1);

// 0x7100868298
Ret868298 Init868298(Obj868298* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Ret868298 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r1 = Fn_71008683AC(r0, (frame + 0x0));
    At<u32>((void*)r0, 0x58) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017F14E8;
    u64 v2 = At<u64>(G_71013BFA88, 0);
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = 0x0;
    ret.mUnk08 = r0;
    At<void*>((void*)r0, 0x18) = G_71017F15A0;
    At<u64>((void*)r0, 0x20) = v2;
    u32 v3 = At<u32>(G_71013BFA88, 0x8);
    At<u32>((void*)r0, 0x28) = v3;
    At<u32>((void*)r0, 0x2C) = 0x0;
    u64 v4 = At<u64>(G_71013BFA88, 0x24);
    u32 v5 = At<u32>(G_71013BFA88, 0x2C);
    At<u32>((void*)r0, 0x38) = v5;
    At<u64>((void*)r0, 0x30) = v4;
    u64 v6 = At<u64>(G_71013BFD50, 0);
    u32 v7 = At<u32>(G_71013BFD50, 0x8);
    At<u32>((void*)r0, 0x44) = v7;
    At<u64>((void*)r0, 0x3C) = v6;
    ret.mUnk00 = 0x1;
    u64 v8 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    u64 m8;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v9 = At<u64>(frame, 0x8);  // cold
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        u64 r2 = ((u64 (*)(u64))v11)(v9);  // cold
        m8 = r2;  // cold
    } else {
        m8 = r1;
    }
    return ret;
}
