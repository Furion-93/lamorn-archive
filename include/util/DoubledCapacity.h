#pragma once

// The room a list asks for when it is full: 4 for the first items, then twice as much each time.
template <typename T>
[[gnu::always_inline, gnu::nodebug]] constexpr T DoubledCapacity(T capacity) {
    return capacity == 0 ? 4 : capacity * 2;
}
