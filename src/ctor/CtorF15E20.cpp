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

TaggedValueBD53AC Fn_7100F16B90(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots)
    __asm__("Fn_7100F16B90");
u32 SourceValue(HandleOwner5D27A0* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");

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

    KeyedTaggedListBD53AC() {}
    KeyedTaggedListBD53AC(u32 key, const TaggedListBD53AC& list) : mKey(key), mList(list) {}
};

KeyedTaggedListBD53AC WithSlotValuesF15E20(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListBD53AC* src) __asm__("_Z10InitF15E20P9ObjF15E20mjPh");

// 0x7100F15E20
KeyedTaggedListBD53AC WithSlotValuesF15E20(HandleOwner5D27A0* owner, EntityWorld* world, u32 key,
                                           const KeyedTaggedListBD53AC* src) {  // hot 1
    TaggedListBD53AC list(src->mList);
    u32 v2 = list.mItems[2].mValue;
    list.mItems[1] = Fn_7100F16B90(owner, world, (const Slot5D27A0*)&list);
    TaggedListBD53AC* at = &list;
    if (v2 == 5)
        v2 = SourceValue(owner, world);
    list.mItems[2] = TaggedValueBD53AC(v2, 4);
    KeyedTaggedListBD53AC out;
    out.mKey = key;
    s64 n = at->mCount;
    out.mList.mCount = n;
    if (n != 0) {
        const TaggedValueBD53AC* s = at->mItems;
        TaggedValueBD53AC* d = out.mList.mItems;
#pragma clang loop unroll(disable)
        do {
            d->mValue = s->mValue;  // count 4
            d->mTag = s->mTag;
            d++;
            s++;
        } while (--n);
    }
    return out;
}
