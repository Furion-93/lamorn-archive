// Resets an owning pointer to a heap object that owns a heap buffer at +0xC8. Names are guesses.
#include "util/Heap.h"

struct BufferOwnerC8 : HeapObject {
    [[gnu::always_inline]] ~BufferOwnerC8() {
        if (mBuffer)
            HeapFree(mBuffer);  // cold
    }
    u8 unk00[0xC8];
    void* mBuffer;  // 0xC8
};

void ResetBufferOwnerC8(BufferOwnerC8** slot);  // 0x7100452314

// Status M: the original puts the buffer free behind the tail call (block order only).
// 0x7100452314
void ResetBufferOwnerC8(BufferOwnerC8** slot) {
    BufferOwnerC8* p = *slot;
    if (p) {
        *slot = nullptr;  // warm
        delete p;  // warm
    }
}
