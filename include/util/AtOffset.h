#pragma once
// Objects whose place another object keeps as a distance in bytes.
#include "types.h"

// the T that lies `offset` bytes behind the start of `base`
template <class T, class Offset>
[[gnu::always_inline, gnu::nodebug]] inline T* AtOffset(const void* base, Offset offset) {
    return (T*)((u8*)base + offset);
}
