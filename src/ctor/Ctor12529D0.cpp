// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "world/TaggedValue.h"

TaggedValue GetF16CBC(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z10InitF16CBCP9ObjF16CBCPh");
struct Owner12529D0 {
    u8 mPad00[0xB0];
    u32 mHandle;  // 0xB0
};
KeyedTaggedList Query(Owner12529D0* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z11Init12529D0P10Obj12529D0mjPh");

// 0x71012529D0
KeyedTaggedList Query(Owner12529D0* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    EntityBase* found;
    u32 handle = owner->mHandle;
    if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
        !IsAlive(found) || found->GetTypeId() != 0x986AD9EA)
        found = nullptr;  // cold
    list.mItems[0] = GetF16CBC((HandleOwner*)((u8*)found + 0x280), world, (const Slot*)&list, 0);
    return KeyedTaggedList(key, list);
}
