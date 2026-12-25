// True when an active entry (flag +0x34) with the given id (+0x14) is in the owner's entry array.
// Names are guesses.
#include "types.h"

struct Entry1264000 {
    u8 mUnk00[0x14];
    u32 mId;       // 0x14
    u8 mUnk18[0x1C];
    u8 mActive;    // 0x34
    u8 mUnk35[3];
};
static_assert(sizeof(Entry1264000) == 0x38);

struct Owner1264000 {
    u8 mUnk00[0x80];
    s32 mCount;                // 0x80
    u8 mUnk84[0x260 - 0x84];
    Entry1264000* mEntries;    // 0x260

    bool HasActive(const u32& id);  // 0x7101264000
};

// M: loop induction differs (the original counts the remaining entries down and keeps ~index);
// the asm keeps the found index test like the original
// 0x7101264000
bool Owner1264000::HasActive(const u32& id) {
    s32 found = -1;
    s32 count = mCount;
    for (s32 i = 0; i < count; i++) {
        if (mEntries[i].mActive && mEntries[i].mId == id) {
            found = i;
            break;
        }
    }
    asm("" : "+r"(found));
    return found != -1;
}
