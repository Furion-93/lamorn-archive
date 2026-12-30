// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "world/TaggedValue.h"

struct Owner {
    u8 mPad00[0xC];
    u32 mHandle0C;  // 0x0C
    u8 mPad10[0x4C];
    u32 mHandle5C;  // 0x5C
    u8 mPad60[0x10];
    u32 mHandle70;  // 0x70
};
u32 GetKind(Owner* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");
extern const u32 kModes[] __asm__("g_71013CFE44");
extern const u32 kStates[] __asm__("g_71013D0B34");
TaggedValue GetFirst(Owner* owner, EntityWorld* world, const Slot* slots, u32 index) __asm__("Fn_710065F184");
TaggedValue GetSecond(Owner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z10Init65F004P9Obj65F004Phmj");
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10Init65ED74P9Obj65ED74mjPh");

// 0x710065ED74
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    u32 third = list.mItems[2].mValue;
    list.mItems[0] = GetFirst(owner, world, (const Slot*)&list, 0);
    list.mItems[1] = GetSecond(owner, world, (const Slot*)&list, 1);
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
    u32 fourth = list.mItems[3].mValue;
    if (fourth == 0) {
        EntityBase* found;  // count 100
        u32 handle = owner->mHandle70;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0xAE80928B)
            fourth = 1;
        else
            fourth = *(u32*)((u8*)found + 0x3C);
    }
    list.mItems[3] = TaggedValue(fourth, 4);
    u32 fifth = list.mItems[4].mValue;
    if (fifth == 0) {
        EntityBase* found;
        u32 handle = owner->mHandle5C;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0xA60A6693)
            fifth = 1;
        else
            fifth = kModes[*(s32*)((u8*)found + 0xD8)];
    }
    list.mItems[4] = TaggedValue(fifth, 4);
    u32 kind = list.mItems[5].mValue;
    if (kind == 5)
        kind = GetKind(owner, world);
    list.mItems[5] = TaggedValue(kind, 4);
    return KeyedTaggedList(key, list);
}
