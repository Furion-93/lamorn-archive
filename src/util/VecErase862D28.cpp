// Erases [first, last) from a vector of 0x30-byte trivially copyable elements ({count, data}): the
// tail moves down element by element (memcpy), the count becomes the new end. Returns first. Names
// are guesses.
#include "types.h"

void* CopyBytes862D28(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");  // memcpy (PLT)

struct Elem862D28 {
    u8 mData[0x30];
};

struct Vec862D28 {
    s32 mCount;          // 0x00
    Elem862D28* mData;   // 0x08
};

Elem862D28* VecErase862D28(Vec862D28* v, Elem862D28* first, Elem862D28* last);  // 0x7100862D28

// M: registers only: the original shrink-wraps the first == last return and keeps v / first / the
// source in x0 / x1 / x2 at the loop head; same instructions otherwise
// 0x7100862D28
Elem862D28* VecErase862D28(Vec862D28* v, Elem862D28* first, Elem862D28* last) {
    if (first == last)
        return first;
    s64 n = ((s64)first - (s64)v->mData) / (s64)sizeof(Elem862D28);
    Elem862D28* dst = &v->mData[n];
    for (; last != v->mData + v->mCount; ++last, ++dst, ++n)
        CopyBytes862D28(dst, last, sizeof(Elem862D28));
    v->mCount = n;
    return first;
}
