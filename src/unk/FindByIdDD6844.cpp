// Looks an object up by id in two lists of {object, extra} entries, the second list only when the first
// has none. Names are guesses.
#include "types.h"

struct Object {
    u32 mUnk00;
    u32 mId;  // 0x04
};

struct Entry {
    Object* obj;
    u64 extra;
};

struct List {
    s32 mCount;     // 0x00
    Entry* mItems;  // 0x08
};

// std::find_if
[[gnu::always_inline]] inline Entry* FindId(Entry* first, Entry* last, u32 id) {
    for (; first != last; ++first)
        if (first->obj && first->obj->mId == id)
            break;
    return first;
}

struct Owner {
    u8 _00[0x10];
    List mSecond;  // 0x10
    List mFirst;   // 0x20

    Object* Find(u32 id) const __asm__("_ZNK11OwnerDD68444FindEj");  // 0x7100DD6844
};

// M: the original compares the found entry with a recomputed end and reloads its object (as
// RemoveKey887068); clang folds both
// 0x7100DD6844
Object* Owner::Find(u32 id) const {
    Entry* end = mFirst.mItems + mFirst.mCount;
    Entry* it = FindId(mFirst.mItems, end, id);
    if (it != mFirst.mItems + mFirst.mCount)
        return it->obj;  // cold
    end = mSecond.mItems + mSecond.mCount;
    it = FindId(mSecond.mItems, end, id);
    if (it != mSecond.mItems + mSecond.mCount)
        return it->obj;
    return nullptr;
}
