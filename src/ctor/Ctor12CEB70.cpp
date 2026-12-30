// The order of two moments in a loop that starts at a given time. Names are guesses.
#include "types.h"

struct Moment12CEB70 {
    bool mAtEnd;  // 0x00, belongs to the end of the loop, if it lies exactly at the start
    u8 mPad01[7];
    u64 mTime;  // 0x08
};
struct Loop12CEB70 {
    u8 mPad00[0x30];
    u64 mStart;  // 0x30
};
struct Before12CEB70 {
    const Loop12CEB70* mLoop;
};

u32 Fn_71012CEB70(const Before12CEB70* self, const Moment12CEB70& a, const Moment12CEB70& b) __asm__("Fn_71012CEB70");

// 0x71012CEB70
[[gnu::cold]] u32 Fn_71012CEB70(const Before12CEB70* self, const Moment12CEB70& a, const Moment12CEB70& b) {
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
            if (fromB < 0)  // count 600
                return !a.mAtEnd;  // count 1
            if (timeB != timeA)
                return !a.mAtEnd;
            return !a.mAtEnd && b.mAtEnd;
        }
        if (fromB < 0)
            return true;
        if (timeB == start)  // count 700
            return b.mAtEnd;  // count 1
        return timeA < timeB;
    }
    if (fromB >= 0) {
        if (timeB == start)
            return b.mAtEnd;  // count 437
        return false;
    }
    return timeA < timeB;
}
