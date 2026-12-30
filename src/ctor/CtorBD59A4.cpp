// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "world/TaggedValue.h"

struct Vec3 {
    f32 x, y, z;
};
struct Owner {
    u8 mPad00[0xC];
    u32 mHandle0C;  // 0x0C
    u8 mPad10[0x4C];
    u32 mHandle5C;  // 0x5C
    u8 mPad60[0x10];
    u32 mHandle70;  // 0x70
};
Vec3 GetLinkedAxis(const EntityBase* entity, EntityWorld* world, s32 axis)
    __asm__("_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");
extern const u32 kModes[] __asm__("g_71013CFE44");
extern const u32 kStates[] __asm__("g_71013D0B34");
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10InitBD59A4P9ObjBD59A4mjPh");

// 0x7100BD59A4
KeyedTaggedList Query(Owner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    u32 first = list.mItems[0].mValue;
    if (first == 0) {
        u32 handle = owner->mHandle0C;
        EntityBase* found;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0x97422C3F)
            first = 1;
        else
            first = kStates[*(s32*)((u8*)found + 0x88)];
    }
    list.mItems[0] = TaggedValue(first, 4);
    u32 second = list.mItems[1].mValue;
    if (second == 0) {
        u32 handle = owner->mHandle5C;
        EntityBase* found;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0xA60A6693)
            second = 1;
        else
            second = kModes[*(s32*)((u8*)found + 0xD8)];
    }
    list.mItems[1] = TaggedValue(second, 4);
    u32 third = list.mItems[2].mValue;
    if (third == 0) {
        u32 handle = owner->mHandle70;
        EntityBase* found;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0xAE80928B)
            third = 1;
        else
            third = *(u32*)((u8*)found + 0x3C);
    }
    list.mItems[2] = TaggedValue(third, 4);
    u32 fourth = list.mItems[3].mValue;
    if (fourth == 0) {
        u32 handle = owner->mHandle5C;
        EntityBase* found;
        if (handle == kNullHandle || !(found = world->mEntries[SlotOf(handle)].mEntity) || found->mHandle != handle ||
            !IsAlive(found) || found->GetTypeId() != 0xA60A6693) {
            fourth = 2;
        } else {
            fourth = 2;
            if (*(s32*)((u8*)found + 0xD8) == 5) {
                Vec3 axis = GetLinkedAxis(found, world, 3);  // warm 20
                f32 up = axis.x * 0.0f + axis.y;  // warm 20
                up = axis.z * 0.0f + up;  // warm 20
                if (up > 0.0f)  // warm 20
                    fourth = 1;
            }
        }
    }
    list.mItems[3] = TaggedValue(fourth, 4);
    return KeyedTaggedList(key, list);
}
