// build-flags: -fno-builtin-memcpy
// Like WithSlotValuesBD53AC (src/world/SlotListValuesBD53AC.cpp), with other getters for the entries.
// Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValue7F2A60 {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue7F2A60() {}
    TaggedValue7F2A60(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue7F2A60() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValue7F2A60 Fn_71007F2B54(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots)
    __asm__("Fn_71007F2B54");
TaggedValue7F2A60 Fn_71007F2BEC(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots)
    __asm__("Fn_71007F2BEC");
u32 SourceValue(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");

struct TaggedList7F2A60 {
    s32 mCount;                       // 0x00
    TaggedValue7F2A60 mItems[8];      // 0x04

    TaggedList7F2A60() {}
    TaggedList7F2A60(const TaggedList7F2A60& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue7F2A60* d = mItems;
            const TaggedValue7F2A60* s = o.mItems;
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

struct KeyedTaggedList7F2A60 {
    u32 mKey;               // 0x00
    TaggedList7F2A60 mList;  // 0x04

    KeyedTaggedList7F2A60(u32 key, const TaggedList7F2A60& list) : mKey(key), mList(list) {}
};

KeyedTaggedList7F2A60 WithSlotValues7F2A60(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedList7F2A60* src) __asm__("_Z10Init7F2A60P9Obj7F2A60mjPh");

// 0x71007F2A60
KeyedTaggedList7F2A60 WithSlotValues7F2A60(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedList7F2A60* src) {  // hot 1
    TaggedList7F2A60 list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[0] = Fn_71007F2B54(owner, world, (const Slot5D27A0*)&list);
    list.mItems[1] = Fn_71007F2BEC(owner, world, (const Slot5D27A0*)&list);
    if (v2 == 5)
        v2 = SourceValue(owner, world);  // count 1
    list.mItems[2] = TaggedValue7F2A60(v2, 4);
    return KeyedTaggedList7F2A60(key, list);
}
