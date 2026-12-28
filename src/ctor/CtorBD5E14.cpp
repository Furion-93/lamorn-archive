// build-flags: -fno-builtin-memcpy
// Like WithSlotValuesBD53AC (src/world/SlotListValuesBD53AC.cpp), with other getters for the entries.
// Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValueBD5E14 {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValueBD5E14() {}
    TaggedValueBD5E14(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValueBD5E14() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValueBD5E14 Fn_710065F184(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("Fn_710065F184");
TaggedValueBD5E14 Init65F004(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("_Z10Init65F004P9Obj65F004Phmj");
u32 SourceValue(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");

struct TaggedListBD5E14 {
    s32 mCount;                       // 0x00
    TaggedValueBD5E14 mItems[8];      // 0x04

    TaggedListBD5E14() {}
    TaggedListBD5E14(const TaggedListBD5E14& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValueBD5E14* d = mItems;
            const TaggedValueBD5E14* s = o.mItems;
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

struct KeyedTaggedListBD5E14 {
    u32 mKey;               // 0x00
    TaggedListBD5E14 mList;  // 0x04

    KeyedTaggedListBD5E14(u32 key, const TaggedListBD5E14& list) : mKey(key), mList(list) {}
};

KeyedTaggedListBD5E14 WithSlotValuesBD5E14(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListBD5E14* src) __asm__("_Z10InitBD5E14P9ObjBD5E14mjPh");

// 0x7100BD5E14
KeyedTaggedListBD5E14 WithSlotValuesBD5E14(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListBD5E14* src) {  // hot 1
    TaggedListBD5E14 list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[0] = Fn_710065F184(owner, world, (const Slot5D27A0*)&list, 0);
    list.mItems[1] = Init65F004(owner, world, (const Slot5D27A0*)&list, 1);
    if (v2 == 5)
        v2 = SourceValue(owner, world);  // count 1
    list.mItems[2] = TaggedValueBD5E14(v2, 4);
    return KeyedTaggedListBD5E14(key, list);
}
