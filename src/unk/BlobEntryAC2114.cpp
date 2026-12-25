// Looks up a 40-byte entry in a serialized blob: an index table maps the id to a group (top 4 bits) and
// an index into that group's array. Offsets are relative to their containing header. Names are guesses.
#include "types.h"

struct EntryAC2114 {
    u8 mUnk00[0x28];
};

struct GroupAC2114 {
    u32 mCount;  // 0x00
    u32 mUnk04;
    EntryAC2114 mEntries[1];  // 0x08
};

struct GroupsAC2114 {
    u8 mUnk00[4];
    u16 mGroupCount;  // 0x04
    u8 mUnk06[0x22];
    s32 mGroupOffsets[16];  // 0x28
};

struct BlobAC2114 {
    u16 mCount;        // 0x00
    u16 mIndexOffset;  // 0x02
    s32 mGroupsOffset; // 0x04
};

static inline GroupsAC2114* GetGroups(BlobAC2114* b) {
    s32 off = b->mGroupsOffset;
    return off ? (GroupsAC2114*)((u8*)b + off) : nullptr;
}

EntryAC2114* FindEntryAC2114(BlobAC2114* blob, u32 id);  // 0x7100AC2114

// M: the original keeps the null-select of the group table next to the offset test (cbz); clang folds it
// 0x7100AC2114
EntryAC2114* FindEntryAC2114(BlobAC2114* blob, u32 id) {
    if (blob->mCount <= id)
        return nullptr;
    EntryAC2114* r = nullptr;
    GroupsAC2114* groups = GetGroups(blob);
    if (blob->mGroupsOffset) {
        u32 v = ((u32*)((u8*)blob + blob->mIndexOffset))[id];  // cold
        u32 g = v >> 28;  // cold
        if (g < groups->mGroupCount) {  // cold
            GroupAC2114* group = (GroupAC2114*)((u8*)groups + groups->mGroupOffsets[g]);
            u32 idx = v & 0xFFFFFFF;
            r = group->mCount > idx ? &group->mEntries[idx] : nullptr;
        }
    }
    return r;
}
