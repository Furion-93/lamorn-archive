// Looks an id up in a table of up to 20 slots, filled from the front (+0x1C slots) and from the back
// (+0x1E slots), each with a 128-bit mask of the ids it handles; the first slot whose handler knows
// the id gives a value, which counts only when it is set in the caller's mask. 0xFFFF otherwise.
// Names are guesses.
#include "types.h"

struct Bits128D990A0 {
    u64 w[2];
    bool Test(size_t i) const { return (w[i / 64] & (1ull << (i % 64))) != 0; }
};

struct KeyD990A0 {
    u32 mUnk00;
    s32 mId;  // 0x04
};

class SlotHandlerD990A0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual const u32* Find(s32 id);  // +0x40
};

struct SlotTableD990A0 {
    u8 _00[8];
    Bits128D990A0 mIds;              // 0x08
    u8 _18[4];
    u16 mFrontCount;                 // 0x1C
    u16 mBackCount;                  // 0x1E
    Bits128D990A0 mSlotIds[20];      // 0x20
    SlotHandlerD990A0* mSlots[20];   // 0x160

    u32 Lookup(const KeyD990A0* key, const u32* mask);  // 0x7100D990A0
};

static inline u32 CheckD990A0(const u32* v, const u32* mask) {
    if (*v <= 32 && ((*mask >> *v) & 1))
        return *v;
    return 0xFFFF;
}

// M: block layout and addressing. The original falls through from the found value into the epilogue,
// keeps the 0xFFFF block after it and rotates the back-slot loop differently (with the slot array
// base in a register); profile markers make it worse.
// 0x7100D990A0
u32 SlotTableD990A0::Lookup(const KeyD990A0* key, const u32* mask) {
    s32 id = key->mId;
    Bits128D990A0 ids = mIds;
    if (!ids.Test(id))
        return 0xFFFF;
    for (size_t i = 0; i < mFrontCount; i++) {
        if (mSlotIds[i].Test(id)) {
            if (const u32* v = mSlots[i]->Find(id))
                return CheckD990A0(v, mask);
        }
    }
    for (size_t k = 0; k < mBackCount; k++) {
        u32 i = 19 - k;
        if (mSlotIds[i].Test(id)) {
            if (const u32* v = mSlots[i]->Find(id))
                return CheckD990A0(v, mask);
        }
    }
    return 0xFFFF;
}
