#pragma once
// Makes the global Free inline in this source file (it is declared out of line in util/String.h).
//
// Not every source file of the original sees this definition. Where it is visible, ~String grows by the
// inlined lookup and is no longer inlined itself (InitMemoryDebug calls ~String at 0x710097F080);
// where only the declaration is visible, ~String is inlined and calls Free (RunMain, InitWorkDir).
#include "util/Heap.h"
#include "util/String.h"

[[gnu::always_inline]] inline void Free(void* ptr) {
    HeapFree(ptr);
}
