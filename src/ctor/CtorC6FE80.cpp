// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/ArenaMakeSharedFields.h"
#include "util/RawMemory.h"

extern u8 G_71017F0F10[] __asm__("g_71017F0F10");

struct ObjC6FE80 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

ArenaSharedRef InitC6FE80(ObjC6FE80* self);

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71013AC522[] __asm__("g_71013AC522");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 Vtable_71017F0F78[] __asm__("g_71017F0F78");

// 0x7100C6FE80
ArenaSharedRef InitC6FE80(ObjC6FE80* self) {
    return ArenaMakeSharedFields<G_71017F0F10, Vtable_71017F0F78, G_7101825338, 0x60>(
        (ShapeArena*)self, [](u8* o) {
        __builtin_memcpy(o + 0x8, G_71013CB294 + 0x0, 16);
        *(u32*)(o + 0x18) = *(const u32*)(G_71013CB294 + 0x10);
        *(const void**)(o + 0x20) = G_71013AC522;
        *(u64*)(o + 0x28) = 0x0;
        *(u64*)(o + 0x30) = 0x11;
        *(u8*)(o + 0x38) = 0x0;
    });
}
