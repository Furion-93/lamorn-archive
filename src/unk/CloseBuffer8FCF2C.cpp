// Closes an object that owns a heap buffer: an open one is first passed to a global hook. Names are
// guesses.
#include "util/Heap.h"

// a global function pointer, read through the GOT
extern ENGINE_API void (*gCloseHook8FCF2C)(void* self) __asm__("g_710182EA90");

struct Closable8FCF2C {
    u8 mUnk000[0x100];
    void* mBuffer;   // 0x100
    u8 mUnk108[0x10];
    u64 mUnk118;     // 0x118
    u8 mOpen;        // 0x120

    void Close();  // 0x71008FCF2C
};

// 0x71008FCF2C
void Closable8FCF2C::Close() {  // hot
    if (mOpen) {
        gCloseHook8FCF2C(this);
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

struct Closable8FCE80 : Closable8FCF2C {
    void* Close(bool keepBuffer);  // 0x71008FCE80
};

// closes an open object; the buffer is handed to the caller when asked for, else freed
// 0x71008FCE80
[[gnu::cold]] void* Closable8FCE80::Close(bool keepBuffer) {  // hot
    void* ptr;
    if (!mOpen) {
        ptr = nullptr;  // cold
    } else {
        gCloseHook8FCF2C(this);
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
