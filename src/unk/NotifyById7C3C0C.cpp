// Finds every listed object (this +0x118 -> list of 16-byte entries) whose id (vtable +0x28)
// matches and passes it a flag (vtable +0x38). Names are guesses.
#include "types.h"

struct Item {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const u32* Id();  // +0x28
    virtual void Unk30();
    virtual void SetFlag(bool on);  // +0x38
};

struct Entry {
    Item* mItem;  // 0x00
    u64 m08;
};

struct List {
    s32 mCount;       // 0x00
    Entry* mEntries;  // 0x08
};

struct Owner {
    u8 _00[0x118];
    List* mList;  // 0x118

    void SetFlagOf(const u32* id, bool on) __asm__("_ZN11Owner7C3C0C9SetFlagOfEPKjb");  // 0x71007C3C0C
};

// m: loop rotation (the original enters the loop at the top and tests the end at the bottom)
// 0x71007C3C0C
void Owner::SetFlagOf(const u32* id, bool on) {
    List* list = mList;
    for (Entry *e = list->mEntries, *end = e + list->mCount; e != end; ++e) {
        if (e->mItem && *e->mItem->Id() == *id)
            e->mItem->SetFlag(on);
    }
}
