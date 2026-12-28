// Sets a per-slot value and notifies the slot's listener chain when it changes: the first listener
// gets the new value, the others get -1. Names are guesses.
#include "types.h"

class Listener;

struct ListenerNode {
    u8 _0[0x10];
    ListenerNode* mNext;                     // 0x10
    Listener* mObj;                          // 0x18
    void (Listener::*mFn)(const s32* value);  // 0x20
};

struct ListenerSlot {
    ListenerNode* mHead;
    u64 _8[2];
};

struct SlotValues {
    u8 _0[0x2520];
    ListenerSlot mSlots[(0x271C - 0x2520) / 0x18];  // 0x2520
    u8 _2718[0x271C - 0x2520 - (0x271C - 0x2520) / 0x18 * 0x18];
    s32 mValues[1];                                       // 0x271C

    void SetValue(s32 slot, const s32* value) __asm__("_ZN16SlotValues1C91A48SetValueEiPKi");  // 0x71001C91A4
};

// M: block layout of the listener loop (the virtual/non-virtual member call join) differs.
// 0x71001C91A4
void SlotValues::SetValue(s32 slot, const s32* value) {
    s32 v = *value;
    if (v != mValues[slot]) {
        if (ListenerNode* node = mSlots[slot].mHead) {
            ListenerNode* next = node->mNext;
            s32 arg = v;
            (node->mObj->*node->mFn)(&arg);
            for (node = next; node;) {
                next = node->mNext;
                arg = -1;
                (node->mObj->*node->mFn)(&arg);
                node = next;
            }
            v = *value;
        }
    }
    mValues[slot] = v;
}
