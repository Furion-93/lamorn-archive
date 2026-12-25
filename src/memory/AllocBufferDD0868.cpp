// Allocates a 64-byte aligned buffer, from the owner's allocator when it has one, else from the
// global heap. Names are guesses.
#include "types.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

class AllocatorDD0868 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void* Alloc(size_t size, size_t align, int flags, int unk, const char* tag);  // 0x28
};

struct OwnerDD0868 {
    u8 _00[0x80];
    AllocatorDD0868* mAllocator;  // 0x80
    void* mBuffer;                // 0x88

    void AllocBuffer(size_t size);  // 0x7100DD0868
};

// 0x7100DD0868
void OwnerDD0868::AllocBuffer(size_t size) {
    if (mAllocator)
        mBuffer = mAllocator->Alloc(size, 0x40, 2, 1, nullptr);
    else
        mBuffer = AllocTagged(size, 2, 1, 0x40, nullptr, nullptr);  // cold
}
