// build-flags: -fno-builtin-memcpy
// Like WithSlotValueF15314 (src/world/SlotListValueF15314.cpp): entry 1 becomes the slot value, entry 2
// gets tag 4 and, when its value is 0, the value of Fn_7100737018. Names are guesses.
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
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
TaggedValue GetSlotValueF15C14(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("Fn_710079BF80");
u32 Fallback(HandleOwner* owner, EntityWorld* world) __asm__("Fn_7100737018");

struct TaggedList {
    s32 mCount;             // 0x00
    TaggedValue mItems[8];  // 0x04

    TaggedList() {}
    TaggedList(const TaggedList& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue* d = mItems;
            const TaggedValue* s = o.mItems;
#pragma clang loop unroll(disable)
            do {
                d->mValue = s->mValue;  // count 4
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

    KeyedTaggedList(u32 key, const TaggedList& list) : mKey(key), mList(list) {}
};

KeyedTaggedList WithSlotValues(HandleOwner* owner, EntityWorld* world, u32 key,
                               const KeyedTaggedList* src)
    __asm__("_Z20WithSlotValuesBD53ACP17HandleOwner5D27A0P11EntityWorldjPK21KeyedTaggedListBD53AC");

// 0x7100BD53AC
KeyedTaggedList WithSlotValues(HandleOwner* owner, EntityWorld* world, u32 key,
                               const KeyedTaggedList* src) {  // hot 1
    TaggedList list(src->mList);
    u32 third = list.mItems[2].mValue;
    list.mItems[1] = GetSlotValue(owner, world, (const Slot*)&list, 1);
    if (!third)
        third = Fallback(owner, world);  // count 1
    list.mItems[2] = TaggedValue(third, 4);
    return KeyedTaggedList(key, list);
}

KeyedTaggedList WithSlotValuesF15C14(HandleOwner* owner, EntityWorld* world, u32 key,
                                     const KeyedTaggedList* src)
    __asm__("_Z20WithSlotValuesF15C14P17HandleOwner5D27A0P11EntityWorldjPK21KeyedTaggedListBD53AC");

// 0x7100F15C14
KeyedTaggedList WithSlotValuesF15C14(HandleOwner* owner, EntityWorld* world, u32 key,
                                     const KeyedTaggedList* src) {  // hot 1
    TaggedList list(src->mList);
    u32 third = list.mItems[2].mValue;
    list.mItems[0] = GetSlotValueF15C14(owner, world, (const Slot*)&list, 0);
    if (!third)
        third = Fallback(owner, world);  // count 1
    list.mItems[2] = TaggedValue(third, 4);
    return KeyedTaggedList(key, list);
}
