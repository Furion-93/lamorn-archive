// Looks an id up in a table of up to 20 slots, filled from the front (+0x1C slots) and from the back
// (+0x1E slots), each with a 128-bit mask of the ids it handles; the first slot whose handler knows
// the id gives a value, which counts only when it is set in the caller's mask. 0xFFFF otherwise.
// Names are guesses.
#include "types.h"

struct Bits128 {
    u64 w[2];
    bool Test(size_t i) const { return (w[i / 64] & (1ull << (i % 64))) != 0; }
};

struct Key {
    u32 mUnk00;
    s32 mId;  // 0x04
};

class SlotHandler {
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

struct SlotTable {
    u8 _00[8];
    Bits128 mIds;             // 0x08
    u8 _18[4];
    u16 mFrontCount;          // 0x1C
    u16 mBackCount;           // 0x1E
    Bits128 mSlotIds[20];     // 0x20
    SlotHandler* mSlots[20];  // 0x160

    u32 Lookup(const Key* key, const u32* mask)
        __asm__("_ZN15SlotTableD990A06LookupEPK9KeyD990A0PKj");  // 0x7100D990A0
};

static inline u32 Check(const u32* v, const u32* mask) {
    if (*v <= 32 && ((*mask >> *v) & 1))
        return *v;
    return 0xFFFF;
}

// M: block layout and addressing. The original falls through from the found value into the epilogue,
// keeps the 0xFFFF block after it and rotates the back-slot loop differently (with the slot array
// base in a register); profile markers make it worse.
// 0x7100D990A0
u32 SlotTable::Lookup(const Key* key, const u32* mask) {
    s32 id = key->mId;
    Bits128 ids = mIds;
    if (!ids.Test(id))
        return 0xFFFF;
    for (size_t i = 0; i < mFrontCount; i++) {
        if (mSlotIds[i].Test(id)) {
            if (const u32* v = mSlots[i]->Find(id))
                return Check(v, mask);
        }
    }
    for (size_t k = 0; k < mBackCount; k++) {
        u32 i = 19 - k;
        if (mSlotIds[i].Test(id)) {
            if (const u32* v = mSlots[i]->Find(id))
                return Check(v, mask);
        }
    }
    return 0xFFFF;
}
