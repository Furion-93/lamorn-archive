// Removing an entry from a slot's three parallel arrays (swap with the last). The slot table is an
// array of 0x50-byte records. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct EntryA {
    u64 w[3];
};
struct EntryB {
    u8 b[0x48];
};
struct EntrySlot {
    u8 mUnk[0x20];
    s32 mIdCount;    // 0x20
    s32* mIds;       // 0x28
    s32 mACount;     // 0x30
    EntryA* mA;      // 0x38
    s32 mBCount;     // 0x40
    EntryB* mB;      // 0x48
};
static_assert(sizeof(EntrySlot) == 0x50);

void RemoveSlotEntry(EntrySlot* slots, s32 id, u64 slot);  // 0x71001DD118

void RemoveSlotEntry(EntrySlot* slots, s32 id, u64 slot) {
    EntrySlot* s = &slots[slot & 0xFFFF];
    s32* it = s->mIds;
    s32* end = s->mIds + s->mIdCount;
    if (s->mIdCount) {
        for (s32 n = s->mIdCount; n; n--, it++) {
            if (*it == id)
                goto found;
        }
        return;
    }
found:
    if (it == end)
        return;
    s64 idx = it - s->mIds;
    if (it + 1 != end)
        *it = s->mIds[s->mIdCount - 1];
    s->mIdCount--;
    s = &slots[slot & 0xFFFF];
    if (idx != s->mACount) {
        EntryA* a = &s->mA[idx];
        if (a + 1 != s->mA + s->mACount)
            *a = s->mA[s->mACount - 1];
        s->mACount--;
    }
    s = &slots[slot & 0xFFFF];
    if (idx != s->mBCount) {
        EntryB* b = &s->mB[idx];
        if (b + 1 != s->mB + s->mBCount)
            memcpy(b, &s->mB[s->mBCount - 1], 0x44);
        s->mBCount--;
    }
}
