// Whether one of the items of a slot has a key whose weight is exactly 1: each item's key is looked
// up in a sorted key table. Names are guesses.
#include "types.h"

struct KeyEntry11FE4FC {
    u32 mKey;
    u8 unk04[0x10];
};
SIZE_ASSERT(KeyEntry11FE4FC, 0x14);

struct Item11FE4FC {
    u32 mKey;
    u8 unk04[0xCC];
};
SIZE_ASSERT(Item11FE4FC, 0xD0);

struct Slot11FE4FC {
    s32 mCount;
    Item11FE4FC* mItems;
};

struct Weight11FE4FC {
    f32 mValue;
    u32 unk04;
};

struct Obj11FE4FC {
    u8 unk00[0x98];
    Slot11FE4FC mSlots[11];       // 0x98
    s32 mKeyCount;                // 0x148
    KeyEntry11FE4FC* mKeys;       // 0x150
    u8 unk158[8];
    Weight11FE4FC* mWeights;      // 0x160
};

template <class T>
static inline T* LowerBound(T* first, T* last, u32 key) {
    s64 len = last - first;
    while (len > 0) {
        s64 half = len >> 1;
        T* mid = first + half;
        bool less = mid->mKey < key;
        first = less ? mid + 1 : first;
        len = less ? len - half - 1 : half;
    }
    return first;
}

// WIP: LLVM also unswitches the outer loop on the weights null check, the original only on the key count
// M: equiv 100 % / 100 %, 0 different; only s0 at the return differs (both callers in Init133CE94 test w0
// bit 0; neither reads s0)
// 0x71011FE4FC
bool HasFullWeight11FE4FC(Obj11FE4FC* self, s32 slot) {
    Slot11FE4FC& s = self->mSlots[slot];
    if (s.mCount == 0)
        return false;
    Item11FE4FC* it = s.mItems;
    Item11FE4FC* end = it + s.mCount;
    KeyEntry11FE4FC* keys = self->mKeys;
    KeyEntry11FE4FC* keysEnd = keys + self->mKeyCount;
    Weight11FE4FC* weights = self->mWeights;
    for (; it != end; ++it) {
        KeyEntry11FE4FC* e = LowerBound(keys, keysEnd, it->mKey);
        if (e != keysEnd && weights != nullptr && !(it->mKey < e->mKey) && weights[e - keys].mValue == 1.0f)
            return true;
    }
    return false;
}
