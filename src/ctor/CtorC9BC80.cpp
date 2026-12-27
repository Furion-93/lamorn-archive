// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/ArenaMakeSharedFields.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018069B0[] __asm__("g_71018069B0");
extern u8 Vtable_71018069E8[] __asm__("g_71018069E8");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC9BC80 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC9BC80 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

ArenaSharedRef InitC9BC80(ObjC9BC80* self);

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71018069E8[] __asm__("g_71018069E8");

// 0x7100C9BC80
[[gnu::cold]] ArenaSharedRef InitC9BC80(ObjC9BC80* self) {
    return ArenaMakeSharedFields<G_71018069B0, G_71018069E8, G_7101825338, 0x40>(
        (ShapeArena*)self, [](u8* o) {
            *(const void**)(o + 0x8) = G_71013A57F2;
            *(u64*)(o + 0x18) = 0x0;
            *(u64*)(o + 0x10) = 0x0;
        });
}
