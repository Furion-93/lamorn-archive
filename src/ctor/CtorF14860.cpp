// Handler of a value-list query (src/world/AnswerQuery8614DC.cpp): the list of tagged values that comes with the
// query, with four of its entries replaced by what they stand for in the world. Names are guesses.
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
        s64 left = count;
        if (left != 0) {
            TaggedValue* d = mItems;
            const TaggedValue* s = list.mItems;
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

TaggedValue GetValue5D2848(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_ZN11Owner5D28487GetModeEP11World5D2848PK11Entry5D2848j");
TaggedValue GetValue6374C0(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");
TaggedValue GetValue5D27A0(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
TaggedValue GetValueF16A58(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z14GetValueF16A58PK11OwnerF16A58P11EntityWorldPK10SlotF16A58j");

KeyedValues WithSlotValuesF14860(HandleOwner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10InitF14860P9ObjF14860mjPh");

// 0x7100F14860
KeyedValues WithSlotValuesF14860(HandleOwner* owner, EntityWorld* world, u32 key,
                                 const KeyedTaggedList* src) {  // hot 1
    IndexedList list(src->mList);
    s32 count = list.mCount;
    list.mItems[0] = GetValue5D2848(owner, world, (const Slot*)&list, 0);
    list.mItems[1] = GetValue6374C0(owner, world, (const Slot*)&list, 1);
    list.mItems[3] = GetValue5D27A0(owner, world, (const Slot*)&list, 3);
    list.mItems[2] = GetValueF16A58(owner, world, (const Slot*)&list, 2);
    return KeyedValues(key, count, list);
}
