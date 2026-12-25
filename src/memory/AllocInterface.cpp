// Allocates through interface 0x17 of the thread's allocator (the default one, or the scoped one
// when the flags ask for it). Names are guesses.
#include "memory/ThreadAlloc.h"

class AllocInterface17 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u64 Alloc(size_t size, size_t align, u32 flags, s32 unk, s32 zero);  // +0x10
};

class AllocatorQueryView {
public:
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
    virtual u64 Query(s32 id, AllocInterface17** out);  // +0x60, bit 0 of the result = found
};

u64 AllocWithInterface17(size_t size, u32 flags, s32 unk, const void* unused, size_t align);  // 0x7100104A98

// 0x7100104A98
u64 AllocWithInterface17(size_t size, u32 flags, s32 unk, const void* unused, size_t align) {
    Allocator* allocator = gDefaultAllocator;
    u32 threadFlags = GetThreadAllocFlags();
    if ((threadFlags | flags) & kAllocUseScope) {
        const AllocScope& scope = GetThreadAllocScope();
        if (scope.mAllocator)
            allocator = scope.mAllocator;
    }
    if (!allocator)
        return 0;
    AllocInterface17* iface = nullptr;
    if (!(((AllocatorQueryView*)allocator)->Query(0x17, &iface) & 1))
        return 0;
    u32 all = threadFlags | (flags & 0xFFFF);
    return iface->Alloc(size, (all & 2) ? align : 8, all, unk, 0);
}
