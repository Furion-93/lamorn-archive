// The order of two moments in a loop that starts at a given time. Names are guesses.
#include "types.h"

struct Moment80742C {
    bool mAtEnd;  // 0x00, belongs to the end of the loop, if it lies exactly at the start
    u8 mPad01[7];
    u64 mTime;  // 0x08
};
struct Loop80742C {
    u8 mPad00[0x18];
    u64 mStart;  // 0x18
};
struct Before80742C {
    const Loop80742C* mLoop;
};

u32 Fn_710080742C(const Before80742C* self, const Moment80742C& a, const Moment80742C& b) __asm__("Fn_710080742C");

// 0x710080742C
[[gnu::cold]] u32 Fn_710080742C(const Before80742C* self, const Moment80742C& a, const Moment80742C& b) {
    const auto* loop = self->mLoop;
    u64 timeA = a.mTime;
    u64 start = loop->mStart;
    u64 timeB = b.mTime;
    s64 fromA = timeA - start;
    asm("" : "+r"(fromA));  // keeps the sign test apart from the comparison
    s64 fromB = timeB - start;
    asm("" : "+r"(fromB));
    if (fromA >= 0) {
        if (timeA == start) {
            if (fromB < 0)  // count 700
                return !a.mAtEnd;  // count 700
            if (timeB != timeA)
                return !a.mAtEnd;  // count 20000
            return !a.mAtEnd && b.mAtEnd;  // count 40
        }
        if (fromB < 0)  // count 700
            return true;
        if (timeB == start)  // count 700
            return b.mAtEnd;
        return timeA < timeB;
    }
    if (fromB >= 0) {  // count 100
        if (timeB == start)  // count 400
            return b.mAtEnd;
        return false;
    }
    return timeA < timeB;
}
