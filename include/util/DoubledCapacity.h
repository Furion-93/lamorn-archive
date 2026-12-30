#pragma once

// The room a list asks for when it is full: 4 for the first items, then twice as much each time.
template <typename T>
[[gnu::always_inline, gnu::nodebug]] constexpr T DoubledCapacity(T capacity) {
    return capacity == 0 ? 4 : capacity * 2;
}

// The room for at least `needed` items: twice what there is (at least 1), doubled until it is enough.
[[gnu::always_inline, gnu::nodebug]] constexpr unsigned long GrownCapacity(int capacity, unsigned long needed) {
    unsigned int twice = (unsigned int)capacity * 2;
    unsigned long grown = (long)(int)(twice > 1 ? twice : 1);
#pragma nounroll
    while (grown < needed)
        grown *= 2;
    return grown;
}
