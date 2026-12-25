// Makes sure a function-local table of 1000 cleared 24-byte slots exists. Names are guesses.
#include "types.h"

struct Slot866160 {
    u32 mUsed;   // 0x00
    u64 mA;      // 0x08
    u64 mB;      // 0x10

};

struct SlotTable866160 {
    Slot866160 mSlots[1000];  // 0x0000
    u32 mCount;               // 0x5DC0
    u8 mFlag;                 // 0x5DC4
    u64 unk5DC8;
    u32 mNext;                // 0x5DD0

    SlotTable866160() {
        for (s64 i = 0; i < 1000; i++) {
            mSlots[i].mUsed = 0;
            mSlots[i].mA = 0;
            mSlots[i].mB = 0;
        }
        mCount = 0;
        mFlag = 0;
        mNext = 0;
    }
};

void InitSlotTable866160();  // 0x7100866160

// 0x7100866160
void InitSlotTable866160() {
    [[gnu::used]] static SlotTable866160 sTable;  // cold
}
