// The handle stored for an id in a table with parallel arrays (0x14-byte entries with the id first,
// handles with -1 for unused slots); kParamDefault (-1) when the id is not there. Names are guesses.
#include "types.h"

extern const u32 kParamDefault7C0508 __asm__("kParamDefault");  // 0x71013CE3C0

struct Entry7C0508 {
    u32 mId;
    u8 _04[0x10];
};

struct Table7C0508 {
    s32 mCount;               // 0x000
    u8 _004[0x2F0 - 4];
    Entry7C0508* mEntries;    // 0x2F0
    u8 _2F8[0x3A8 - 0x2F8];
    u32* mHandles;            // 0x3A8
};

u32 HandleById7C0508(const Table7C0508& t, const u32& id);  // 0x71007C0508

static inline const u32& HandleAt7C0508(const Table7C0508& t, s32 i) {
    return i < 0 ? kParamDefault7C0508 : t.mHandles[i];
}

// M: the original reads the count zero-extended, tests the index with tst #0x80000000 and keeps the
// not-found address in another block
// 0x71007C0508
[[gnu::cold]] u32 HandleById7C0508(const Table7C0508& t, const u32& id) {
    const u32* r = &kParamDefault7C0508;
    for (s64 i = 0; i < t.mCount; ++i) {
        if (t.mHandles[i] != 0xFFFFFFFF && t.mEntries[i].mId == id) {
            r = &HandleAt7C0508(t, i);
            break;
        }
    }
    return *r;
}
