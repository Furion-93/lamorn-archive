// Sets up a zeroed byte buffer for n bits' worth of entries: the size is rounded up to 64, the old
// contents (none after the reset) are copied over and the old buffer freed, then the buffer is cleared
// with a 32-byte aligned memset split (head, blocks, tail). Names are guesses.
// Status M: equiv without difference; the 35 % it does not reach cannot run (copy and free after the
// reset, an empty tail when the buffer is not 32-byte aligned). The middle memset size is not
// computed again like in the original, and the last memset is laid out differently.
#include "util/Heap.h"

extern "C" void* memset(void* dst, int value, size_t size);
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct ByteBufF0EDAC {
    u32 mCount;   // 0x00
    u32 mUnk04;   // 0x04
    s32 mSize;    // 0x08
    s32 mCapacity;  // 0x0C
    u8* mData;    // 0x10
};

void InitByteBufF0EDAC(ByteBufF0EDAC* self, u32 count) __asm__("fn_7100F0EDAC");

// clear with a memset per part: the unaligned head, the 32-byte blocks, the rest
[[gnu::always_inline]] inline void ZeroAligned32(u8* dst, u64 size) {
    if (((uintptr_t)dst & 0x1F) == 0) {
        memset(dst, 0, size);
        return;
    }
    u8* aligned = (u8*)(((uintptr_t)dst + 0x1F) & ~(uintptr_t)0x1F);
    u64 head = aligned - dst;
    if (head != 0)
        memset(dst, 0, head);
    u64 rest = size - head;
    u64 blocks = rest & ~(u64)0x1F;
    if (blocks != 0)
        memset(aligned, 0, blocks);
    if (u64 tail = rest & 0x1F)
        memset(aligned + blocks, 0, tail);
}

// 0x7100F0EDAC
void InitByteBufF0EDAC(ByteBufF0EDAC* self, u32 count) {
    self->mCount = count;
    self->mUnk04 = 0;
    self->mSize = 0;
    self->mCapacity = 0;
    self->mData = nullptr;
    u32 bytes = (count + 63) & ~63u;
    u8* data = (u8*)operator new[](bytes, "NA(0)", nullptr);
    u8* old = self->mData;
    if (s64 n = self->mSize) {
        u8* dst = data;  // cold
#pragma nounroll
        do {
            *dst++ = *old++;  // cold
        } while (--n != 0);  // cold
        old = self->mData;  // cold
    }
    if (old != nullptr) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    self->mData = data;
    self->mSize = bytes;
    self->mCapacity = bytes;
    ZeroAligned32(data, bytes);
}

// Status M: equiv no difference at 65 % / 65 % in 168 inputs, and every instruction it did not run is
// unreachable: the copy and free of an old buffer (0xE0-0x13C) read the count and pointer the constructor
// has just zeroed, and the plain return after the head memset (0xD0-0xDC) needs a size that is a multiple of
// 32 after a non-zero alignment pad of less than 32 out of a multiple of 64.
