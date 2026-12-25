#pragma once
// ~String with the heap free inline, for the exit-time destructors of global String tables.
#include "util/Heap.h"
#include "util/String.h"

[[gnu::always_inline]] inline void ReleaseStringInline(String& s) {
    if (s.mBuffer) {
        if (__atomic_sub_fetch(&s.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(s.mBuffer);  // cold
    }
}

// destroys a String table back to front
template <s32 N>
[[gnu::always_inline]] inline void DestroyStrings(String (&strings)[N]) {
#pragma clang loop unroll(full)
    for (s32 i = N - 1; i >= 0; i--)
        ReleaseStringInline(strings[i]);
}
