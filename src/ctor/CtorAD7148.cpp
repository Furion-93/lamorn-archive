// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "world/TaggedValue.h"

TaggedValue Get5D27A0(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
TaggedValue GetAD727C(HandleOwner* owner, const Slot* slots) __asm__("Fn_7100AD727C");
TaggedValue GetAD72D4(HandleOwner* owner, EntityWorld* world, const Slot* slots) __asm__("Fn_7100AD72D4");
struct KeyedCopy {
    u32 mKey;          // 0x00
    TaggedList mList;  // 0x04
    KeyedCopy(u32 key, const TaggedList& list) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
};
struct OwnerAD7148 {
    u8 mPad00[0x4C];
    u32 mHandle;  // 0x4C
};
KeyedCopy Query(OwnerAD7148* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10InitAD7148P9ObjAD7148mmPh");

// 0x7100AD7148
KeyedCopy Query(OwnerAD7148* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    EntityBase* found;
    u32 handle = owner->mHandle;
    if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
        !IsAlive(found) || found->GetTypeId() != 0x986AD9EA)
        found = nullptr;  // cold
    list.mItems[0] = Get5D27A0((HandleOwner*)((u8*)found + 0x280), world, (const Slot*)&list, 0);
    list.mItems[1] = GetAD727C((HandleOwner*)owner, (const Slot*)&list);
    list.mItems[2] = GetAD72D4((HandleOwner*)owner, world, (const Slot*)&list);
    return KeyedCopy(key, list);
}
