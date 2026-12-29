// Returns a kind-4 reference to the id in a slot of an array of references; an empty slot falls back
// to a level (1..5, 0 = none) taken from one of two counters of the owner, chosen by its flags bits 28
// and 29. Names are guesses.
#include "types.h"
#include "unk/KindRef.h"

static constexpr u32 kNoLevel = 0xFFFFFFFF;

struct LevelOwner {
    KindRef SlotRef(const KindRefSlots* slots, u32 index)
        __asm__("_ZN16LevelOwner8A6E887SlotRefEPK12KindRefSlotsj");  // 0x71008A6E88

    u8 unk000[0x960];
    u32 mLevelA;  // 0x960
    u8 unk964[4];
    u32 mLevelB;  // 0x968
    u8 unk96C[0xDBC - 0x96C];
    u32 mFlags;  // 0xDBC
};

static inline u32 LevelOf(u32 v) {
    if (v == kNoLevel)
        return 0;
    return v < 5 ? v + 1 : 0;
}

// M: the two out-of-line blocks (no flag: 0; bit 28: level A) are placed in the other order
// 0x71008A6E88
KindRef LevelOwner::SlotRef(const KindRefSlots* slots, u32 index) {
    u32 id = KindRefId(&slots->mSlots[index]);
    if (id == 0) {
        if (mFlags & (1u << 28))
            id = LevelOf(mLevelA);  // cold
        else if (mFlags & (1u << 29))
            id = LevelOf(mLevelB);  // warm 600
    }
    return MakeKind4Ref(id);
}
