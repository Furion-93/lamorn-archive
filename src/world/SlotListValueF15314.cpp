// build-flags: -fno-builtin-memcpy
// Copies a fixed list of up to 8 tagged values, replaces its first entry with the slot value of
// GetSlotValue (read from the list itself) and returns it with a key in front. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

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

// 0x7100F15314
[[gnu::cold]] KeyedTaggedList WithSlotValue(HandleOwner* owner, EntityWorld* world, u32 key,
                                            const KeyedTaggedList* src) {
    KeyedTaggedList out;
    alignas(4) u8 local[sizeof(TaggedList)];
    TaggedList& list = *(TaggedList*)local;
    s64 left = src->mList.mCount;
    list.mCount = left;
    s32 count;
    if (left != 0) {
        s64 offset = 0;
        uintptr_t from = (uintptr_t)src->mList.mItems;
        do {
            auto* item = (const TaggedValue*)(from + offset);
            u32 value = item->mValue;
            u32 tag = item->mTag;
            auto* to = (TaggedList*)(local + offset);
            left--;
            offset += sizeof(TaggedValue);
            to->mItems[0].mValue = value;
            to->mItems[0].mTag = tag;
        } while (left != 0);
        count = list.mCount;
    } else {
        count = Opaque(0);  // cold
    }
    list.mItems[0] = GetSlotValue(owner, world, (const Slot*)&list, 0);
    out.mKey = key;
    out.mList.mCount = count;
    if (count != 0) {
        const TaggedValue* p = list.mItems;
        TaggedValue* d = out.mList.mItems;
        s64 rest = count;
        do {
            u32 value = p->mValue;
            u32 tag = p->mTag;
            p++;
            d->mValue = value;
            d->mTag = tag;
            d++;
        } while (--rest != 0);
    }
    return out;
}
