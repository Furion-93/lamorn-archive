// The MCON factory: make_shared of a small resource holding an empty shared pointer and an index of -1.
// Names are guesses.
#include "shapes/MakeSharedValue.h"
#include "util/KeyedSharedPtr.h"

extern u8 G_7101785DF8[] __asm__("g_7101785DF8");  // the control block's vtable
extern u8 G_7101785DA8[] __asm__("g_7101785DA8");  // the resource's vtable

ShapeShared CreateMcon() __asm__("_Z10CreateMconv");
// 0x7100B87F00
ShapeShared CreateMcon() {
    u8* block = (u8*)operator new(0x48, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = G_7101785DF8;
    *(u8**)(block + 0x10) = G_7101785DA8;
    *(u32*)(block + 0x18) = 0;
    *(u64*)(block + 0x20) = 0;
    *(u64*)(block + 0x28) = 0;
    RefCounted* empty = &gEmptyKeyedObject;
    *(RefCounted**)(block + 0x30) = empty;
    empty->AddRef();
    *(s32*)(block + 0x38) = -1;
    *(u64*)(block + 0x40) = 0;
    ShapeShared r = {block + 0x10, block};
    empty->AddRef();
    ReleaseSharedValue(empty);
    return r;
}

extern u8 G_71017B4FF0[] __asm__("g_71017B4FF0");  // CHPR control block vtable
extern u8 G_71017B4F20[] __asm__("g_71017B4F20");  // CHPR resource vtable

ShapeShared CreateChpr() __asm__("_Z10CreateChprv");
// 0x7100BACC80
ShapeShared CreateChpr() {
    u8* block = (u8*)operator new(0x88, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = G_71017B4FF0;
    *(u32*)(block + 0x18) = 0;
    *(s32*)(block + 0x20) = -1;
    *(u64*)(block + 0x48) = 0;
    __builtin_memset(block + 0x24, 0, 0x20);
    *(u8*)(block + 0x50) = 0;
    *(u64*)(block + 0x58) = 0;
    *(u8*)(block + 0x60) = 0;
    *(u64*)(block + 0x68) = 0;
    *(s32*)(block + 0x70) = -1;
    *(u8*)(block + 0x78) = 0;
    *(u64*)(block + 0x80) = 0;
    *(u8**)(block + 0x10) = G_71017B4F20;
    ShapeShared r = {block + 0x10, block};
    RefCounted* empty = &gEmptyKeyedObject;
    empty->AddRef();
    ReleaseSharedValue(empty);
    return r;
}
