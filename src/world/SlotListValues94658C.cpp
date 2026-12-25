// build-flags: -fno-builtin-memcpy
// Like WithSlotValuesBD53AC (src/world/SlotListValuesBD53AC.cpp): entry 0 becomes the slot value, entry 1
// the typed value of GetValue7F2E38, entry 2 gets tag 4 and, when its value is 0, the value of
// Fn_7100946684. Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValue94658C {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue94658C() {}
    TaggedValue94658C(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue94658C() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValue94658C GetSlotValue94658C(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
TaggedValue94658C GetTypedValue94658C(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("_Z14GetValue7F2E38P11Owner7F2E38P11EntityWorldP13ArgSlot7F2E38j");
u32 Fallback94658C(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_7100946684");

struct TaggedList94658C {
    s32 mCount;                       // 0x00
    TaggedValue94658C mItems[8];      // 0x04

    TaggedList94658C() {}
    TaggedList94658C(const TaggedList94658C& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue94658C* d = mItems;
            const TaggedValue94658C* s = o.mItems;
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

struct KeyedTaggedList94658C {
    u32 mKey;               // 0x00
    TaggedList94658C mList;  // 0x04

    KeyedTaggedList94658C(u32 key, const TaggedList94658C& list) : mKey(key), mList(list) {}
};

// 0x710094658C
KeyedTaggedList94658C WithSlotValues94658C(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedList94658C* src) {  // hot 1
    TaggedList94658C list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[0] = GetSlotValue94658C(owner, world, (const Slot5D27A0*)&list, 0);
    list.mItems[1] = GetTypedValue94658C(owner, world, (const Slot5D27A0*)&list, 1);
    if (!v2)
        v2 = Fallback94658C(owner, world);  // count 1
    list.mItems[2] = TaggedValue94658C(v2, 4);
    return KeyedTaggedList94658C(key, list);
}
