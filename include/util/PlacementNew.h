#pragma once
// Placement new; the game's own library declares it in <new>.
#include "types.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}
