#pragma once
// The global Free inline, for sources whose objects were never on the heap: like util/InlineFree.h, but all
// after the test for null is out of the way.
//
// It has no profile of its own. Its lines are counted from the function's start and take those of Free in
// src/util/Free.cpp (line 3 is cold), so keep this layout, and never write `// profile: _Z4FreePv`: a second
// profile of the name would replace the first and change Free itself.
#include "util/Heap.h"
#include "util/String.h"

[[gnu::always_inline]] inline void Free(void* ptr) {
    if (!ptr)
        return;
    HeapFree(ptr);
}
