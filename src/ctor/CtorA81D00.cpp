// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_710182760C[] __asm__("g_710182760C") __attribute__((aligned(4)));
extern u8 kSkipMask[] __asm__("g_7101827610") __attribute__((aligned(8)));
extern u8 G_7101827614[] __asm__("g_7101827614") __attribute__((aligned(4)));
extern u8 G_7101827618[] __asm__("g_7101827618") __attribute__((aligned(8)));
extern u8 gExcludeMaskLS[] __asm__("g_710182761C") __attribute__((aligned(4)));
extern u8 G_7101827620[] __asm__("g_7101827620") __attribute__((aligned(8)));
extern u8 G_7101827624[] __asm__("g_7101827624") __attribute__((aligned(4)));
extern u8 G_7101827628[] __asm__("g_7101827628") __attribute__((aligned(8)));
extern u8 G_710182762C[] __asm__("g_710182762C") __attribute__((aligned(4)));
extern u8 G_7101827630[] __asm__("g_7101827630") __attribute__((aligned(8)));
extern u8 G_7101827634[] __asm__("g_7101827634") __attribute__((aligned(4)));
extern u8 G_7101827638[] __asm__("g_7101827638") __attribute__((aligned(8)));
extern u8 G_710182763C[] __asm__("g_710182763C") __attribute__((aligned(4)));
extern u8 G_7101827640[] __asm__("g_7101827640") __attribute__((aligned(8)));
extern u8 G_7101827644[] __asm__("g_7101827644") __attribute__((aligned(4)));
extern u8 kKindAC[] __asm__("g_71019C343C") __attribute__((aligned(4)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 OwnerA81E80_Release(void*) __asm__("_ZN11OwnerA81E807ReleaseEv");

struct ObjA81D00 {
    u8 mPad00[0x328];
    u8 mUnk328;  // 0x328
    u8 mPad329[0x1F];
    u8 mUnk348;  // 0x348
    u8 mPad349[0x1F];
    u8 mUnk368;  // 0x368
    u8 mPad369[0x1F];
    u8 mUnk388;  // 0x388
    u8 mPad389[0x1F];
    u8 mUnk3A8;  // 0x3A8
};

u64 Fn_7100A81D00(ObjA81D00* self) __asm__("Fn_7100A81D00");

// 0x7100A81D00
u64 Fn_7100A81D00(ObjA81D00* self) {
    At<u32>(G_710182760C, 0) = 0xFFFFFFFF;
    At<u32>(kSkipMask, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827614, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827618, 0) = 0xFFFFFFFF;
    At<u32>(gExcludeMaskLS, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827620, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827624, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827628, 0) = 0xFFFFFFFF;
    At<u32>(G_710182762C, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827630, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827634, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827638, 0) = 0xFFFFFFFF;
    At<u32>(G_710182763C, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827640, 0) = 0xFFFFFFFF;
    At<u32>(G_7101827644, 0) = 0xFFFFFFFF;
    u32 v1 = At<u32>(kNoRef, 0x10);
    At<u32>(kKindAC, 0x10) = At<u32>(kNoRef, 0x10);
    At<u32>(kKindAC, 0x38) = v1;
    u64 v3 = At<u64>(G_71013CB29C, 0);
    At<u64>(kKindAC, 0) = At<u64>(kNoRef, 0);
    At<u64>(kKindAC, 0x8) = v3;
    u64 v4 = At<u64>(kNoRef, 0);
    u64 v5 = At<u64>(kNoRef, 0);
    u64 v6 = At<u64>(G_71013CB29C, 0);
    At<u32>(kKindAC, 0x24) = v1;
    At<u64>(kKindAC, 0x14) = v4;
    At<u64>(kKindAC, 0x1C) = v6;
    At<u64>(kKindAC, 0x28) = v4;
    At<u64>(kKindAC, 0x30) = v6;
    At<u32>(kKindAC, 0x4C) = v1;
    At<u64>(kKindAC, 0x3C) = v4;
    At<u64>(kKindAC, 0x44) = v6;
    At<u32>(kKindAC, 0x60) = v1;
    At<u64>(kKindAC, 0x50) = v4;
    At<u64>(kKindAC, 0x58) = v6;
    u32 v7 = At<u32>(kNoRef, 0x10);
    u64 v8 = At<u64>(kNoRef, 0x8);
    At<u32>(kKindAC, 0x74) = v7;
    At<u64>(kKindAC, 0x64) = v5;
    At<u64>(kKindAC, 0x6C) = v8;
    At<u32>(kKindAC, 0x88) = v7;
    u32 v9 = self->mUnk3A8;
    At<u64>(kKindAC, 0x78) = v5;
    At<u64>(kKindAC, 0x80) = v8;
    if (v9 != 0) {
        Fn_7100019F00((u8*)self + 0x390);
    }
    if (self->mUnk388 != 0) {
        Fn_7100019F00((u8*)self + 0x370);
    }
    if (self->mUnk368 != 0) {
        Fn_7100019F00((u8*)self + 0x350);
    }
    if (self->mUnk348 != 0) {
        Fn_7100019F00((u8*)self + 0x330);
    }
    if (self->mUnk328 != 0) {
        Fn_7100019F00((u8*)self + 0x310);
    }
    return OwnerA81E80_Release(self);
}
