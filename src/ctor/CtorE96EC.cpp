// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZeroW1[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u32 G_7101825398 __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_710182EFA8[] __asm__("g_710182EFA8");
void RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjE96EC;

void InitE96EC(ObjE96EC* self, u64 a1);

// 0x71000E96EC
void InitE96EC(ObjE96EC* self, u64 a1) {
    alignas(16) u8 frame[0x120];
    At<u8>(frame, 0x40) = 0;
    u64 v0 = At<u64>(kZeroW1, 0);
    u64 v1 = At<u64>(G_71013C2D38, 0);
    At<u16>(frame, 0x41) = 0xFFFF;
    At<u16>(frame, 0xAC) = 0xFF0F;
    At<u64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = 0;
    At<u16>(frame, 0x10) = 2;
    At<u64>(frame, 0x100) = v1;
    At<u64>(frame, 0xF8) = v0;
    At<u64>(frame, 0x108) = FloatBits(1.0f);
    u32 v2 = G_7101825398;
    At<u8>(frame, 0x43) = 0;
    At<u32>(frame, 0xB0) = 0;
    At<u32>(frame, 0xF4) = 1;
    At<u32>(frame, 0x14) = 1;
    At<u32>(frame, 0x18) = (u32)a1;
    At<u32>(frame, 0x110) = v2;
    At<u32>(frame, 0x114) = At<u32>(G_710182EFA8, 0x8);
    At<u64>(frame, 0x118) = FloatPair(0.0f, 1.0f);
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    At<u64>(frame, 0x4C) = 2;
    u64 v4 = At<u64>(G_710182EFA0, 0);
    u64 v5 = At<u64>(G_710182EFA8, 0);
    At<u64>(frame, 0x5C) = 0x100000000;
    At<u32>(frame, 0x1C) = 0;
    At<u32>(frame, 0x64) = 7;
    At<u64>(frame, 0x68) = v4;
    At<u64>(frame, 0x70) = v5;
    At<u32>(frame, 0xC) = 9;
    At<u64>(frame, 0x54) = 0x700000006;
    At<u32>(frame, 0x78) = 0xFFFFFFFF;
    At<u32>(frame, 0x44) = 0xFFFFFFFF;
    At<u32>(frame, 0x48) = 1;
    RenderDrawContext_ApplyStates(self, frame + 0xC);
}
