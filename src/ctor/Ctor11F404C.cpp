// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZeroW1[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u8 gDefault[] __asm__("g_710182EFB0");
extern u8 G_7101831EA0[] __asm__("g_7101831EA0");
void Fn_710006EA90(u64, u64) __asm__("Fn_710006EA90");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
void Fn_7100D5AA10(void*, void*) __asm__("Fn_7100D5AA10");
void RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct Obj11F404C;

void Init11F404C(Obj11F404C* self, u64 a1);

// 0x71011F404C
void Init11F404C(Obj11F404C* self, u64 a1) {
    alignas(4) u8 locC[0x114];
    u64 v0 = At<u64>(G_7101831EA0, 0);
    u64 v1 = At<u64>(G_7101831EA0, 0x8);
    ADD_REF_COUNT(v1);
    Fn_710013003C(a1, v0);
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    At<u32>(locC, 0) = 0;
    At<u16>(locC, 0x4) = 2;
    At<u16>(locC, 0x35) = 0xFFFF;
    At<u64>(locC, 0x38) = 0x1FFFFFFFF;
    At<u64>(locC, 0x8) = 0x400000001;
    At<u32>(locC, 0x10) = 1;
    At<u8>(locC, 0x34) = 0;
    At<u8>(locC, 0x37) = 0;
    At<u64>(locC, 0x40) = 0;
    At<u64>(locC, 0x48) = 1;
    At<u64>(locC, 0x50) = 0x100000000;
    At<u64>(locC, 0x14) = 0;
    At<u64>(locC, 0x1C) = 0;
    At<u64>(locC, 0x24) = 0;
    At<u64>(locC, 0x2C) = 0;
    u64 v4 = At<u64>(G_71018238A0, 0);
    u64 v5 = At<u64>(v4, 0);
    u64 v6 = At<u64>(v4, 0x8);
    At<u32>(locC, 0x58) = 0;
    At<u32>(locC, 0xA4) = 0;
    At<u32>(locC, 0xE8) = 1;
    At<u64>(locC, 0x5C) = v5;
    At<u64>(locC, 0x64) = v6;
    At<u32>(locC, 0x6C) = 0xFFFFFFFF;
    At<u16>(locC, 0xA0) = 0xFF0F;
    u64 v7 = At<u64>(kZeroW1, 0);
    u64 v8 = At<u64>(kZeroW1, 0x8);
    At<u64>(locC, 0xEC) = v7;
    At<u64>(locC, 0xF4) = v8;
    At<u64>(locC, 0xFC) = FloatBits(1.0f);
    At<u32>(locC, 0x104) = At<u32>(G_7101825398, 0);
    At<u32>(locC, 0x108) = At<u32>(gDefault, 0);
    At<u64>(locC, 0x10C) = FloatPair(0.0f, 1.0f);
    Fn_7100D5AA10(locC, (u8*)self + 0x8);
    RenderDrawContext_ApplyStates(a1, locC);
    Fn_710006EA90(a1, 7);
}
