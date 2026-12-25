// Whether an object in state 0x1B with its flag set has a non-empty list whose items all report
// ready (vtable +0x28). Names are guesses.
#include "types.h"

struct Item7BC410 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool IsReady();  // +0x28
};

struct ItemRef7BC410 {
    u64 mKey;
    Item7BC410* mItem;  // 0x8
};

struct Owner7BC410 {
    u8 unk00[0x1C];
    u8 mState;            // 0x1C, state in the top 5 bits
    u8 unk1D[0x88 - 0x1D];
    s32 mCount;           // 0x88
    ItemRef7BC410* mItems;  // 0x90
    u8 unk98[8];
    s32 mEnabled;         // 0xA0

    bool AllReady();  // 0x71007BC410
};

// M: the pointer and the count swap registers, and the early false return is duplicated instead of
// branching to the shared return
// 0x71007BC410
[[gnu::cold]] bool Owner7BC410::AllReady() {  // hot
    bool ready = false;
    if ((mState & 0xF8) == 0xD8 && mEnabled != 0) {
        for (ItemRef7BC410 *it = mItems, *end = it + mCount; it != end; ++it) {
            ready = it->mItem->IsReady();
            if (!ready)
                break;
        }
    }
    return ready;
}
