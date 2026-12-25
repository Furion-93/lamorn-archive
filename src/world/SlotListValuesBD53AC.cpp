// build-flags: -fno-builtin-memcpy
// Like WithSlotValueF15314 (src/world/SlotListValueF15314.cpp): entry 1 becomes the slot value, entry 2
// gets tag 4 and, when its value is 0, the value of Fn_7100737018. Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValueBD53AC {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValueBD53AC() {}
    TaggedValueBD53AC(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValueBD53AC() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValueBD53AC GetSlotValueBD53AC(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
TaggedValueBD53AC GetSlotValueF15C14(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("Fn_710079BF80");
u32 FallbackBD53AC(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_7100737018");

struct TaggedListBD53AC {
    s32 mCount;                       // 0x00
    TaggedValueBD53AC mItems[8];      // 0x04

    TaggedListBD53AC() {}
    TaggedListBD53AC(const TaggedListBD53AC& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValueBD53AC* d = mItems;
            const TaggedValueBD53AC* s = o.mItems;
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

struct KeyedTaggedListBD53AC {
    u32 mKey;               // 0x00
    TaggedListBD53AC mList;  // 0x04

    KeyedTaggedListBD53AC(u32 key, const TaggedListBD53AC& list) : mKey(key), mList(list) {}
};

// 0x7100BD53AC
KeyedTaggedListBD53AC WithSlotValuesBD53AC(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListBD53AC* src) {  // hot 1
    TaggedListBD53AC list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[1] = GetSlotValueBD53AC(owner, world, (const Slot5D27A0*)&list, 1);
    if (!v2)
        v2 = FallbackBD53AC(owner, world);  // count 1
    list.mItems[2] = TaggedValueBD53AC(v2, 4);
    return KeyedTaggedListBD53AC(key, list);
}

// 0x7100F15C14
KeyedTaggedListBD53AC WithSlotValuesF15C14(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListBD53AC* src) {  // hot 1
    TaggedListBD53AC list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[0] = GetSlotValueF15C14(owner, world, (const Slot5D27A0*)&list, 0);
    if (!v2)
        v2 = FallbackBD53AC(owner, world);  // count 1
    list.mItems[2] = TaggedValueBD53AC(v2, 4);
    return KeyedTaggedListBD53AC(key, list);
}
