// Names are guesses.
#include "types.h"
#include "world/TaggedValue.h"

// TaggedList, copied entry by entry over one index
struct IndexedList {
    s32 mCount;             // 0x00
    TaggedValue mItems[8];  // 0x04

    IndexedList(const TaggedList& o) : mCount(o.mCount) {
        s64 left = mCount;
        if (left != 0) {
            u64 offset = 0;
            u64 from = (u64)o.mItems;
            u8* to = (u8*)this;
#pragma clang loop unroll(disable)
            do {
                const TaggedValue* s = (const TaggedValue*)(from + offset);  // count 4
                u32 value = s->mValue;
                u32 tag = s->mTag;
                IndexedList* d = (IndexedList*)(to + offset);
                left--;
                offset += sizeof(TaggedValue);
                d->mItems[0].mValue = value;
                d->mItems[0].mTag = tag;
            } while (left != 0);
        }
    }
};

// KeyedTaggedList out of a list whose count is known
struct KeyedValues {
    u32 mKey;               // 0x00
    s32 mCount;             // 0x04
    TaggedValue mItems[8];  // 0x08

    KeyedValues(u32 key, s32 count, const IndexedList& list) : mKey(key), mCount(count) {
        if (count != 0) {
            TaggedValue* d = mItems;
            const TaggedValue* s = list.mItems;
            s64 left = count;
#pragma clang loop unroll(disable)
            do {
                d->mValue = s->mValue;  // count 4
                d->mTag = s->mTag;
                d++;
                s++;
            } while (--left);
        }
    }
};

TaggedValue Get5D27A0(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
TaggedValue Get7F2E38(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z14GetValue7F2E38P11Owner7F2E38P11EntityWorldP13ArgSlot7F2E38j");
TaggedValue Get6374C0(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");
KeyedValues Query(HandleOwner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10InitF16684P9ObjF16684mjPh");

// 0x7100F16684
KeyedValues Query(HandleOwner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {  // hot 1
    IndexedList list(src->mList);
    u32 second = list.mItems[1].mValue;
    list.mItems[1] = TaggedValue(second > 1 ? second : 1, 4);
    list.mItems[2] = TaggedValue(0, 2);
    s32 count = list.mCount;
    list.mItems[3] = Get5D27A0(owner, world, (const Slot*)&list, 3);
    list.mItems[4] = Get7F2E38(owner, world, (const Slot*)&list, 4);
    list.mItems[5] = Get6374C0(owner, world, (const Slot*)&list, 5);
    return KeyedValues(key, count, list);
}
