// The XTRT factory: make_shared from the game allocator; part of the object comes from Fn_710031FFC0.
// Names are guesses.
#include "memory/SmallAllocator.h"
#include "shapes/MakeSharedValue.h"
#include "util/KeyedSharedPtr.h"


inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71017B0C08[] __asm__("g_71017B0C08");                // the control block's vtable
extern ENGINE_API u8 G_71017B1A70[] __asm__("g_71017B1A70");     // the object's vtable (from the GOT)

struct XtrtPart {
    u8 mData[0x10];
    ~XtrtPart();
};
XtrtPart MakeXtrtPart() __asm__("Fn_710031FFC0");

ShapeShared CreateXtrt() __asm__("_Z10CreateXtrtv");
// 0x710031FEF0
ShapeShared CreateXtrt() {
    u8* block = (u8*)AllocGameMemory(0x100, 1, 0x23, nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)(block + 0x10) = G_71017B1A70 + 0x10;
    *(u8**)block = G_71017B0C08;
    new (block + 0x18) XtrtPart(MakeXtrtPart());
    *(u32*)(block + 0x28) = 0;
    *(u64*)(block + 0xA8) = 0;
    *(u8*)(block + 0xF0) = 0;
    *(u64*)(block + 0xF8) = 0;
    ShapeShared r = {block + 0x10, block};
    RefCounted* empty = &gEmptyKeyedObject;
    empty->AddRef();
    ReleaseSharedValueWarm(empty);
    return r;
}

extern u8 G_71017B0C68[] __asm__("g_71017B0C68");             // LTBP control block vtable
extern ENGINE_API u8 G_71017B1C90[] __asm__("g_71017B1C90");  // LTBP object vtable (from the GOT)

ShapeShared CreateLtbp() __asm__("_Z10CreateLtbpv");
// 0x7100BA2340
ShapeShared CreateLtbp() {
    u8* block = (u8*)AllocGameMemory(0x50, 1, 0x23, nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = G_71017B0C68;
    *(u8**)(block + 0x10) = G_71017B1C90 + 0x10;
    *(u8*)(block + 0x18) = 0;
    RefCounted* empty = &gEmptyKeyedObject;
    *(u64*)(block + 0x20) = 0;
    *(RefCounted**)(block + 0x28) = empty;
    empty->AddRef();
    *(u64*)(block + 0x30) = 0;
    *(RefCounted**)(block + 0x38) = empty;
    empty->AddRef();
    *(u64*)(block + 0x40) = 0;
    *(u64*)(block + 0x48) = 0;
    ShapeShared r = {block + 0x10, block};
    empty->AddRef();
    ReleaseSharedValue(empty);
    return r;
}
