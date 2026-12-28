// build-flags: -fno-builtin-memcpy
// Like WithSlotValuesBD53AC (src/world/SlotListValuesBD53AC.cpp): entry 0 becomes the slot value, entry 1
// the typed value of GetValue7F2E38, entry 2 gets tag 4 and, when its value is 0, the value of
// Fn_7100946684. Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValue79BE68 {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue79BE68() {}
    TaggedValue79BE68(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue79BE68() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValue79BE68 GetSlotValue(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("Fn_710079BF80");
TaggedValue79BE68 Fn_710079C028(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("Fn_710079C028");
u32 SourceValue(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_7100737018");

struct TaggedList79BE68 {
    s32 mCount;                       // 0x00
    TaggedValue79BE68 mItems[8];      // 0x04

    TaggedList79BE68() {}
    TaggedList79BE68(const TaggedList79BE68& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue79BE68* d = mItems;
            const TaggedValue79BE68* s = o.mItems;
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

struct KeyedTaggedList79BE68 {
    u32 mKey;               // 0x00
    TaggedList79BE68 mList;  // 0x04

    KeyedTaggedList79BE68(u32 key, const TaggedList79BE68& list) : mKey(key), mList(list) {}
};

KeyedTaggedList79BE68 WithSlotValues79BE68(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedList79BE68* src) __asm__("_Z10Init79BE68P9Obj79BE68mjPh");

TaggedValue79BE68 GetValue6374C0F16(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots,
                                    u32 index) __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");

// 0x710079BE68
KeyedTaggedList79BE68 WithSlotValues79BE68(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedList79BE68* src) {  // hot 1
    TaggedList79BE68 list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[0] = GetSlotValue(owner, world, (const Slot5D27A0*)&list, 0);
    if (!v2)
        v2 = SourceValue(owner, world);  // count 1
    list.mItems[2] = TaggedValue79BE68(v2, 4);
    list.mItems[3] = Fn_710079C028(owner, world, (const Slot5D27A0*)&list, 3);
    list.mItems[4] = GetValue6374C0F16(owner, world, (const Slot5D27A0*)&list, 4);
    return KeyedTaggedList79BE68(key, list);
}
