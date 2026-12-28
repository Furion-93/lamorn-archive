// make_shared of a small tagged object (vtable, a tag, one word copied from self). Names are guesses.
#include "shapes/MakeSharedValue.h"

extern u8 G_7101825338[] __asm__("g_7101825338");

extern u8 Vtable_7101784B58[] __asm__("g_7101784B58");
extern u8 G_7101784B88[] __asm__("g_7101784B88");

ShapeShared MakeSharedTaggedDB824C(const u8* self) __asm__("Fn_7100DB824C");  // 0x7100DB824C

// 0x7100DB824C
ShapeShared MakeSharedTaggedDB824C(const u8* self) {  // hot
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u32*)(block + 0x18) = 0x5F4C4544;
    *(u8**)block = Vtable_7101784B58;
    *(u8**)(block + 0x10) = G_7101784B88;
    ShapeShared r = {block + 0x10, block};
    *(u32*)(block + 0x1C) = *(const u32*)self;
    RefCounted* null = (RefCounted*)G_7101825338;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}
