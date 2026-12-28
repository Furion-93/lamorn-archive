// Builds a pair of small fixed arrays {count, up to two 16-byte items, value at +0x28} from two sources.
// Names are guesses.
#include "types.h"

struct Item {
    u64 mA;
    u64 mB;
};

struct SmallArray {
    s32 mCount;
    u32 mUnk04;
    Item mItems[2];  // 0x08
    u32 mValue;      // 0x28
    u32 mUnk2C;

};

struct PairD5CEC4 {
    SmallArray mFirst;   // 0x00
    SmallArray mSecond;  // 0x30

    PairD5CEC4(const SmallArray& first, const SmallArray& second)
        __asm__("_ZN10PairD5CEC4C2ERK16SmallArrayD5CEC4S2_");  // 0x7100D5CEC4
};

// 0x7100D5CEC4
PairD5CEC4::PairD5CEC4(const SmallArray& first, const SmallArray& second) {  // hot
    s64 leftmFirst = first.mCount;
    mFirst.mCount = leftmFirst;
    if (leftmFirst) {
        Item* dst = mFirst.mItems;  // warm 1
        const Item* src = first.mItems;  // cold
#pragma nounroll
        do {  // cold
            *dst++ = *src++;  // cold
        } while (--leftmFirst);  // cold
    }
    mFirst.mValue = first.mValue;
    s64 leftmSecond = second.mCount;
    mSecond.mCount = leftmSecond;
    if (leftmSecond) {
        Item* dst = mSecond.mItems;  // warm 1
        const Item* src = second.mItems;  // cold
#pragma nounroll
        do {  // cold
            *dst++ = *src++;  // cold
        } while (--leftmSecond);  // cold
    }
    mSecond.mValue = second.mValue;
}
