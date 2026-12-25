// Lookup of an object by its id (+0x23624) in an array of pointers. Names are guesses.
#include "types.h"

struct BigIdObject {
    u8 unk00000[0x23624];
    u32 mId;  // 0x23624
};

struct BigIdObjectList {
    s32 mCount;             // 0x00
    u8 unk04[4];
    BigIdObject** mItems;  // 0x08

    BigIdObject* Find(u32 id) const;  // 0x71002C15D0
};

// 0x71002C15D0
BigIdObject* BigIdObjectList::Find(u32 id) const {
    if (id == 0xFFFFFFFF)
        return nullptr;
    for (BigIdObject *const *it = mItems, *const *end = it + mCount; it != end; ++it) {
        if ((*it)->mId == id)
            return *it;
    }
    return nullptr;
}
