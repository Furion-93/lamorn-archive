// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/ArenaMakeSharedFields.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_7101814F70[] __asm__("g_7101814F70");
extern u8 Vtable_7101814FE8[] __asm__("g_7101814FE8");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjCF9550 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetCF9550 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

ArenaSharedRef InitCF9550(ObjCF9550* self);

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101814FE8[] __asm__("g_7101814FE8");

// 0x7100CF9550
ArenaSharedRef InitCF9550(ObjCF9550* self) {
    return ArenaMakeSharedFields<G_7101814F70, G_7101814FE8, G_7101825338, 0x68>(
        (ShapeArena*)self, [](u8* o) {
            __builtin_memcpy(o + 0x8, G_71013CB294 + 0x0, 16);
            *(const void**)(o + 0x20) = G_71013A57F2;
            *(u64*)(o + 0x30) = 0x0;
            *(u32*)(o + 0x18) = *(const u32*)(G_71013CB294 + 0x10);
            *(u64*)(o + 0x38) = 0x40A0000042700000;
            *(u8*)(o + 0x44) = 0x0;
            *(u32*)(o + 0x40) = 0x10000;
            *(u64*)(o + 0x28) = 0x0;
        });
}
