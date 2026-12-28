// M: equiv.py --real --no-step-in on tools/synth/TakeMatching1055F8.py: REAL-EQUAL, 89 % / 75 %; a dropped done
// check, a dropped count decrement and a wrong alignment test are caught (DIFFERENT).
// 0x71001055F8: moves the first pending entry of a list of shared pointers that matches (key, a, b and an
// offset divisible by align) into *out and removes it (the last entry takes its place); an empty pointer
// when none matches. Names are guesses.
#include "util/PendingPtr1055F8.h"

struct Pending1055F8 {
    u8 mUnk000[0x108];
    u64 mOffset;  // 0x108
    u32 mA;       // 0x110
    u32 mB;       // 0x114
    u8 mUnk118[8];
    u64 mKey;     // 0x120
    u8 mUnk128[0x18];
    bool mDone;   // 0x140
};

struct PendingList {
    u8 mUnk000[0x238];
    s32 mCount;                 // 0x238
    PendingPtr1055F8* mItems;   // 0x240

    void EraseSwap(s32 index) {
        if (index == mCount)
            return;
        PendingPtr1055F8* last = &mItems[mCount - 1];
        if (&mItems[index] != last)
            mItems[index].MoveFrom(*last);  // inline MoveFrom
        mItems[mCount - 1].Release();  // inline Release
        mCount--;
    }
};

void TakeMatching1055F8(PendingPtr1055F8* out, PendingList* list, u32 a, u32 b, u64 key, u64 align)
    __asm__("_Z18TakeMatching1055F8P16PendingPtr1055F8P17PendingList1055F8jjmm");  // 0x71001055F8

// 0x71001055F8
void TakeMatching1055F8(PendingPtr1055F8* out, PendingList* list, u32 a, u32 b, u64 key, u64 align) {  // hot
    for (s32 i = 0; i < list->mCount; i++) {
        Pending1055F8* p = list->mItems[i].mPtr;
        if (p->mDone)
            continue;
        if (!((p->mKey == key) & (p->mA == a) & (p->mB == b)))
            continue;
        if (p->mOffset % align != 0)
            continue;
        out->Reset();
        out->MoveFrom(list->mItems[i]);  // inline MoveFrom
        list->EraseSwap(i);  // inline EraseSwap
        return;
    }
    out->Reset();
}
