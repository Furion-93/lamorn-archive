// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 kZeroW1[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 gDefault[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");

struct Obj6DDB4;

void Init6DDB4(Obj6DDB4* self, u64 a1);

// 0x710006DDB4
void Init6DDB4(Obj6DDB4* self, u64 a1) {
    alignas(16) u8 frame[0x120];
    At<u8>(frame, 0x40) = 0;
    u64 v0 = At<u64>(kZeroW1, 0);
    u64 v1 = At<u64>(kZeroW1, 0x8);
    At<u16>(frame, 0x41) = 0xFFFF;
    At<u64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = 0;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = 0;
    At<u8>(frame, 0x43) = 0;
    At<u64>(frame, 0x100) = v1;
    At<u64>(frame, 0xF8) = v0;
    u8* t0 = (u8*)((u64)((u64)G_71013C2C40 + ((u64)(s32)(u32)a1 << 4)));
    At<u64>(frame, 0x108) = FloatBits(1.0f);
    u32 v2 = At<u32>(G_7101825398, 0);
    At<u16>(frame, 0xAC) = 0xFF0F;
    At<u16>(frame, 0x10) = 0;
    At<u32>(frame, 0x110) = v2;
    At<u32>(frame, 0x114) = At<u32>(gDefault, 0);
    At<u64>(frame, 0x118) = FloatPair(0.0f, 1.0f);
    u8* t1 = (u8*)((u64)((u64)G_71013C2B50 + ((u64)(s32)(u32)a1 << 4)));
    u64 v4 = At<u64>(t1, 0x4);
    u32 v5 = At<u32>(t1, 0xC);
    u8* v6 = At<u8*>(G_71018238A0, 0);
    At<u32>(frame, 0x4C) = (u32)a1;
    At<u32>(frame, 0x1C) = 0;
    At<u32>(frame, 0xF4) = 1;
    At<u32>(frame, 0xB0) = 0;
    u64 v7 = At<u64>(v6, 0);
    u64 v8 = At<u64>(v6, 0x8);
    At<u32>(frame, 0x58) = v5;
    At<u64>(frame, 0x50) = v4;
    At<u32>(frame, 0x78) = 0xFFFFFFFF;
    At<u64>(frame, 0x14) = 0x100000000;
    At<u32>(frame, 0xC) = 0x20B;
    At<u64>(frame, 0x68) = v7;
    At<u64>(frame, 0x70) = v8;
    u64 v9 = At<u64>(t0, 0x4);
    u32 v10 = At<u32>(t0, 0xC);
    At<u64>(frame, 0x44) = 0x1FFFFFFFF;
    At<u64>(frame, 0x5C) = v9;
    At<u32>(frame, 0x64) = v10;
    RenderDrawContext_SetStates(self, frame + 0xC);
}
