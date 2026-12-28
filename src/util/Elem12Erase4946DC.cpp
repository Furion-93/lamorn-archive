// erase(first, last) on a {count, data} vector of 12-byte plain elements. Names are guesses.
#include "types.h"

struct Elem12 {
    u32 a, b, c;
};

struct Elem12Vector {
    s32 mCount;     // 0x00
    Elem12* mData;  // 0x08
};

Elem12* EraseElem12_4946DC(Elem12Vector* v, Elem12* first, Elem12* last)
    __asm__("_Z18EraseElem12_4946DCP18Elem12Vector4946DCP13Elem12_4946DCS2_");  // 0x71004946DC

// m: LLVM 19 materializes the 1/12 multiplier with an eor instead of a second movk.
// 0x71004946DC
Elem12* EraseElem12_4946DC(Elem12Vector* v, Elem12* first, Elem12* last) {
    if (first == last)
        return first;
    s64 index = ((char*)first - (char*)v->mData) / (s64)sizeof(Elem12);
    if (last != v->mData + v->mCount) {
        Elem12* dst = v->mData + index;
        do {
            *dst++ = *last++;
            ++index;
        } while (last != v->mData + v->mCount);
    }
    v->mCount = index;
    return first;
}

Elem12* EraseElem12_1CED24(Elem12Vector* v, Elem12* first, Elem12* last)
    __asm__("_Z18EraseElem12_1CED24P18Elem12Vector4946DCP13Elem12_4946DCS2_");  // 0x71001CED24

// 0x71001CED24
Elem12* EraseElem12_1CED24(Elem12Vector* v, Elem12* first, Elem12* last) {  // hot 10000
    if (first == last)
        return first;
    s64 index = ((char*)first - (char*)v->mData) / (s64)sizeof(Elem12);
    if (last != v->mData + v->mCount) {
        Elem12* dst = v->mData + index;  // warm 500
#pragma nounroll
        do {
            *dst++ = *last++;  // warm 500
            ++index;  // warm 500
        } while (last != v->mData + v->mCount);  // warm 500
    }
    v->mCount = index;
    return first;
}
