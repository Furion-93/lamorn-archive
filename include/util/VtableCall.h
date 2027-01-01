#pragma once
// Calls the virtual function at byte offset `at` of an object's vtable, for classes that are not known yet.
#include "types.h"

template <typename R, typename... A>
[[gnu::always_inline]] inline R VC(void* o, u64 at, A... a) {
    return (*(R(**)(void*, A...))(*(u8**)o + at))(o, a...);
}
