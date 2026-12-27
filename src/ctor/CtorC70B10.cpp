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
extern u8 G_71017F1230[] __asm__("g_71017F1230");  // "pHh"
extern u8 Vtable_71017F1298[] __asm__("g_71017F1298");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC70B10 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC70B10 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

ArenaSharedRef InitC70B10(ObjC70B10* self);

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017F1298[] __asm__("g_71017F1298");

// 0x7100C70B10
[[gnu::cold]] ArenaSharedRef InitC70B10(ObjC70B10* self) {  // hot
    return ArenaMakeSharedFields<G_71017F1230, G_71017F1298, G_7101825338, 0x68>(  // inline warm 1 ArenaMakeSharedFields
        (ShapeArena*)self, [](u8* o) {
            __builtin_memcpy(o + 0x8, G_71013CB294 + 0x0, 16);
            *(const void**)(o + 0x20) = G_71013AC522;
            *(const void**)o = G_71017F1230;
            *(u64*)(o + 0x38) = 0x0;
            *(u64*)(o + 0x28) = 0x0;
            *(u32*)(o + 0x18) = *(const u32*)(G_71013CB294 + 0x10);
            *(u64*)(o + 0x30) = 0x11;
            *(u64*)(o + 0x40) = 0x3C23D70A3F800000;
        });
}
