// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_710182EFA8[] __asm__("g_710182EFA8");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjB84BA0 {
    u8 mData[1];
};

void InitB84BA0(ObjB84BA0* self, u8* a1);

// 0x7100B84BA0
void InitB84BA0(ObjB84BA0* self, u8* a1) {
    alignas(8) u8 frame[0x128];
    u32 v0 = (u32)At<u8>(a1, 0x2A);
    At<u16>(frame, 0xAC) = 0xFF0F;
    At<u32>(frame, 0x1C) = 0x1;
    At<u32>(frame, 0xF4) = 0x1;
    u64 v1 = At<u64>(G_71013C2D30, 0);
    u64 v2 = At<u64>(G_71013C2D38, 0);
    u32 v3 = At<u32>(a1, 0x2C);
    At<u16>(frame, 0x41) = 0xFFFF;
    At<u64>(frame, 0x100) = v2;
    At<u64>(frame, 0xF8) = v1;
    At<u64>(frame, 0x108) = 0x3F800000;
    u32 v4 = At<u32>(G_7101825398, 0);
    At<u32>(frame, 0xC) = 0x0;
    At<u16>(frame, 0x10) = 0x2;
    At<u64>(frame, 0x14) = 0x400000001;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<u8>(frame, 0x40) = 0x0;
    At<u8>(frame, 0x43) = 0x0;
    At<u32>(frame, 0x44) = 0xFFFFFFFF;
    At<u64>(frame, 0x4C) = 0x0;
    At<u32>(frame, 0x110) = v4;
    u32 v5 = At<u32>(G_710182EFB0, 0);
    At<u32>(frame, 0xB0) = 0x0;
    At<u64>(frame, 0x118) = 0x3F80000000000000;
    At<u32>(frame, 0x114) = v5;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    u32 m0;
    if (v0 != 0xFFu) {
        m0 = v0;  // cold
    } else {
        m0 = 0x2;
    }
    At<u32>(frame, 0x78) = 0xFFFFFFFF;
    At<u64>(frame, 0x44) = 0x1FFFFFFFF;
    At<u8>(frame, 0x10) = (u8)m0;
    u32 t0 = (u32)(((u32)(v3 + 0x1u) == 0) ? 0x2u : v3);
    u64 t1 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(s32)t0 << 4));
    u64 t2 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(s32)t0 << 4));
    At<u32>(frame, 0x4C) = t0;
    u64 v6 = At<u64>((void*)t1, 0x4);
    u32 v7 = At<u32>((void*)t1, 0xC);
    u64 v8 = At<u64>((void*)t2, 0x4);
    At<u64>(frame, 0x50) = v6;
    At<u32>(frame, 0x58) = v7;
    At<u64>(frame, 0x5C) = v8;
    u32 v9 = At<u32>((void*)t2, 0xC);
    At<u64>(frame, 0x14) = 0x400000001;
    At<u32>(frame, 0x1C) = 0x0;
    At<u32>(frame, 0x64) = v9;
    u64 v10 = At<u64>(G_710182EFA0, 0);
    u64 v11 = At<u64>(G_710182EFA8, 0);
    At<u64>(frame, 0x68) = v10;
    At<u64>(frame, 0x70) = v11;
    At<u32>(frame, 0xC) = 0xB;
    Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
}
