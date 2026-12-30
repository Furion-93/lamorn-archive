#pragma once
// The handles that entities, their components and the second-level records of a world are found by. The low bits of a
// handle say where the object stands in the table; that it is still the one meant, its own handle says. Names are
// guesses.
#include "game/ComponentState.h"
#include "types.h"

constexpr u32 kNullHandle = 0xFFFFFFFF;

// where a handle's entity stands in EntityWorld::mEntries (17 bits)
template <class T>
[[gnu::always_inline, gnu::nodebug]] constexpr T SlotOf(T handle) {
    return handle & 0x1FFFF;
}
// where the body behind a handle stands in phys::World::mBodies (11 bits; kSlotMask in physics/Physics.h)
template <class T>
[[gnu::always_inline, gnu::nodebug]] constexpr T RecordSlotOf(T handle) {
    return handle & 0x7FF;
}
// the same; RecordSlotOf goes with RecordTable, the plain view of the bodies in game/EntityWorld.h
template <class T>
[[gnu::always_inline, gnu::nodebug]] constexpr T BodySlotOf(T handle) {
    return handle & 0x7FF;
}

// The lower three bits of the flags of an entity or a component say how far it is in its life.
constexpr u32 kLifeMask = 7;
constexpr u32 kIsAlive = 2;  // bit 0 can be set, too
constexpr u32 kIsAliveAndLinked = 3;  // the handles it refers to are looked up, a guess
constexpr u32 kIsGone = 4;   // a guess
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline bool IsAlive(const T* object) {
    return (object->mFlags & 6) == kIsAlive;
}
// whether there is an object, and it is alive and still the one that the handle was given to
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline bool IsAliveAs(const T* object, u32 handle) {
    return object && object->mHandle == handle && IsAlive(object);
}
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline bool IsGone(const T* object) {
    return (object->mFlags & kLifeMask) == kIsGone;
}
// in use, switched on and running
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline bool IsAliveAndActive(const T* object) {
    return (object->mFlags & (kComponentStateMask | 6)) == (kComponentActive | kIsAlive);
}
