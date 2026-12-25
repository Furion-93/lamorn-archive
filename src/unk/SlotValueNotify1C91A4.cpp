// Sets a per-slot value and notifies the slot's listener chain when it changes: the first listener
// gets the new value, the others get -1. Names are guesses.
#include "types.h"

class Listener1C91A4;

struct ListenerNode1C91A4 {
    u8 _0[0x10];
    ListenerNode1C91A4* mNext;                     // 0x10
    Listener1C91A4* mObj;                          // 0x18
    void (Listener1C91A4::*mFn)(const s32* value);  // 0x20
};

struct ListenerSlot1C91A4 {
    ListenerNode1C91A4* mHead;
    u64 _8[2];
};

struct SlotValues1C91A4 {
    u8 _0[0x2520];
    ListenerSlot1C91A4 mSlots[(0x271C - 0x2520) / 0x18];  // 0x2520
    u8 _2718[0x271C - 0x2520 - (0x271C - 0x2520) / 0x18 * 0x18];
    s32 mValues[1];                                       // 0x271C

    void SetValue(s32 slot, const s32* value);  // 0x71001C91A4
};

// M: block layout of the listener loop (the virtual/non-virtual member call join) differs.
// 0x71001C91A4
void SlotValues1C91A4::SetValue(s32 slot, const s32* value) {
    s32 v = *value;
    if (v != mValues[slot]) {
        if (ListenerNode1C91A4* node = mSlots[slot].mHead) {
            ListenerNode1C91A4* next = node->mNext;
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
