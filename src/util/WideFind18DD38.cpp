// 0x710018DD38: position of the u16 sequence [needle, needleEnd) in [first, last) (iterators are an owner
// and an index into its character array), -1 when it does not occur, 0 for an empty needle. Names are guesses.
// Status M: tools/synth/WideFind18DD38.py, equiv.py --real --no-step-in REAL-EQUAL (100 % of the original, 64 % of
// the compiled code, which unswitches the owner checks into more loops); mutants 17/24 caught, the 3 executed
// survivors switch between those equivalent loops.
#include "types.h"

struct WideBuf18DD38 {
    const u16* mData;
};

struct WideIter18DD38 {
    const WideBuf18DD38* mOwner;
    s64 mIndex;

    u16 operator*() const { return mOwner->mData[mIndex]; }
    WideIter18DD38& operator++() {
        ++mIndex;
        return *this;
    }
    bool operator==(const WideIter18DD38& o) const { return mOwner == o.mOwner && mIndex == o.mIndex; }
    bool operator!=(const WideIter18DD38& o) const { return !(*this == o); }
};

s64 WideFind18DD38(WideIter18DD38 first, WideIter18DD38 last, WideIter18DD38 needle, WideIter18DD38 needleEnd);  // 0x710018DD38

// 0x710018DD38
s64 WideFind18DD38(WideIter18DD38 first, WideIter18DD38 last, WideIter18DD38 needle, WideIter18DD38 needleEnd) {
    if (needle == needleEnd)
        return 0;
    s64 pos = 0;
    for (WideIter18DD38 it = first; it != last; ++it, ++pos) {
        if (*it != *needle)
            continue;
        WideIter18DD38 a = it;
        WideIter18DD38 b = needle;
        while (true) {
            if (++b == needleEnd)
                return pos;
            if (++a == last)
                return -1;
            if (*a != *b)
                break;
        }
    }
    return -1;
}
