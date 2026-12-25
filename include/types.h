#pragma once

#include <stddef.h>
#include <stdint.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef int8_t s8;
typedef int16_t s16;
typedef int32_t s32;
typedef int64_t s64;
typedef float f32;
typedef double f64;

// Size/offset checks for structs whose layout was taken from the binary.
#define SIZE_ASSERT(T, n) static_assert(sizeof(T) == (n), #T " has the wrong size")
#define OFFSET_ASSERT(T, m, n) static_assert(offsetof(T, m) == (n), #T "::" #m " is at the wrong offset")

// an array element of N bytes: `(u64)((Stride<16>*)base + i)` keeps the index multiply inside the address
// computation (a GEP), as the original's typed array accesses do; `base + (i << 4)` as integers lets
// instcombine turn `(i & M) << 4` into `(i << 4) & (M << 4)` and the backend picks ubfiz instead of
// `and` + `add ..., lsl #4`
template <int N> struct Stride { unsigned char b[N]; };
