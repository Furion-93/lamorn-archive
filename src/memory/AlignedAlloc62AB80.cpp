// Allocates a size rounded up to 64 bytes with 64-byte alignment through interface 0x17 of the given
// allocator, or through the thread's allocator (AllocWithInterface17) when there is none or it lacks
// the interface. Names are guesses.
#include "types.h"

struct AllocIface {
    virtual void Unk00();
    virtual void Unk08();
    virtual void* Alloc(size_t size, size_t align, u32 flags, s32 unk, const void* extra);  // +0x10
};

struct Allocator {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual bool Query(s32 id, AllocIface** out);  // +0x60
};

// AllocWithInterface17 (0x7100104A98) with the tag and heap arguments its callers pass
void* AllocWithInterface17_62AB80(size_t size, u32 flags, s32 unk, s32 one, size_t align, const char* tag,
                                  const void* heap) __asm__("_Z20AllocWithInterface17mjiPKvm");

void* AlignedAlloc(u64 size, Allocator* allocator, const void* heap)
    __asm__("_Z18AlignedAlloc62AB80mP15Allocator62AB80PKv");  // 0x710062AB80

// 0x710062AB80
void* AlignedAlloc(u64 size, Allocator* allocator, const void* heap) {
    u64 aligned = (size + 0x3F) & ~(u64)0x3F;
    AllocIface* iface = nullptr;
    if (allocator && allocator->Query(0x17, &iface))
        return iface->Alloc(aligned, 0x40, 0x2002, 0x15, nullptr);
    return AllocWithInterface17_62AB80(aligned, 0x2002, 0x15, 1, 0x40, "NA(0)", heap);  // cold
}
