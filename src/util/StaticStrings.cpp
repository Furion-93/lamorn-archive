// Atexit destructor of a static String[10] at the start of an engine object (0x7101830620, reached
// through the GOT). Two translation units emit the same destructor (0x7100E2BA00, 0x7100D6B4D0).
#include "util/Heap.h"
#include "util/String.h"

struct StaticStrings {
    String mStrings[10];
};
extern ENGINE_API StaticStrings gStaticStrings;  // 0x7101830620

void DestroyStaticStrings();  // 0x7100E2BA00

// 0x7100E2BA00: last element first; the String destructor with Free expanded inline
void DestroyStaticStrings() {
#pragma clang loop unroll(full)
    for (int i = 9; i >= 0; i--) {
        String& s = gStaticStrings.mStrings[i];
        StringBuffer* buf = s.mBuffer;
        if (!buf)
            continue;
        if (__atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(s.mBuffer);  // cold
    }
}
