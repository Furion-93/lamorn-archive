// The CMDL and SMDL factories: make_shared a model resource from the game allocator, then wrap the
// shared pointer in a second make_shared object that is returned. Names are guesses.
#include "memory/SmallAllocator.h"
#include "shapes/MakeSharedValue.h"
#include "util/KeyedSharedPtr.h"

extern ENGINE_API u8 G_71017B1790[] __asm__("g_71017B1790");  // CMDL control block vtable (GOT)
extern ENGINE_API u8 G_71017B17C0[] __asm__("g_71017B17C0");  // SMDL control block vtable (GOT)
extern ENGINE_API u8 G_71017B15F8[] __asm__("g_71017B15F8");  // CMDL model vtable (GOT)
extern ENGINE_API u8 G_71017B1650[] __asm__("g_71017B1650");  // SMDL model vtable (GOT)
extern ENGINE_API u8 G_71017B1700[] __asm__("g_71017B1700");  // the wrapper's vtable (GOT)
void FillBytes(void* dst, int value, size_t size) __asm__("memset");
extern u8 G_71017B0BD8[] __asm__("g_71017B0BD8");             // the wrapper's control block vtable

template <u8* CtrlVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline ShapeShared CreateModel() {
    u8* block = (u8*)AllocGameMemory(0x150, 1, 0x23, nullptr);
    *(u64*)(block + 0x18) = 0;
    *(u32*)(block + 0x20) = 1;
    *(u32*)(block + 0x28) = 5;
    *(u32*)(block + 0x98) = 0;
    *(s32*)(block + 8) = 1;
    *(u64*)(block + 0xE0) = 0;
    *(u64*)(block + 0xE8) = 0;
    *(u8**)block = CtrlVtbl + 0x10;
    FillBytes(block + 0x2C, 0, 0x69);
    *(u64*)(block + 0xFC) = 0;
    *(u8**)(block + 0xF0) = block + 0x9C;
    *(u64*)(block + 0x118) = 0;
    *(u64*)(block + 0x120) = 0;
    *(u64*)(block + 0x114) = 0;
    *(u64*)(block + 0x128) = 0;
    *(u64*)(block + 0x130) = 0;
    *(u8**)(block + 0x10) = ObjVtbl + 0x10;
    *(s32*)(block + 0xF8) = -1;
    *(u64*)(block + 0x104) = 0;
    *(u64*)(block + 0x10C) = 0;
    *(u64*)(block + 0x138) = 0;
    *(u64*)(block + 0x140) = 0;
    *(u64*)(block + 0x148) = 0;
    RefCounted* empty = &gEmptyKeyedObject;
    empty->AddRef();
    ReleaseSharedValue(empty);

    u8* wrap = (u8*)AllocGameMemory(0x50, 1, 0x23, nullptr);
    *(s32*)(wrap + 8) = 1;
    *(u8**)(wrap + 0x10) = G_71017B1700 + 0x10;
    *(u8**)(wrap + 0x18) = block + 0x10;
    *(u8**)(wrap + 0x20) = block;
    *(u8**)wrap = G_71017B0BD8;
    ((RefCounted*)block)->AddRef();
    *(u64*)(wrap + 0x28) = 0;
    *(RefCounted**)(wrap + 0x30) = empty;
    empty->AddRef();
    *(u64*)(wrap + 0x38) = 0;
    *(RefCounted**)(wrap + 0x40) = empty;
    empty->AddRef();
    *(u64*)(wrap + 0x48) = 0;
    ShapeShared r = {wrap + 0x10, wrap};
    empty->AddRef();
    ReleaseSharedValue(empty);
    ReleaseSharedValueWarm((RefCounted*)block);
    return r;
}

ShapeShared CreateCmdl() __asm__("_Z10CreateCmdlv");
ShapeShared CreateSmdl() __asm__("_Z10CreateSmdlv");

// 0x7100BA1D00
ShapeShared CreateCmdl() {
    return CreateModel<G_71017B1790, G_71017B15F8>();
}

// 0x7100BA1F20
ShapeShared CreateSmdl() {
    return CreateModel<G_71017B17C0, G_71017B1650>();
}
