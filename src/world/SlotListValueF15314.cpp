// build-flags: -fno-builtin-memcpy
// Copies a fixed list of up to 8 tagged values, replaces its first entry with the slot value of
// GetSlotValue (read from the list itself) and returns it with a key in front. Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValue {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue() {}
    TaggedValue(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue() {}
};

struct HandleOwner;
struct Slot;

TaggedValue GetSlotValue(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");  // 0x71005D27A0

struct TaggedList {
    s32 mCount;             // 0x00
    TaggedValue mItems[8];  // 0x04

    TaggedList() {}
    TaggedList(const TaggedList& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue* d = mItems;
            const TaggedValue* s = o.mItems;
            do {
                d->mValue = s->mValue;  // count 2
                d->mTag = s->mTag;
                d++;
                s++;
            } while (--n);
        }
    }
};

struct KeyedTaggedList {
    u32 mKey;               // 0x00
    TaggedList mList;  // 0x04

    KeyedTaggedList() {}
};

KeyedTaggedList WithSlotValue(HandleOwner* owner, EntityWorld* world, u32 key,
                              const KeyedTaggedList* src) __asm__("Fn_7100F15314");

// M: the original reloads the count after the first copy and places the call result at sp
// 0x7100F15314
KeyedTaggedList WithSlotValue(HandleOwner* owner, EntityWorld* world, u32 key,
                              const KeyedTaggedList* src) {  // hot 2
    TaggedList list;
    s64 n = src->mList.mCount;
    list.mCount = n;
    for (s64 i = 0; n != 0; i++, n--) {
        u32 v = src->mList.mItems[i].mValue;  // count 2
        u32 t = src->mList.mItems[i].mTag;
        list.mItems[i].mValue = v;
        list.mItems[i].mTag = t;
    }
    s32 count = list.mCount;
    list.mItems[0] = GetSlotValue(owner, world, (const Slot*)&list, 0);
    KeyedTaggedList out;
    out.mKey = key;
    out.mList.mCount = count;
    TaggedValue* d = out.mList.mItems;
    const TaggedValue* p = list.mItems;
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
