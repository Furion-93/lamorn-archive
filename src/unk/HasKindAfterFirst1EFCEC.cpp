// Whether an item other than the last has kind 1 (low 7 bits of byte 1). Names are guesses.
#include "types.h"

struct Item {
    u8 mUnk00;
    u8 mKind : 7;  // 0x01
    u8 mFlag : 1;
    u8 unk02[6];
};

struct List {
    u8 unk00[0x20];
    s32 mCount;         // 0x20
    Item* mItems;  // 0x28

    bool Kind1BeforeLast() const __asm__("_ZNK10List1EFCEC15Kind1BeforeLastEv");  // 0x71001EFCEC
};

// M: the original runs the loop on 32-bit counters (index + 1) and puts the empty return last.
// 0x71001EFCEC
bool List::Kind1BeforeLast() const {
    s32 i = 0;
    for (; i < mCount - 1; i++) {
        if (mItems[i].mKind == 1)  // warm 300
            break;  // warm 300
    }
    return i < mCount - 1;
}
