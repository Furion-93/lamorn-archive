// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/ArenaMakeSharedFields.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E8348[] __asm__("g_71017E8348");
extern u8 Vtable_71017E83C8[] __asm__("g_71017E83C8");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC620F0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC620F0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

ArenaSharedRef InitC620F0(ObjC620F0* self);

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71017E83C8[] __asm__("g_71017E83C8");

// 0x7100C620F0
[[gnu::cold]] ArenaSharedRef InitC620F0(ObjC620F0* self) {
    return ArenaMakeSharedFields<G_71017E8348, G_71017E83C8, G_7101825338, 0x50>(
        (ShapeArena*)self, [](u8* o) {
        *(const void**)(o + 0x8) = G_71013A57F2;
        *(u64*)(o + 0x10) = 0x0;
        *(u64*)(o + 0x18) = 0x0;
        *(u32*)(o + 0x20) = 0x0;
        *(u64*)(o + 0x24) = 0x3F80000000000001;
        *(u16*)(o + 0x2C) = 0x0;
        *(u8*)(o + 0x2E) = 0x0;
    });
}
