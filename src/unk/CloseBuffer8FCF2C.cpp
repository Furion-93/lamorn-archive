// Closes an object that owns a heap buffer: an open one is first passed to a global hook. Names are
// guesses.
#include "util/Heap.h"

// a global function pointer, read through the GOT
extern ENGINE_API void (*gCloseHook)(void* self) __asm__("g_710182EA90");

struct ClosableBuffer {
    u8 mUnk000[0x100];
    void* mBuffer;   // 0x100
    u8 mUnk108[0x10];
    u64 mUnk118;     // 0x118
    u8 mOpen;        // 0x120

    void Close() __asm__("_ZN14Closable8FCF2C5CloseEv");  // 0x71008FCF2C
};

// 0x71008FCF2C
void ClosableBuffer::Close() {  // hot
    if (mOpen) {
        gCloseHook(this);
        if (void* ptr = mBuffer) {
            mBuffer = nullptr;  // warm 300
            Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // warm 300
            owner = owner ? owner : gDefaultAllocator;  // warm 300
            if (owner)  // warm 300
                owner->Free(ptr);  // warm 300
        }
        mUnk118 = 0;
        mOpen = 0;
    }
    if (void* ptr = mBuffer) {
        mBuffer = nullptr;  // warm 250
        Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // warm 250
        owner = owner ? owner : gDefaultAllocator;  // warm 250
        if (owner)  // warm 250
            owner->Free(ptr);  // warm 250
    }
}

struct ClosableBufferUser : ClosableBuffer {
    void* Close(bool keepBuffer) __asm__("_ZN14Closable8FCE805CloseEb");  // 0x71008FCE80
};

// closes an open object; the buffer is handed to the caller when asked for, else freed
// 0x71008FCE80
[[gnu::cold]] void* ClosableBufferUser::Close(bool keepBuffer) {  // hot
    void* ptr;
    if (!mOpen) {
        ptr = nullptr;  // cold
    } else {
        gCloseHook(this);
        ptr = mBuffer;
        if (keepBuffer) {
            mBuffer = nullptr;  // cold
        } else if (ptr) {
            mBuffer = nullptr;  // warm 300
            Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // warm 300
            owner = owner ? owner : gDefaultAllocator;  // warm 300
            if (owner)  // warm 300
                owner->Free(ptr);  // warm 300
            ptr = nullptr;  // warm 300
        }
        mUnk118 = 0;
        mOpen = 0;
    }
    return ptr;
}
