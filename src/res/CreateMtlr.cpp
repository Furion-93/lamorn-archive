// The MTRL factory: a shared holder (game allocator) that owns a make_shared material resource whose
// header is copied from a template. Names are guesses.
#include "memory/SmallAllocator.h"
#include "shapes/MakeSharedValue.h"
#include "util/KeyedSharedPtr.h"

struct ResourceTypeDesc;
const ResourceTypeDesc* GetResourceTypeDesc(u32 type);  // 0x710037E870
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

extern ENGINE_API u8 G_71017B1C10[] __asm__("g_71017B1C10");  // the holder's vtable (GOT)
extern ENGINE_API u8 G_71017B1BA8[] __asm__("g_71017B1BA8");  // the material's vtable (GOT)
extern ENGINE_API u8 G_71017B1C40[] __asm__("g_71017B1C40");  // the material control block's vtable (GOT)
extern ENGINE_API u8 G_71017B1B80[] __asm__("g_71017B1B80");  // vtable of a member at 0x240 (GOT)
extern u8 G_71017B0C38[] __asm__("g_71017B0C38");             // the holder control block's vtable
extern u8 G_71013C1A10[] __asm__("g_71013C1A10");             // the material header template (0x30 bytes)

ShapeShared CreateMtlr() __asm__("_Z10CreateMtlrv");
// 0x7100BA2140
ShapeShared CreateMtlr() {
    u8* holder = (u8*)AllocGameMemory(0x40, 1, 0x23, nullptr);
    *(s32*)(holder + 8) = 1;
    *(u8**)holder = G_71017B0C38;
    *(u8**)(holder + 0x10) = G_71017B1C10 + 0x10;
    RefCounted* empty = &gEmptyKeyedObject;
    *(u64*)(holder + 0x18) = 0;
    *(RefCounted**)(holder + 0x20) = empty;
    empty->AddRef();

    u8* block = (u8*)operator new(0x290, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = G_71017B1C40 + 0x10;
    *(u8**)(block + 0x10) = G_71017B1BA8 + 0x10;
    *(u32*)(block + 0x18) = 0;
    CopyBytes(block + 0x20, G_71013C1A10, 0x30);
    *(u64*)(block + 0x50) = 0;
    *(u64*)(block + 0x58) = 0;
    *(u32*)(block + 0x60) = 1;
    *(u32*)(block + 0x64) = *(const u32*)((const u8*)GetResourceTypeDesc('MTRL') + 0x10);
    *(u64*)(block + 0x68) = 0;
    *(u32*)(block + 0x70) = 0;
    *(u64*)(block + 0x78) = 0;
    *(u64*)(block + 0x80) = 0;
    *(s32*)(block + 0x88) = -1;
    *(u32*)(block + 0x8C) = 0;
    *(u32*)(block + 0x90) = 0;
    *(u8*)(block + 0x94) = 0xFF;
    *(u64*)(block + 0x98) = 0;
    *(u64*)(block + 0xA0) = 0;
    *(u64*)(block + 0xA8) = 0;
    *(u64*)(block + 0xB0) = 0;
    *(u64*)(block + 0xB8) = 0;
    *(s32*)(block + 0xC0) = -1;
    *(u8*)(block + 0xC8) = 0;
    *(u8*)(block + 0xCC) = 0;
    *(u8*)(block + 0x240) = 0;
    *(u64*)(block + 0x248) = 0;
    *(u8**)(block + 0x250) = G_71017B1B80 + 0x10;
    *(u64*)(block + 0x258) = 0;
    *(u64*)(block + 0x260) = 0;
    *(RefCounted**)(block + 0x268) = empty;
    empty->AddRef();
    *(u64*)(block + 0x270) = 0;
    *(RefCounted**)(block + 0x278) = empty;
    empty->AddRef();
    *(u8*)(block + 0x280) = 0;
    *(u32*)(block + 0x288) = 0;

    *(u8**)(holder + 0x28) = block + 0x10;
    *(u8**)(holder + 0x30) = block;
    *(u8*)(holder + 0x38) = 0;
    ShapeShared r = {holder + 0x10, holder};
    empty->AddRef();
    ReleaseSharedValue(empty);
    return r;
}
