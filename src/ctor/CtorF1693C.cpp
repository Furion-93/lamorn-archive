// build-flags: -fno-builtin-memcpy
// Like WithSlotValuesBD53AC (src/world/SlotListValuesBD53AC.cpp), with other getters for the entries.
// Names are guesses.
#include "types.h"

struct EntityWorld;

struct TaggedValueF1693C {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValueF1693C() {}
    TaggedValueF1693C(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValueF1693C() {}
};

struct HandleOwner5D27A0;
struct Slot5D27A0;

TaggedValueF1693C Fn_710065F184(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("Fn_710065F184");
TaggedValueF1693C Init65F004(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index)
    __asm__("_Z10Init65F004P9Obj65F004Phmj");
u32 SourceValue(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");

struct TaggedListF1693C {
    s32 mCount;                       // 0x00
    TaggedValueF1693C mItems[8];      // 0x04

    TaggedListF1693C() {}
    TaggedListF1693C(const TaggedListF1693C& o) : mCount(o.mCount) {
        s64 n = mCount;
        if (n != 0) {
            TaggedValueF1693C* d = mItems;
            const TaggedValueF1693C* s = o.mItems;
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

struct KeyedTaggedListF1693C {
    u32 mKey;               // 0x00
    TaggedListF1693C mList;  // 0x04

    KeyedTaggedListF1693C(u32 key, const TaggedListF1693C& list) : mKey(key), mList(list) {}
};

KeyedTaggedListF1693C WithSlotValuesF1693C(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListF1693C* src) __asm__("_Z10InitF1693CP9ObjF1693CmjPh");

TaggedValueF1693C GetValue6374C0F16(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots,
                                    u32 index) __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");

// 0x7100F1693C
KeyedTaggedListF1693C WithSlotValuesF1693C(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListF1693C* src) {  // hot 1
    TaggedListF1693C list(src->mList);
    u32 v2 = list.mItems[5].mValue;
    list.mItems[0] = Fn_710065F184(owner, world, (const Slot5D27A0*)&list, 0);
    list.mItems[1] = Init65F004(owner, world, (const Slot5D27A0*)&list, 1);
    list.mItems[4] = GetValue6374C0F16(owner, world, (const Slot5D27A0*)&list, 4);
    if (v2 == 5)
        v2 = SourceValue(owner, world);  // count 1
    list.mItems[5] = TaggedValueF1693C(v2, 4);
    return KeyedTaggedListF1693C(key, list);
}
