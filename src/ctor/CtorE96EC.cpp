// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u32 G_7101825398 __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_710182EFA8[] __asm__("g_710182EFA8");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjE96EC {
    u8 mData[1];
};

void InitE96EC(ObjE96EC* self, u64 a1);

// 0x71000E96EC
void InitE96EC(ObjE96EC* self, u64 a1) {
    alignas(16) u8 frame[0x120];
    At<u8>(frame, 0x40) = 0x0;
    u64 v0 = At<u64>(G_71013C2D30, 0);
    u64 v1 = At<u64>(G_71013C2D38, 0);
    At<u16>(frame, 0x41) = 0xFFFF;
    At<u16>(frame, 0xAC) = 0xFF0F;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<u16>(frame, 0x10) = 0x2;
    At<u64>(frame, 0x100) = v1;
    At<u64>(frame, 0xF8) = v0;
    At<u64>(frame, 0x108) = 0x3F800000;
    u32 v2 = G_7101825398;
    At<u8>(frame, 0x43) = 0x0;
    At<u32>(frame, 0xB0) = 0x0;
    At<u32>(frame, 0xF4) = 0x1;
    At<u32>(frame, 0x14) = 0x1;
    At<u32>(frame, 0x18) = (u32)a1;
    At<u32>(frame, 0x110) = v2;
    u32 v3 = At<u32>(G_710182EFA8, 0x8);
    At<u32>(frame, 0x114) = v3;
    At<u64>(frame, 0x118) = 0x3F80000000000000;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x4C) = 0x2;
    u64 v4 = At<u64>(G_710182EFA0, 0);
    u64 v5 = At<u64>(G_710182EFA8, 0);
    At<u64>(frame, 0x5C) = 0x100000000;
    At<u32>(frame, 0x1C) = 0x0;
    At<u32>(frame, 0x64) = 0x7;
    At<u64>(frame, 0x68) = v4;
    At<u64>(frame, 0x70) = v5;
    At<u32>(frame, 0xC) = 0x9;
    At<u64>(frame, 0x54) = 0x700000006;
    At<u32>(frame, 0x78) = 0xFFFFFFFF;
    At<u32>(frame, 0x44) = 0xFFFFFFFF;
    At<u32>(frame, 0x48) = 0x1;
    Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
}
