// The order of two moments in a loop that starts at a given time. Names are guesses.
#include "types.h"

struct Moment83D674 {
    bool mAtEnd;  // 0x00, belongs to the end of the loop, if it lies exactly at the start
    u8 mPad01[7];
    u64 mTime;  // 0x08
};
struct Loop83D674 {
    u8 mPad00[0x48];
    u64 mStart;  // 0x48
};
struct Before83D674 {
    const Loop83D674* mLoop;
};

u32 Fn_710083D674(const Before83D674* self, const Moment83D674& a, const Moment83D674& b) __asm__("Fn_710083D674");

// 0x710083D674
[[gnu::cold]] u32 Fn_710083D674(const Before83D674* self, const Moment83D674& a, const Moment83D674& b) {
    const auto* loop = self->mLoop;  // count 1000
    u64 timeA = a.mTime;  // count 20000
    u64 start = loop->mStart;  // count 50
    u64 timeB = b.mTime;
    s64 fromA = timeA - start;  // count 1
    asm("" : "+r"(fromA));  // keeps the sign test apart from the comparison
    s64 fromB = timeB - start;  // count 400
    asm("" : "+r"(fromB));  // count 400
    if (fromA >= 0) {  // count 400
        if (timeA == start) {  // count 400
            if (fromB < 0)  // count 400
                return !a.mAtEnd;  // count 1
            if (timeB != timeA)
                return !a.mAtEnd;  // count 5000
            return !a.mAtEnd && b.mAtEnd;  // count 2000
        }
        if (fromB < 0)  // count 5000
            return true;
        if (timeB == start)  // count 5000
            return b.mAtEnd;  // count 1
        return timeA < timeB;  // count 50
    }
    if (fromB >= 0) {  // count 1
        if (timeB == start)  // count 600
            return b.mAtEnd;  // count 1
        return false;  // count 50
    }
    return timeA < timeB;  // count 1
}
