// build-flags: -fno-builtin-memcpy
// Like WithSlotValues (src/world/SlotListValuesBD53AC.cpp): entry 0 becomes the slot value, entry 1
// the typed value of GetValue7F2E38, entry 2 gets tag 4 and, when its value is 0, the value of
// Fn_7100946684. Names are guesses.
#include "types.h"
#include "world/TaggedValue.h"

TaggedValue GetTypedValue(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z14GetValue7F2E38P11Owner7F2E38P11EntityWorldP13ArgSlot7F2E38j");
u32 Fallback(HandleOwner* owner, EntityWorld* world) __asm__("Fn_7100946684");

KeyedTaggedList WithSlotValues(HandleOwner* owner, EntityWorld* world, u32 key,
                               const KeyedTaggedList* src)
    __asm__("_Z20WithSlotValues94658CP17HandleOwner5D27A0P11EntityWorldjPK21KeyedTaggedList94658C");

// 0x710094658C
KeyedTaggedList WithSlotValues(HandleOwner* owner, EntityWorld* world, u32 key,
                               const KeyedTaggedList* src) {  // hot 1
    TaggedList list(src->mList);
    u32 third = list.mItems[2].mValue;
    list.mItems[0] = GetSlotValue(owner, world, (const Slot*)&list, 0);
    list.mItems[1] = GetTypedValue(owner, world, (const Slot*)&list, 1);
    if (!third)
        third = Fallback(owner, world);  // count 1
    list.mItems[2] = TaggedValue(third, 4);
    return KeyedTaggedList(key, list);
}
