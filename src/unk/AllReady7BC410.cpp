// Whether an active object with its flag set has a non-empty list whose items all report
// ready (vtable +0x28). Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/VirtualSlots.h"

struct Item : VirtualSlots<5> {
    virtual bool IsReady();  // +0x28
};

struct ItemRef {
    u64 mKey;
    Item* mItem;  // 0x8
};

struct Owner {
    u8 unk00[0x1C];
    u8 mFlags;            // 0x1C
    u8 unk1D[0x88 - 0x1D];
    s32 mCount;           // 0x88
    ItemRef* mItems;  // 0x90
    u8 unk98[8];
    s32 mEnabled;         // 0xA0

    bool AllReady() __asm__("_ZN11Owner7BC4108AllReadyEv");  // 0x71007BC410
};

// M: the pointer and the count swap registers, and the early false return is duplicated instead of
// branching to the shared return
// 0x71007BC410
[[gnu::cold]] bool Owner::AllReady() {  // hot
    bool ready = false;
    if (IsActiveState(mFlags) && mEnabled != 0) {
        for (ItemRef *it = mItems, *end = it + mCount; it != end; ++it) {
            ready = it->mItem->IsReady();
            if (!ready)
                break;
        }
    }
    return ready;
}
