// Allocates a block with a 0x18-byte trailer object behind the (8-aligned) payload: the trailer knows
// the owning heap, its offset from the heap base and the payload size. Names are guesses.
#include "math/MinMax.h"
#include "types.h"
#include "util/VectorInsert.h"

struct Heap {
    virtual void _0();
    virtual void _1();
    virtual void _2();
    virtual u64 GetBase();  // vtable +0x18
};

struct Allocator {
    virtual void _0();
    virtual void _1();
    virtual void _2();
    virtual void _3();
    virtual void _4();
    virtual void* Alloc(u64 size, u64 align, void* arg, s32 flags, void* tag);  // vtable +0x28
};

struct Trailer2F8028 {
    Trailer2F8028() {}
    virtual void _0();
    Heap* mHeap;  // 0x08
    u32 mOffset;  // 0x10
    u32 mSize;    // 0x14
};

struct TrailedAllocator {
    u8 _0[8];
    Allocator* mAllocator;  // 0x08
    u8 _10[0x10];
    Heap* mHeap;            // 0x20

    Trailer2F8028* Alloc(u64 size, u64 align, void* arg, void* tag)
        __asm__("_ZN22TrailedAllocator2F80285AllocEmmPvS0_");  // 0x71002F8028
};

// m: the original keeps the block start in its own callee-saved register (x22), otherwise the same.
// 0x71002F8028
Trailer2F8028* TrailedAllocator::Alloc(u64 size, u64 align, void* arg, void* tag) {  // hot
    u64 offset = (size + 7) & ~(u64)7;
    u64 total = offset + sizeof(Trailer2F8028);
    u8* mem = (u8*)mAllocator->Alloc(total, LargerOf(align, 8), arg, 0xFF, tag);
    Trailer2F8028* t = nullptr;
    if (mem) {
        Trailer2F8028* end = (Trailer2F8028*)(mem + total);
        Heap* heap = mHeap;
        t = new (mem + offset) Trailer2F8028;
        (end - 1)->mHeap = heap;
        t->mOffset = (u32)(uintptr_t)mem - (u32)heap->GetBase();
        t->mSize = (u32)size;
    }
    return t;
}
