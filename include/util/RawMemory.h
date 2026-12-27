#pragma once
// Access to objects whose classes are not known yet: by offset, and through their vtables.
#include "types.h"

// the T at p + off
template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

// the same for an address that is kept as a number
template <class T>
[[gnu::always_inline]] inline T& At(u64 address, s64 off) {
    return *(T*)(address + off);
}

// the function at `off` of the object's vtable
[[gnu::always_inline]] inline void* VtableEntry(void* object, s64 off) {
    return At<void*>(At<void*>(object, 0), off);
}

[[gnu::always_inline]] inline void* VtableEntry(u64 object, s64 off) {
    return VtableEntry((void*)object, off);
}

// the bits of one float, and of two floats that are stored together (`first` has the lower address)
constexpr u32 FloatBits(f32 value) {
    return __builtin_bit_cast(u32, value);
}
constexpr u64 FloatPair(f32 first, f32 second) {
    return FloatBits(first) | (u64)FloatBits(second) << 32;
}

// the count at +8 of a shared object (or of its count block): one more, one less; both give the new count
#define ADD_REF_COUNT(object) __atomic_add_fetch(&At<u32>(object, 0x8), 1, __ATOMIC_ACQ_REL)
#define DROP_REF_COUNT(object) __atomic_sub_fetch(&At<u32>(object, 0x8), 1, __ATOMIC_ACQ_REL)

// keeps the stores in front of it apart from those behind it, as the original has them
#define KEEP_STORE_ORDER() asm volatile("" ::: "memory")

// N bytes that are copied in one go, as the assignment of a whole struct does
template <u64 N>
struct Words {
    u32 mData[N / 4];
};

// two registers of a result
struct Pair2 {
    u64 x, y;
};
