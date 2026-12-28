// build-flags: -fno-builtin-memcpy
// Like WithSlotValuesBD53AC (src/world/SlotListValuesBD53AC.cpp), with other getters for the entries.
// Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValue9DD65C {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue9DD65C() {}
    TaggedValue9DD65C(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue9DD65C() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValue9DD65C Fn_71009DD750(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots)
    __asm__("Fn_71009DD750");
TaggedValue9DD65C Fn_71009DD7E8(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots)
    __asm__("Fn_71009DD7E8");
u32 SourceValue(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");

struct TaggedList9DD65C {
    s32 mCount;                       // 0x00
    TaggedValue9DD65C mItems[8];      // 0x04

    TaggedList9DD65C() {}
    TaggedList9DD65C(const TaggedList9DD65C& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValue9DD65C* d = mItems;
            const TaggedValue9DD65C* s = o.mItems;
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

struct KeyedTaggedList9DD65C {
    u32 mKey;               // 0x00
    TaggedList9DD65C mList;  // 0x04

    KeyedTaggedList9DD65C(u32 key, const TaggedList9DD65C& list) : mKey(key), mList(list) {}
};

KeyedTaggedList9DD65C WithSlotValues9DD65C(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedList9DD65C* src) __asm__("_Z10Init9DD65CP9Obj9DD65CmjPh");

// 0x71009DD65C
KeyedTaggedList9DD65C WithSlotValues9DD65C(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedList9DD65C* src) {  // hot 1
    TaggedList9DD65C list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[0] = Fn_71009DD750(owner, world, (const Slot5D27A0*)&list);
    list.mItems[1] = Fn_71009DD7E8(owner, world, (const Slot5D27A0*)&list);
    if (v2 == 5)
        v2 = SourceValue(owner, world);  // count 1
    list.mItems[2] = TaggedValue9DD65C(v2, 4);
    return KeyedTaggedList9DD65C(key, list);
}
