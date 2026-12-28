// Returns a kind-4 reference to the id in a slot of an array of references; an empty slot falls back
// to a level (1..5, 0 = none) taken from one of two counters of the owner, chosen by its flags bits 28
// and 29. Names are guesses.
#include "types.h"

// {id, kind}: returned through memory (not trivially destructible), as in SlotRefSetA5B6E8.cpp
struct KindRef {
    u32 mId;
    u32 mKind;
    ~KindRef() {}
};

u32 KindRefId(const KindRef* ref) __asm__("Fn_710054FF1C");  // 0 = empty
KindRef MakeKind4Ref(u32 id) __asm__("Fn_71006B9CA4");

struct KindRefSlots {
    u32 unk00;
    KindRef mSlots[1];  // 0x04
};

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
    if (v == 0xFFFFFFFF)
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
