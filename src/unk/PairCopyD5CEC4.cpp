// Builds a pair of small fixed arrays {count, up to two 16-byte items, value at +0x28} from two sources.
// Names are guesses.
#include "types.h"

struct ItemD5CEC4 {
    u64 mA;
    u64 mB;
};

struct SmallArrayD5CEC4 {
    s32 mCount;
    u32 mUnk04;
    ItemD5CEC4 mItems[2];  // 0x08
    u32 mValue;            // 0x28
    u32 mUnk2C;

};

struct PairD5CEC4 {
    SmallArrayD5CEC4 mFirst;   // 0x00
    SmallArrayD5CEC4 mSecond;  // 0x30

    PairD5CEC4(const SmallArrayD5CEC4& first, const SmallArrayD5CEC4& second);  // 0x7100D5CEC4
};

// 0x7100D5CEC4
PairD5CEC4::PairD5CEC4(const SmallArrayD5CEC4& first, const SmallArrayD5CEC4& second) {  // hot
    s64 leftmFirst = first.mCount;
    mFirst.mCount = leftmFirst;
    if (leftmFirst) {
        ItemD5CEC4* dst = mFirst.mItems;  // warm 1
        const ItemD5CEC4* src = first.mItems;  // cold
#pragma nounroll
        do {  // cold
            *dst++ = *src++;  // cold
        } while (--leftmFirst);  // cold
    }
    mFirst.mValue = first.mValue;
    s64 leftmSecond = second.mCount;
    mSecond.mCount = leftmSecond;
    if (leftmSecond) {
        ItemD5CEC4* dst = mSecond.mItems;  // warm 1
        const ItemD5CEC4* src = second.mItems;  // cold
#pragma nounroll
        do {  // cold
            *dst++ = *src++;  // cold
        } while (--leftmSecond);  // cold
    }
    mSecond.mValue = second.mValue;
}
