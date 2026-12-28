// Destroys the type-erased objects held in a counted array of 0x40-byte slots (starting at +0x40) and
// clears their implementation pointers. Names are guesses.
#include "types.h"

struct Slot;

struct SlotImpl {
    virtual void Unk00();
    virtual void Destroy(Slot* slot);  // +0x08
};

struct Slot {
    u8 mStorage[8];   // 0x00
    SlotImpl* mImpl;  // 0x08
    u8 _10[0x30];
};

struct Slots {
    s32 mCount;      // 0x00
    u8 _04[0x3C];
    Slot mSlots[1];  // 0x40, mCount of them
};

void SlotsReset(Slots* self) __asm__("_Z16SlotsReset7F75D0P11Slots7F75D0");  // 0x71007F75D0

// m: block layout; the original sets up the frame before the count check and places the loop after
// the return
// 0x71007F75D0
[[gnu::cold]] void SlotsReset(Slots* self) {  // hot 1
    for (s64 i = 0; i < self->mCount; ++i) {
        Slot* s = &self->mSlots[i];
        if (s->mImpl)
            s->mImpl->Destroy(s);
        s->mImpl = nullptr;
    }
}
