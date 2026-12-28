// Passes the record at +0x40 to the handler at +0x48 together with a flag that is set only for active
// entries with bit 6 of +0x9C set, +0xA0 clear and a non-zero +0xB8. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "unk/RecordHandler.h"

struct Entry {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mRecord[8];             // 0x40
    Handler* mHandler;   // 0x48
    u8 _50[0x9C - 0x50];
    u8 mBits;  // 0x9C
    u8 _9D[3];
    u8 mBusy;  // 0xA0
    u8 _A1[0xB8 - 0xA1];
    s32 mCount;  // 0xB8

    void Notify() __asm__("_ZN11Entry7B85386NotifyEv");  // 0x71007B8538
};

// m: block order (the original computes the record address first and puts the null-handler ret last)
// 0x71007B8538
void Entry::Notify() {  // hot
    Handler* h = mHandler;
    if (!h)
        return;  // warm 1
    bool flag;
    if (!IsActiveState(mFlags))
        flag = false;  // warm 10
    else
        flag = (mBits & 0x40) && !mBusy && mCount != 0;
    h->Handle(mRecord, flag);
}
