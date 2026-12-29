// Allocates a 64-byte aligned buffer, from the owner's allocator when it has one, else from the
// global heap. Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/VirtualSlots.h"

class Allocator : public VirtualSlots<5> {
public:
    virtual void* Alloc(size_t size, size_t align, int flags, int unk, const char* tag);  // 0x28
};

struct OwnerDD0868 {
    u8 _00[0x80];
    Allocator* mAllocator;  // 0x80
    void* mBuffer;          // 0x88

    void AllocBuffer(size_t size);  // 0x7100DD0868
};

// 0x7100DD0868
void OwnerDD0868::AllocBuffer(size_t size) {
    if (mAllocator)
        mBuffer = mAllocator->Alloc(size, 0x40, 2, 1, nullptr);
    else
        mBuffer = AllocTagged(size, kAllocAligned, 1, 0x40, nullptr, nullptr);  // cold
}
