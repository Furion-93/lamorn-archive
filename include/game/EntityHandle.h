#pragma once
// The handles that entities, their components and the second-level records of a world are found by. The low bits of a
// handle say where the object stands in the table; that it is still the one meant, its own handle says. Names are
// guesses.
#include "types.h"

constexpr u32 kNullHandle = 0xFFFFFFFF;

// where a handle's entity stands in EntityWorld::mEntries (17 bits), and its record in RecordTable::mRecords (11 bits)
template <class T>
[[gnu::always_inline, gnu::nodebug]] constexpr T SlotOf(T handle) {
    return handle & 0x1FFFF;
}
template <class T>
[[gnu::always_inline, gnu::nodebug]] constexpr T RecordSlotOf(T handle) {
    return handle & 0x7FF;
}

// Whether an entity or a component is in use: bits 1 and 2 of its flags are its state, 2 means alive.
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline bool IsAlive(const T* object) {
    return (object->mFlags & 6) == 2;
}
