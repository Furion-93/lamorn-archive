#pragma once
// {key, reference} pair kept in component lists. Names are guesses.
#include "util/RefCounted.h"

struct KeyedRef {
    [[gnu::always_inline]] ~KeyedRef() {}
    u64 key;
    TRef<RefCounted> ref;  // 0x08
};
