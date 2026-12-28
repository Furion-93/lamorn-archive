// Erases [first, last) from a vector of 0x30-byte trivially copyable elements ({count, data}): the
// tail moves down element by element (memcpy), the count becomes the new end. Returns first. Names
// are guesses.
#include "types.h"

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");  // memcpy (PLT)

struct Elem {
    u8 mData[0x30];
};

struct Vec {
    s32 mCount;   // 0x00
    Elem* mData;  // 0x08
};

Elem* VecErase(Vec* v, Elem* first, Elem* last)
    __asm__("_Z14VecErase862D28P9Vec862D28P10Elem862D28S2_");  // 0x7100862D28

// M: registers only: the original shrink-wraps the first == last return and keeps v / first / the
// source in x0 / x1 / x2 at the loop head; same instructions otherwise
// 0x7100862D28
Elem* VecErase(Vec* v, Elem* first, Elem* last) {
    if (first == last)
        return first;
    s64 n = ((s64)first - (s64)v->mData) / (s64)sizeof(Elem);
    Elem* dst = &v->mData[n];
    for (; last != v->mData + v->mCount; ++last, ++dst, ++n)
        CopyBytes(dst, last, sizeof(Elem));
    v->mCount = n;
    return first;
}
