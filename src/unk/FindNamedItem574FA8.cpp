// Looks up the item whose name matches the owner's key in a list of shared items (items of one type
// are skipped). Names are guesses.
#include "util/NameHash.h"
#include "util/SharedPtr.h"

struct NamedItem {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeHash();  // 0x10
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual void UnkE8();
    virtual void UnkF0();
    virtual void UnkF8();
    virtual void Unk100();
    virtual void Unk108();
    virtual const u32* GetName();  // 0x110
};

struct NamedItemList {
    u8 unk00[0xF0];
    s32 mCount;                    // 0xF0
    TSharedPtr<NamedItem>* mItems;  // 0xF8
};

struct ItemKey {
    u64 unk00;
    u32 mName;  // 0x08
};

struct NamedItemLookup {
    u64 unk00;
    ItemKey* mKey;          // 0x08
    u64 unk10;
    NamedItemList* mList;   // 0x18
};

static inline TSharedPtr<NamedItem> FindNamedItem(NamedItemLookup* l) {
    ItemKey* key = l->mKey;
    if (key->mName == kNoNameHash)
        return TSharedPtr<NamedItem>();  // cold
    NamedItemList* list = l->mList;
    for (TSharedPtr<NamedItem>*it = list->mItems, *end = it + list->mCount; it != end; ++it) {
        if ((*it)->GetTypeHash() == 0xE720399C)
            continue;
        if (*(*it)->GetName() == key->mName)
            return *it;  // warm 500
    }
    return TSharedPtr<NamedItem>();
}

NamedItem* FindNamedItem574FA8(NamedItemLookup* l);  // 0x7100574FA8

// 0x7100574FA8
// M: the original keeps the result in x20 and places the release before the early-out block
NamedItem* FindNamedItem574FA8(NamedItemLookup* l) {
    return FindNamedItem(l).mPtr;  // inline FindNamedItem
}

NamedItem* FindNamedItem578FA0(NamedItemLookup* l);  // 0x7100578FA0

// 0x7100578FA0
// M: as FindNamedItem574FA8
NamedItem* FindNamedItem578FA0(NamedItemLookup* l) {
    return FindNamedItem(l).mPtr;  // inline FindNamedItem
}
