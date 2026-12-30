#pragma once
// Room for `count` items of a list; none (null) for no items. HeapFree or Free give it back.
#include "memory/Alloc.h"

template <typename T>
[[gnu::always_inline, gnu::nodebug]] inline T* HeapAllocItems(u64 count) {
    u64 size = count * sizeof(T);
    return size ? (T*)HeapAllocArray(size) : nullptr;
}

// from the allocator with flags
template <typename T>
[[gnu::always_inline, gnu::nodebug]] inline T* AllocItems(u64 count) {
    u64 size = count * sizeof(T);
    return size ? (T*)AllocArray(size) : nullptr;
}
