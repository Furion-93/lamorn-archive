#pragma once
// Three groups of shared items in linked lists, searched by the item's id; the context has those of the levels
// (+0x6F0260). Names are guesses.
#include "util/SharedPtr.h"

struct CharacterList;

struct IdItem {
    u8 mUnk00[0xC];
    u32 mId;  // 0x0C
    u8 _10[0xA0 - 0x10];
    CharacterList* mLeftBehind;  // 0xA0, of a level: characters without a renderer whose effects have not ended yet
};
OFFSET_ASSERT(IdItem, mLeftBehind, 0xA0);

struct IdItemNode {
    u64 mUnk00;
    IdItemNode* mNext;          // 0x08
    TSharedPtr<IdItem> mItem;   // 0x10
};

struct IdItemGroup {
    IdItemNode* mFirst;  // 0x00
    IdItemNode* mEnd;    // 0x08, sentinel
    u8 mUnk10[0x538 - 0x10];
};

struct IdItemGroups {
    u8 mUnk00[0x30];
    IdItemGroup mGroups[3];  // 0x30

    TSharedPtr<IdItem> Find(const u32* id) const;  // 0x71002E1498
};

// profile: _ZL8FindItemPK12IdItemGroupsj
[[gnu::always_inline]] static inline TSharedPtr<IdItem> FindItem(const IdItemGroups* groups, u32 id) {
    for (int g = 0; g < 3; g++)
        for (IdItemNode* n = groups->mGroups[g].mFirst; n != groups->mGroups[g].mEnd; n = n->mNext)
            if (n->mItem.mPtr->mId == id)
                return n->mItem;
    return TSharedPtr<IdItem>();
}
