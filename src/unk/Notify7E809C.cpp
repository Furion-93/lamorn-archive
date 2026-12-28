// Passes the record at +0x40 to the handler at +0x48 with a flag set for kind 0xD8 entries whose value at
// +0x1EC is below 2 or whose handle at +0x9C is set. Same layout as Entry (0x71007B8538); names are
// guesses.
#include "types.h"

class Handler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Handle(void* record, bool flag);  // +0x10
};

struct Entry {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mRecord[8];             // 0x40
    Handler* mHandler;   // 0x48
    u8 _50[0x9C - 0x50];
    s32 mHandle;  // 0x9C
    u8 _A0[0x1EC - 0xA0];
    f32 mValue;  // 0x1EC

    void Notify() __asm__("_ZN11Entry7E809C6NotifyEv");  // 0x71007E809C
};

// 0x71007E809C
void Entry::Notify() {  // hot
    bool flag;
    if ((mKind & 0xF8) != 0xD8)
        flag = false;  // warm 2
    else if (mValue < 2.0f)
        flag = true;
    else
        flag = mHandle != -1;  // warm 3
    Handler* h = mHandler;
    if (!h)
        return;  // warm 1
    h->Handle(mRecord, flag);
}
