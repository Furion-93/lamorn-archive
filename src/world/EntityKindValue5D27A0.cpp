// A slot's value as a tagged result (tag 4): a set slot wins, otherwise the value comes from the
// owner's entity when it is of type 0x97422C3F (through a table at 0x71013D0B34), else 1.
// Names are guesses.
#include "game/EntityWorld.h"

struct TaggedValue5D27A0 {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue5D27A0(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue5D27A0() {}
};

struct HandleOwner5D27A0 {
    u8 mUnk00[0xC];
    u32 mHandle;  // 0x0C
};

struct Slot5D27A0 {
    u32 mUnk00;
    u32 mValue;  // 0x04
};

extern "C" const u32 g_71013D0B34[];

TaggedValue5D27A0 GetSlotValue5D27A0(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index);  // 0x71005D27A0

// 0x71005D27A0
TaggedValue5D27A0 GetSlotValue5D27A0(HandleOwner5D27A0* owner, EntityWorld* world, const Slot5D27A0* slots, u32 index) {  // hot
    u32 value = slots[index].mValue;
    if (value == 0) {
        u32 handle = owner->mHandle;
        EntityBase* e;
        if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
            (e->mFlags & 6) != 2 || e->GetTypeId() != 0x97422C3F)
            value = 1;  // cold
        else
            value = g_71013D0B34[*(const s32*)((const u8*)e + 0x88)];
    }
    return TaggedValue5D27A0(value, 4);
}
