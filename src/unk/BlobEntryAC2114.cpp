// Looks up a 40-byte entry in a serialized blob: an index table maps the id to a group (top 4 bits) and
// an index into that group's array. Offsets are relative to their containing header. Names are guesses.
#include "types.h"
#include "util/AtOffset.h"

struct Entry {
    u8 mUnk00[0x28];
};

struct Group {
    u32 mCount;  // 0x00
    u32 mUnk04;
    Entry mEntries[1];  // 0x08
};

struct Groups {
    u8 mUnk00[4];
    u16 mGroupCount;  // 0x04
    u8 mUnk06[0x22];
    s32 mGroupOffsets[16];  // 0x28
};

struct Blob {
    u16 mCount;        // 0x00
    u16 mIndexOffset;  // 0x02
    s32 mGroupsOffset; // 0x04
};

static inline Groups* GetGroups(Blob* b) {
    s32 off = b->mGroupsOffset;
    return off ? AtOffset<Groups>(b, off) : nullptr;
}

Entry* FindEntry(Blob* blob, u32 id) __asm__("_Z15FindEntryAC2114P10BlobAC2114j");  // 0x7100AC2114

// M: the original keeps the null-select of the group table next to the offset test (cbz); clang folds it
// 0x7100AC2114
Entry* FindEntry(Blob* blob, u32 id) {
    if (blob->mCount <= id)
        return nullptr;
    Entry* r = nullptr;
    Groups* groups = GetGroups(blob);
    if (blob->mGroupsOffset) {
        u32 v = AtOffset<u32>(blob, blob->mIndexOffset)[id];  // cold
        u32 g = v >> 28;  // cold
        if (g < groups->mGroupCount) {  // cold
            Group* group = AtOffset<Group>(groups, groups->mGroupOffsets[g]);
            u32 idx = v & 0xFFFFFFF;
            r = group->mCount > idx ? &group->mEntries[idx] : nullptr;
        }
    }
    return r;
}
