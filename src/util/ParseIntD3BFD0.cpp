// Parses a decimal int (optional leading '+' / '-') from a string view, ignoring spaces at both
// ends; parses from the last digit backwards. Built for size ([[gnu::cold]]); only the shared
// return block sits elsewhere than in the original. Names are guesses.
#include "types.h"

struct StrViewD3BFD0 {
    const char* mData;    // 0x00
    u8 _08[8];
    u64 mSize;            // 0x10
};

struct OptIntD3BFD0 {
    s32 mValue;
    bool mHas;
};

OptIntD3BFD0 ParseIntD3BFD0(const StrViewD3BFD0* s) __asm__("fn_7100D3BFD0");

// 0x7100D3BFD0
[[gnu::cold]] OptIntD3BFD0 ParseIntD3BFD0(const StrViewD3BFD0* s) {
    OptIntD3BFD0 r;
    r.mHas = false;
    u64 end = s->mSize;
    if (end == 0)
        return r;
    const char* d = s->mData;
    u64 begin = 0;
    while (d[begin] == ' ') {
        if (++begin == end)  // count 1
            return r;
    }
    if (begin != end) {  // count 1
        while (d[end - 1] == ' ') {
            if (--end == begin)
                return r;
        }
    }
    if (begin == end)
        return r;
    s32 v = 0;
    s32 m = 1;
    u64 k = end;
    do {
        char c = d[k - 1];  // cold
        u32 digit = (u32)(c - '0');  // cold
        if (digit >= 10) {  // cold
            if (c == '+') {  // cold
            } else if (c == '-') {
                v = -v;  // cold
            } else {
                return r;
            }
            r.mValue = v;
            r.mHas = begin + 1 == k;  // cold
            return r;
        }
        v += (s32)digit * m;
        --k;
        m *= 10;
    } while (begin != k);
    r.mValue = v;
    r.mHas = true;
    return r;
}
