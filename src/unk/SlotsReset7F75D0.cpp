// Destroys the type-erased objects held in a counted array of 0x40-byte slots (starting at +0x40) and
// clears their implementation pointers. Names are guesses.
#include "types.h"

struct Slot7F75D0;

struct SlotImpl7F75D0 {
    virtual void Unk00();
    virtual void Destroy(Slot7F75D0* slot);  // +0x08
};

struct Slot7F75D0 {
    u8 mStorage[8];          // 0x00
    SlotImpl7F75D0* mImpl;   // 0x08
    u8 _10[0x30];
};

struct Slots7F75D0 {
    s32 mCount;              // 0x00
    u8 _04[0x3C];
    Slot7F75D0 mSlots[1];    // 0x40, mCount of them
};

void SlotsReset7F75D0(Slots7F75D0* self);  // 0x71007F75D0

// m: block layout; the original sets up the frame before the count check and places the loop after
// the return
// 0x71007F75D0
[[gnu::cold]] void SlotsReset7F75D0(Slots7F75D0* self) {  // hot 1
    for (s64 i = 0; i < self->mCount; ++i) {
        Slot7F75D0* s = &self->mSlots[i];
        if (s->mImpl)
            s->mImpl->Destroy(s);
        s->mImpl = nullptr;
    }
}
