// Deleting destructor of an object holding a list of engine strings in a buffer with inline storage
// (the InlineVector layout at +0x08, written out for the markers). Names are guesses.
// M: the original keeps the heap globals in x20/x21 and places the string loop after the return
// (markers tried: cold, warm, count, hot n).
#include "util/InlineBuffer.h"
#include "util/String.h"

// String with the buffer freed through the inline heap lookup
struct StringF08BE4 {
    [[gnu::always_inline]] ~StringF08BE4() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 100
            HeapFree(mBuffer);  // count 100
    }
    const char* mData;      // 0x00
    StringBuffer* mBuffer;  // 0x08
    u64 mLength;            // 0x10
};

struct StringListF08BE4 {
    u64 unk00;
    u64 unk08;
    void* mPtr;              // 0x10
    s32 mCount;              // 0x18
    s32 mCapacity;           // 0x1C
    StringF08BE4* mData;     // 0x20
};

void DeleteStringListF08BE4(StringListF08BE4* self) __asm__("Fn_7100F08BE4");  // 0x7100F08BE4 (twin 0x7101012B38)

// 0x7100F08BE4
void DeleteStringListF08BE4(StringListF08BE4* self) {
    for (StringF08BE4 *it = self->mData, *end = it + self->mCount; it != end; ++it)  // count 100
        it->~StringF08BE4();  // count 100
    void* buffer = self->mData;
    if (self->mPtr == buffer)
        self->mPtr = &self->unk08;
    else
        HeapFree(buffer);
    HeapFree(self);  // hot 1000
}
