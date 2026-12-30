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

TaggedValue GetValue6FE278(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("Fn_71006FE278");
TaggedValue GetValue79BF80(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("Fn_710079BF80");
TaggedValue GetValue7FABE4(HandleOwner* owner, EntityWorld* world, const Slot* slots)
    __asm__("Fn_71007FABE4");
TaggedValue GetValue7FAB40(HandleOwner* owner, EntityWorld* world, const Slot* slots)
    __asm__("Fn_71007FAB40");

KeyedValues WithSlotValues7FAA20(HandleOwner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10Init7FAA20P9Obj7FAA20mjPh");

// 0x71007FAA20
KeyedValues WithSlotValues7FAA20(HandleOwner* owner, EntityWorld* world, u32 key,
                                 const KeyedTaggedList* src) {  // hot 1
    IndexedList list(src->mList);
    s32 count = list.mCount;
    list.mItems[1] = GetValue6FE278(owner, world, (const Slot*)&list, 1);
    list.mItems[2] = GetValue79BF80(owner, world, (const Slot*)&list, 2);
    list.mItems[3] = GetValue7FABE4(owner, world, (const Slot*)&list);
    list.mItems[4] = GetValue7FAB40(owner, world, (const Slot*)&list);
    return KeyedValues(key, count, list);
}
