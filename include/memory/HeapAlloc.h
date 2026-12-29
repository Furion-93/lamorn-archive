#pragma once
// Room on the engine's heap (operator new with a tag). The tag is "NA(0)" almost everywhere and not used. The result is
// never null; HeapFree (util/Heap.h) gives the memory back. Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);    // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0, same body

[[gnu::always_inline]] inline void* HeapAlloc(size_t size) { return operator new(size, "NA(0)", nullptr); }
[[gnu::always_inline]] inline void* HeapAllocArray(size_t size) { return operator new[](size, "NA(0)", nullptr); }

// room for a T that is constructed by hand
template <typename T>
[[gnu::always_inline]] inline T* AllocFor() {
    return (T*)HeapAlloc(sizeof(T));
}
