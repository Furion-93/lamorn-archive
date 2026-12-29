// Deleting destructor of an object holding a list of engine strings in a buffer with inline storage
// (the InlineVector layout at +0x08, written out for the markers). Names are guesses.
// M: the original keeps the heap globals in x20/x21 and places the string loop after the return
// (markers tried: cold, warm, count, hot n).
#include "util/Atomic.h"
#include "util/InlineBuffer.h"
#include "util/String.h"

// String with the buffer freed through the inline heap lookup
struct ListedString {
    [[gnu::always_inline]] ~ListedString() {
        if (mBuffer && DropCount(&mBuffer->refCount) == 0)  // count 100
            HeapFree(mBuffer);  // count 100
    }
    const char* mData;      // 0x00
    StringBuffer* mBuffer;  // 0x08
    u64 mLength;            // 0x10
};

struct StringList {
    u64 unk00;
    u64 unk08;
    void* mPtr;              // 0x10
    s32 mCount;              // 0x18
    s32 mCapacity;           // 0x1C
    ListedString* mData;     // 0x20
};

void DeleteStringList(StringList* self) __asm__("Fn_7100F08BE4");  // 0x7100F08BE4 (twin 0x7101012B38)

// 0x7100F08BE4
void DeleteStringList(StringList* self) {
    for (ListedString *it = self->mData, *end = it + self->mCount; it != end; ++it)  // count 100
        it->~ListedString();  // count 100
    void* buffer = self->mData;
    if (self->mPtr == buffer)
        self->mPtr = &self->unk08;
    else
        HeapFree(buffer);
    HeapFree(self);  // hot 1000
}
