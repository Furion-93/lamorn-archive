// erase(first, last) on a {count, data} vector of 24-byte plain elements. Names are guesses.
#include "types.h"

struct Elem24_9145C0 {
    u64 a, b, c;
};

struct Elem24Vector9145C0 {
    s32 mCount;             // 0x00
    Elem24_9145C0* mData;   // 0x08
};

Elem24_9145C0* EraseElem24_9145C0(Elem24Vector9145C0* v, Elem24_9145C0* first, Elem24_9145C0* last);  // 0x71009145C0

// m: LLVM 19 materializes the 1/24 multiplier with an eor instead of a second movk.
// 0x71009145C0
Elem24_9145C0* EraseElem24_9145C0(Elem24Vector9145C0* v, Elem24_9145C0* first, Elem24_9145C0* last) {
    if (first == last)
        return first;
    s64 index = ((char*)first - (char*)v->mData) / (s64)sizeof(Elem24_9145C0);
    if (last != v->mData + v->mCount) {
        Elem24_9145C0* dst = v->mData + index;
        do {
            *dst++ = *last++;
            ++index;
        } while (last != v->mData + v->mCount);
    }
    v->mCount = index;
    return first;
}
