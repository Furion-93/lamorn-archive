// First entry of an owner's object list whose type id (vtable +0x10) is 0xB39FAF6A, or null. Names are
// guesses.
#include "types.h"

struct Object {
    virtual void _v00();
    virtual void _v08();
    virtual u32 TypeId() const;  // 0x10
};

struct Entry {
    Object* mObj;  // 0x00
    u64 m08;
};

struct List {
    u8 _00[0x10];
    s32 mCount;       // 0x10
    Entry* mEntries;  // 0x18
};

struct Owner {
    u8 _00[0x08];
    List* mList;  // 0x08

    Object* FindByType() const __asm__("_ZNK11Owner7D675810FindByTypeEv");  // 0x71007D6758
};

// 0x71007D6758
Object* Owner::FindByType() const {
    List* l = mList;
    if (!l)
        return nullptr;
    for (Entry *e = l->mEntries, *end = e + l->mCount; e != end; ++e) {  // count 10000
        if (e->mObj && e->mObj->TypeId() == 0xB39FAF6A)
            return e->mObj;  // cold
    }
    return nullptr;
}
