// Names are guesses.
#include "types.h"
#include "world/TaggedValue.h"

struct KeyedCopy {
    u32 mKey;          // 0x00
    TaggedList mList;  // 0x04
    KeyedCopy(u32 key, const TaggedList& list) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
};
struct OwnerD20D8C {
    u8 mPad00[0x4C];
    u32 mFirst;  // 0x4C
    u8 mPad50[0x10];
    u32 mSecond;  // 0x60
};
extern u32 kNoName __asm__("g_7101AACEF0");
KeyedCopy Query(OwnerD20D8C* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10InitD20D8CP9ObjD20D8CmmPh");

// 0x7100D20D8C
KeyedCopy Query(OwnerD20D8C* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {  // hot 1
    TaggedList list(src->mList);
    u32 first = list.mItems[0].mValue;
    u32 second = list.mItems[1].mValue;
    u32 none = kNoName;
    u32 newFirst = owner->mFirst;
    u32 newSecond = owner->mSecond;
    list.mItems[0] = TaggedValue(first == none ? newFirst : first, 5);
    list.mItems[1] = TaggedValue(second == none ? newSecond : second, 5);
    return KeyedCopy(key, list);
}
