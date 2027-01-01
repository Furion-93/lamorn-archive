// Destroys a range of 32-byte entries that hold a String at +8. Names are guesses.
#include "util/String.h"

struct StringEntry {
    u64 mKey;      // 0x00
    String mName;  // 0x08
};

void DestroyStringEntries(StringEntry* first, StringEntry* last)
    __asm__("_Z26DestroyStringEntries809AC0P17StringEntry809AC0S0_");  // 0x7100809AC0

// 0x7100809AC0
void DestroyStringEntries(StringEntry* first, StringEntry* last) {  // hot 100000
    alignas(8) u8 keptFirst[8];
    alignas(8) u8 keptLast[8];
    s32* references;
    StringEntry* end;
    StringBuffer* buffer;
    if (first != last)
        goto entry;  // count 50000
done:
    return;  // count 20000
count:
    references = &buffer->refCount;  // count 100
    if (__atomic_sub_fetch(references, 1, __ATOMIC_SEQ_CST) != 0)  // count 1
        goto next;  // count 10000
    asm volatile("" : "+r"(last));  // count 10
    *(StringEntry**)keptLast = last;    // count 1
    *(StringEntry**)keptFirst = first;  // count 1
    Free(first->mName.mBuffer);         // count 10
    last = *(StringEntry**)keptLast;    // count 1
    first = *(StringEntry**)keptFirst;  // count 1
    goto next;  // count 1
entry:
    buffer = first->mName.mBuffer;  // count 100000
    if (buffer)  // count 100000
        goto count;  // count 100000
next:
    end = last;  // count 300000
    first++;
    if (first == end)
        goto done;  // count 3000
    asm volatile("" : : "r"(end));
    goto entry;  // count 300000
}
