// Collects the indices of the owner's 28-byte pair entries (+0x100 count, +0x104 entries) whose
// selected component is enabled and active. Names are guesses.
#include "types.h"

struct EntityWorld;

struct HandlePair810680 {
    u32 mFirst;
    u32 mSecond;
};

struct PairSelector810680;

void* SelectedComponent810680(PairSelector810680* self, EntityWorld* world,
                              const HandlePair810680* pair);  // 0x7100810680

struct ComponentA7225C {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C, 0xD8 in the top five bits: enabled and active
};

struct PairEntryA7225C {
    HandlePair810680 mPair;  // 0x00
    u8 _08[0x14];
};

struct IndexListA7225C {
    s32 mCount;     // 0x00
    u32 mItems[1];  // 0x04, the real length is not known
};

struct OwnerA7225C {
    u8 _00[0x100];
    s32 mCount;                  // 0x100
    PairEntryA7225C mEntries[1]; // 0x104, the real length is not known

    void ActivePairs(EntityWorld* world, IndexListA7225C* out);  // 0x7100A7225C
};

// M: scheduling only: the item pointer (out + 4) is set up after the division constant
// (original before)
// 0x7100A7225C
void OwnerA7225C::ActivePairs(EntityWorld* world, IndexListA7225C* out) {  // hot
    s32 n = mCount;
    if (n == 0)
        return;
    u32* items = out->mItems;
    asm volatile("" : "+r"(items));
    PairEntryA7225C* e = mEntries;
    PairEntryA7225C* end = e + n;
#pragma clang loop unroll(disable)
    do {
        ComponentA7225C* c =
            (ComponentA7225C*)SelectedComponent810680((PairSelector810680*)this, world, &e->mPair);
        if (c && (c->mFlags & 0xF8) == 0xD8) {
            items[out->mCount] = (u32)(e - mEntries);
            out->mCount++;
        }
    } while (++e != end);
}
