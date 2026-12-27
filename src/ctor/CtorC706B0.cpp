// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/ArenaMakeSharedFields.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 G_71013AC522[] __asm__("g_71013AC522");  // "Misc/Game Options"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017F1168[] __asm__("g_71017F1168");
extern u8 Vtable_71017F11D0[] __asm__("g_71017F11D0");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC706B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC706B0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

ArenaSharedRef InitC706B0(ObjC706B0* self);

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017F11D0[] __asm__("g_71017F11D0");

// 0x7100C706B0
[[gnu::cold]] ArenaSharedRef InitC706B0(ObjC706B0* self) {
    return ArenaMakeSharedFields<G_71017F1168, G_71017F11D0, G_7101825338, 0x68>(
        (ShapeArena*)self, [=](u8* o) {
            __builtin_memcpy(o + 0x8, G_71013CB294 + 0x0, 16);
            *(u64*)(o + 0x38) = 0x0;
            *(u32*)(o + 0x28) = 0;
            *(u32*)(o + 0x2C) = 0;
            *(const void**)(o - 0x10) = self;
            *(u32*)(o + 0x18) = *(const u32*)(G_71013CB294 + 0x10);
            *(const void**)(o + 0x20) = G_71013AC522;
            *(const void**)o = G_71017F1168;
            *(u64*)(o + 0x30) = 0x11;
            *(u32*)(o + 0x40) = 0x64;
        });
}
