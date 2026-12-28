// The handle stored for an id in a table with parallel arrays (0x14-byte entries with the id first,
// handles with -1 for unused slots); kParamDefault (-1) when the id is not there. Names are guesses.
#include "game/EntityHandle.h"
#include "types.h"

extern const u32 kParamDefault7C0508 __asm__("kParamDefault");  // 0x71013CE3C0

struct Entry {
    u32 mId;
    u8 _04[0x10];
};

struct Table {
    s32 mCount;       // 0x000
    u8 _004[0x2F0 - 4];
    Entry* mEntries;  // 0x2F0
    u8 _2F8[0x3A8 - 0x2F8];
    u32* mHandles;    // 0x3A8
};

u32 HandleById(const Table& t, const u32& id) __asm__("_Z16HandleById7C0508RK11Table7C0508RKj");  // 0x71007C0508

static inline const u32& HandleAt(const Table& t, s32 i) {
    return i < 0 ? kParamDefault7C0508 : t.mHandles[i];
}

// M: the original reads the count zero-extended, tests the index with tst #0x80000000 and keeps the
// not-found address in another block
// 0x71007C0508
[[gnu::cold]] u32 HandleById(const Table& t, const u32& id) {
    const u32* r = &kParamDefault7C0508;
    for (s64 i = 0; i < t.mCount; ++i) {
        if (t.mHandles[i] != kNullHandle && t.mEntries[i].mId == id) {
            r = &HandleAt(t, i);
            break;
        }
    }
    return *r;
}
