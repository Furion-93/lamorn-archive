// First entry of an owner's object list whose type id (vtable +0x10) is 0xB39FAF6A, or null. Names are
// guesses.
#include "types.h"

struct Obj7D6758 {
    virtual void _v00();
    virtual void _v08();
    virtual u32 TypeId() const;  // 0x10
};

struct Entry7D6758 {
    Obj7D6758* mObj;  // 0x00
    u64 m08;
};

struct List7D6758 {
    u8 _00[0x10];
    s32 mCount;             // 0x10
    Entry7D6758* mEntries;  // 0x18
};

struct Owner7D6758 {
    u8 _00[0x08];
    List7D6758* mList;  // 0x08

    Obj7D6758* FindByType() const;  // 0x71007D6758
};

// 0x71007D6758
Obj7D6758* Owner7D6758::FindByType() const {
    List7D6758* l = mList;
    if (!l)
        return nullptr;
    for (Entry7D6758 *e = l->mEntries, *end = e + l->mCount; e != end; ++e) {  // count 10000
        if (e->mObj && e->mObj->TypeId() == 0xB39FAF6A)
            return e->mObj;  // cold
    }
    return nullptr;
}
