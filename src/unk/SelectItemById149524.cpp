// Makes the item with an id the current one, searching three item lists in turn; no match clears
// it (empty pointer on the shared empty owner). Names are guesses.
#include "util/SharedPtr.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct SelectableItem {
    u8 unk00[0xC];
    u32 mId;  // 0x0C
};

struct SelectableNode {
    SelectableNode* mPrev;   // 0x00
    SelectableNode* mNext;   // 0x08
    SelectableItem* mItem;   // 0x10
    RefCounted* mOwner;      // 0x18
};

struct SelectableList {
    SelectableNode* mFirst;  // 0x00
    SelectableNode* mEnd;    // 0x08
};

struct ItemSelection {
    u8 unk000[0x10];
    TSharedPtr<SelectableItem> mCurrent;  // 0x10
    u8 unk020[0x10];
    SelectableList mListA;  // 0x30
    u8 unk040[0x528];
    SelectableList mListB;  // 0x568
    u8 unk578[0x528];
    SelectableList mListC;  // 0xAA0

    void Select(const u32* id);  // 0x7100149524
};

static inline TSharedPtr<SelectableItem> Shared(SelectableItem* item, RefCounted* owner) {
    owner->AddRef();
    return TSharedPtr<SelectableItem>(item, owner, TSharedPtr<SelectableItem>::AdoptTag{});
}

static inline TSharedPtr<SelectableItem> FindItem(ItemSelection* self, const u32* id) {
    for (SelectableNode* n = self->mListA.mFirst; n != self->mListA.mEnd; n = n->mNext)
        if (n->mItem->mId == *id)
            return Shared(n->mItem, n->mOwner);
    for (SelectableNode* n = self->mListB.mFirst; n != self->mListB.mEnd; n = n->mNext)
        if (n->mItem->mId == *id)
            return Shared(n->mItem, n->mOwner);
    for (SelectableNode* n = self->mListC.mFirst; n != self->mListC.mEnd; n = n->mNext)
        if (n->mItem->mId == *id)
            return Shared(n->mItem, n->mOwner);
    return Shared(nullptr, &gEmptyKeyedObject);
}

// m: register choice and the placement of the cold release blocks differ
// 0x7100149524
void ItemSelection::Select(const u32* id) {
    TSharedPtr<SelectableItem> found = FindItem(this, id);  // hot 100000
    if (mCurrent.mPtr != found.mPtr) {
        if (__atomic_sub_fetch(&mCurrent.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            mCurrent.mOwner->Destroy();  // cold
        mCurrent.mPtr = found.mPtr;  // cold
        mCurrent.mOwner = found.mOwner;  // cold
        mCurrent.mOwner->AddRef();  // cold
    }
}  // inline ~TSharedPtr
