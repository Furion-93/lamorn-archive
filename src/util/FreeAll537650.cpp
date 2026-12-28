// Frees every buffer of an inline array of (buffer, extra) pairs through its owning heap. The
// pointers are left as they are. Names are guesses.
#include "util/Heap.h"

struct Buffer {
    void* mPtr;  // 0x00
    u64 unk08;
};

struct BufferArray {
    s32 mCount;          // 0x00
    u8 unk04[0xC];
    Buffer mBuffers[1];  // 0x10

    void FreeAll() __asm__("_ZN17BufferArray5376507FreeAllEv");  // 0x7100537650
};

// 0x7100537650
void BufferArray::FreeAll() {  // hot 2
    for (s64 i = 0; i < mCount; ++i) {
        void* ptr = mBuffers[i].mPtr;  // count 10000
        if (ptr)
            HeapFree(ptr);  // cold
    }
}
