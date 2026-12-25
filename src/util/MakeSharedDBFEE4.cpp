// make_shared of a small tagged object (vtable, a 'MLOD' tag, one byte copied from self). Names are guesses.
#include "shapes/MakeSharedValue.h"

extern u8 G_7101785D50[] __asm__("g_7101785D50");
extern u8 G_7101785D80[] __asm__("g_7101785D80");
extern u8 G_7101825338[] __asm__("g_7101825338");

ShapeShared MakeSharedTaggedDBFEE4(const u8* self);  // 0x7100DBFEE4

// 0x7100DBFEE4
ShapeShared MakeSharedTaggedDBFEE4(const u8* self) {  // hot
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u32*)(block + 0x18) = 0x444F4C4D;
    *(u8**)block = G_7101785D50;
    *(u8**)(block + 0x10) = G_7101785D80;
    ShapeShared r = {block + 0x10, block};
    *(block + 0x1C) = *self;
    RefCounted* null = (RefCounted*)G_7101825338;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}
