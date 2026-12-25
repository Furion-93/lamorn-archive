// Move constructor of a pair of linked slots (value, link that points at itself when unlinked, two
// counters cleared in the source, a payload) plus a trailing u32. Names are guesses.
#include "types.h"

struct LinkedSlotEFF8B0 {
    u64 mValue;                // 0x00
    LinkedSlotEFF8B0* mLink;   // 0x08
    s32 mA;                    // 0x10
    s32 mB;                    // 0x14
    u64 mC;                    // 0x18
    struct Tail {
        u8 b[11];
    } mTail;                   // 0x20
};

struct SlotPairEFF8B0 {
    LinkedSlotEFF8B0 mFirst;   // 0x00
    LinkedSlotEFF8B0 mSecond;  // 0x30
    u32 mUnk60;                // 0x60

    SlotPairEFF8B0(SlotPairEFF8B0&& o);  // 0x7100EFF8B0
};

// the slot moves are written out so that their rare link cases can be marked
// 0x7100EFF8B0
SlotPairEFF8B0::SlotPairEFF8B0(SlotPairEFF8B0&& o) {
    mFirst.mValue = o.mFirst.mValue;
    mFirst.mLink = nullptr;
    if (LinkedSlotEFF8B0* link = o.mFirst.mLink) {
        if (link == &o.mFirst) {  // cold
            mFirst.mLink = &mFirst;  // cold
        } else {
            o.mFirst.mLink = &o.mFirst;  // cold
            mFirst.mLink = link;  // cold
        }
    } else {
        o.mFirst.mLink = &o.mFirst;
    }
    mFirst.mA = o.mFirst.mA;
    mFirst.mB = o.mFirst.mB;
    mFirst.mC = o.mFirst.mC;
    o.mFirst.mA = 0;
    o.mFirst.mB = 0;
    o.mFirst.mC = 0;
    mFirst.mTail = o.mFirst.mTail;
    mSecond.mValue = o.mSecond.mValue;
    mSecond.mLink = nullptr;
    if (LinkedSlotEFF8B0* link = o.mSecond.mLink) {
        if (link == &o.mSecond) {  // cold
            mSecond.mLink = &mSecond;  // cold
        } else {
            o.mSecond.mLink = &o.mSecond;  // cold
            mSecond.mLink = link;  // cold
        }
    } else {
        o.mSecond.mLink = &o.mSecond;
    }
    mSecond.mA = o.mSecond.mA;
    mSecond.mB = o.mSecond.mB;
    mSecond.mC = o.mSecond.mC;
    o.mSecond.mA = 0;
    o.mSecond.mB = 0;
    o.mSecond.mC = 0;
    mSecond.mTail = o.mSecond.mTail;
    mUnk60 = o.mUnk60;
}
