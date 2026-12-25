// build-flags: -fno-builtin-memcpy
// Copies a fixed list of up to 8 tagged values, replaces its first entry with the slot value of
// GetSlotValue5D27A0 (read from the list itself) and returns it with a key in front. Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValue5D27A0 {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue5D27A0() {}
    TaggedValue5D27A0(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue5D27A0() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValue5D27A0 GetSlotValue5D27A0(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index);  // 0x71005D27A0

struct TaggedListF15314 {
    s32 mCount;                       // 0x00
    TaggedValue5D27A0 mItems[8];      // 0x04

    TaggedListF15314() {}
    TaggedListF15314(const TaggedListF15314& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue5D27A0* d = mItems;
            const TaggedValue5D27A0* s = o.mItems;
            do {
                d->mValue = s->mValue;  // count 2
                d->mTag = s->mTag;
                d++;
                s++;
            } while (--n);
        }
    }
};

struct KeyedTaggedListF15314 {
    u32 mKey;               // 0x00
    TaggedListF15314 mList;  // 0x04

    KeyedTaggedListF15314() {}
};

KeyedTaggedListF15314 WithSlotValueF15314(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                          const KeyedTaggedListF15314* src) __asm__("Fn_7100F15314");

// M: the original reloads the count after the first copy and places the call result at sp
// 0x7100F15314
KeyedTaggedListF15314 WithSlotValueF15314(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                          const KeyedTaggedListF15314* src) {  // hot 2
    TaggedListF15314 list;
    s64 n = src->mList.mCount;
    list.mCount = n;
    for (s64 i = 0; n != 0; i++, n--) {
        u32 v = src->mList.mItems[i].mValue;  // count 2
        u32 t = src->mList.mItems[i].mTag;
        list.mItems[i].mValue = v;
        list.mItems[i].mTag = t;
    }
    s32 count = list.mCount;
    list.mItems[0] = GetSlotValue5D27A0(owner, world, (const Slot5D27A0*)&list, 0);
    KeyedTaggedListF15314 out;
    out.mKey = key;
    out.mList.mCount = count;
    TaggedValue5D27A0* d = out.mList.mItems;
    const TaggedValue5D27A0* p = list.mItems;
    for (s64 m = count; m != 0; m--) {
        u32 v = p->mValue;  // count 2
        u32 t = p->mTag;
        p++;
        d->mValue = v;
        d->mTag = t;
        d++;
    }
    return out;
}
