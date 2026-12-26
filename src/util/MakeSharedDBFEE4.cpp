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

extern u8 G_7101822550[] __asm__("g_7101822550");
extern u8 G_7101822580[] __asm__("g_7101822580");

ShapeShared MakeSharedTagged7C5A44(const u8* self) __asm__("Fn_71007C5A44");  // 0x71007C5A44

// 0x71007C5A44
ShapeShared MakeSharedTagged7C5A44(const u8* self) {  // hot
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u32*)(block + 0x18) = 0x46434843;
    *(u8**)block = G_7101822550;
    *(u8**)(block + 0x10) = G_7101822580;
    ShapeShared r = {block + 0x10, block};
    *(block + 0x1C) = *self;
    RefCounted* null = (RefCounted*)G_7101825338;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}

extern u8 G_7101785CF8[] __asm__("g_7101785CF8");
extern u8 G_7101785D28[] __asm__("g_7101785D28");

ShapeShared MakeSharedTagged9ED470(const u8* self) __asm__("Fn_71009ED470");  // 0x71009ED470

// 0x71009ED470
ShapeShared MakeSharedTagged9ED470(const u8* self) {  // hot
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u32*)(block + 0x18) = 0x444F4C53;
    *(u8**)block = G_7101785CF8;
    *(u8**)(block + 0x10) = G_7101785D28;
    ShapeShared r = {block + 0x10, block};
    *(block + 0x1C) = *self;
    RefCounted* null = (RefCounted*)G_7101825338;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}

extern u8 G_71017B7400[] __asm__("g_71017B7400");
extern u8 G_71017B7430[] __asm__("g_71017B7430");

ShapeShared MakeSharedTaggedE7F310(const u8* self) __asm__("Fn_7100E7F310");  // 0x7100E7F310

// 0x7100E7F310
ShapeShared MakeSharedTaggedE7F310(const u8* self) {  // hot
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u32*)(block + 0x18) = 0x4A504F54;
    *(u8**)block = G_71017B7400;
    *(u8**)(block + 0x10) = G_71017B7430;
    ShapeShared r = {block + 0x10, block};
    *(block + 0x1C) = *self;
    RefCounted* null = (RefCounted*)G_7101825338;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}
