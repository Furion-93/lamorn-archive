// erase(first, last) on a {count, data} vector of 12-byte plain elements. Names are guesses.
#include "types.h"

struct Elem12_4946DC {
    u32 a, b, c;
};

struct Elem12Vector4946DC {
    s32 mCount;             // 0x00
    Elem12_4946DC* mData;   // 0x08
};

Elem12_4946DC* EraseElem12_4946DC(Elem12Vector4946DC* v, Elem12_4946DC* first, Elem12_4946DC* last);  // 0x71004946DC

// m: LLVM 19 materializes the 1/12 multiplier with an eor instead of a second movk.
// 0x71004946DC
Elem12_4946DC* EraseElem12_4946DC(Elem12Vector4946DC* v, Elem12_4946DC* first, Elem12_4946DC* last) {
    if (first == last)
        return first;
    s64 index = ((char*)first - (char*)v->mData) / (s64)sizeof(Elem12_4946DC);
    if (last != v->mData + v->mCount) {
        Elem12_4946DC* dst = v->mData + index;
        do {
            *dst++ = *last++;
            ++index;
        } while (last != v->mData + v->mCount);
    }
    v->mCount = index;
    return first;
}

Elem12_4946DC* EraseElem12_1CED24(Elem12Vector4946DC* v, Elem12_4946DC* first, Elem12_4946DC* last);  // 0x71001CED24

// 0x71001CED24
Elem12_4946DC* EraseElem12_1CED24(Elem12Vector4946DC* v, Elem12_4946DC* first, Elem12_4946DC* last) {  // hot 10000
    if (first == last)
        return first;
    s64 index = ((char*)first - (char*)v->mData) / (s64)sizeof(Elem12_4946DC);
    if (last != v->mData + v->mCount) {
        Elem12_4946DC* dst = v->mData + index;  // warm 500
#pragma nounroll
        do {
            *dst++ = *last++;  // warm 500
            ++index;  // warm 500
        } while (last != v->mData + v->mCount);  // warm 500
    }
    v->mCount = index;
    return first;
}
