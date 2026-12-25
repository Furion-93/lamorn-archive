// The CSMP factory (ResourceRegistry::RegisterCsmp): make_shared of an empty object, returned as a shared
// pointer to its base. Names are guesses.
#include "shapes/MakeSharedValue.h"

extern ENGINE_API u8 G_71017B5160[] __asm__("g_71017B5160");  // the control block's vtable
extern u8 G_71017B5190[] __asm__("g_71017B5190");  // the object's vtable
extern u8 G_7101825338[] __asm__("g_7101825338");

ShapeShared CreateCsmp() __asm__("_Z10CreateCsmpv");
// 0x7100BACE40
ShapeShared CreateCsmp() {
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(u64*)(block + 0x18) = 0;
    *(s32*)(block + 8) = 1;
    *(u8**)block = G_71017B5160;
    *(u8**)(block + 0x10) = G_71017B5190;
    ShapeShared r = {block + 0x10, block};
    RefCounted* null = (RefCounted*)G_7101825338;
    null->AddRef();
    ReleaseSharedValueWarm(null);
    return r;
}
