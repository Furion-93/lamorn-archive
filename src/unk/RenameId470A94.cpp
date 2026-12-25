// Replaces id `from` with `to` on a node tree: recurses into the children of the attached group,
// then, if the node's own id matches, rewrites it and the ids of all entries. Names are guesses.
#include "types.h"

struct Node470A94;

struct Id470A94 {
    u32 mValue;
};

struct Entry470A94 {
    u8 unk00[0xC];
    Id470A94 mId;  // 0xC
};

struct Slot470A94 {
    u8 unk00[0x20];
    Entry470A94* mEntry;  // 0x20
};

struct Child470A94 {
    Node470A94* mNode;
    u64 unk08;
};

struct Group470A94 {
    s32 mCount;  // 0x0
    u8 unk04[0x200 - 0x4];
    Slot470A94* mSlots;  // 0x200
    u8 unk208[0x610 - 0x208];
    s32 mChildCount;  // 0x610
    u8 unk614[4];
    Child470A94 mChildren[1];  // 0x618
};

struct Node470A94 {
    s32 mCount;  // 0x0
    u8 unk04[4];
    Slot470A94* mSlots;  // 0x8
    u8 unk10[0x10];
    Group470A94* mGroup;  // 0x20
    u8 unk28[0x148 - 0x28];
    Id470A94 mId;  // 0x148

    s32 Count() const { return mGroup && mGroup->mCount != 0 ? mGroup->mCount : mCount; }
    Slot470A94* Slots() const { return mGroup && mGroup->mCount != 0 ? mGroup->mSlots : mSlots; }

    void RenameId(Id470A94 from, Id470A94 to);  // 0x7100470A94
};

// M: the group loop is laid out inline instead of after the ret (the sample profile leaves the
// group branch unweighted) and the ids are zero-extended with mov instead of and
// 0x7100470A94
void Node470A94::RenameId(Id470A94 from, Id470A94 to) {
    if (mGroup) {
        for (s64 i = 0; i < mGroup->mChildCount; ++i)  // cold
            mGroup->mChildren[i].mNode->RenameId(from, to);  // cold
    }  // warm 1
    if (mId.mValue != from.mValue)
        return;
    mId = to;
    for (s64 i = 0; i < Count(); ++i) {
        Entry470A94* e = Slots()[i].mEntry;
        if (e)
            e->mId = to;
    }
}
