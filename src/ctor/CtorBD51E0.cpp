// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "world/TaggedValue.h"

struct Owner {
    u8 mPad00[0xC];
    u32 mHandle0C;  // 0x0C
    u8 mPad10[0x4C];
    u32 mHandle5C;  // 0x5C
};
u32 GetKind(Owner* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");
extern const u32 kModes[] __asm__("g_71013CFE44");
extern const u32 kStates[] __asm__("g_71013D0B34");
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10InitBD51E0P9ObjBD51E0mjPh");

// 0x7100BD51E0
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    u32 kind = list.mItems[0].mValue;
    if (kind == 5)
        kind = GetKind(owner, world);
    list.mItems[0] = TaggedValue(kind, 4);
    u32 second = list.mItems[1].mValue;
    if (second == 0) {
        u32 handle = owner->mHandle5C;
        EntityBase* found;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0xA60A6693)
            second = 1;  // count 100
        else
            second = kModes[*(s32*)((u8*)found + 0xD8)];
    }
    list.mItems[1] = TaggedValue(second, 4);
    u32 third = list.mItems[2].mValue;
    if (third == 0) {
        EntityBase* found;
        u32 handle = owner->mHandle0C;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0x97422C3F)
            third = 1;
        else
            third = kStates[*(s32*)((u8*)found + 0x88)];
    }
    list.mItems[2] = TaggedValue(third, 4);
    return KeyedTaggedList(key, list);
}
