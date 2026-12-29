// A slot's value as a tagged result (tag 4): a set slot wins, otherwise the value comes from the
// owner's entity when it is of type kTypePosture (through a table at 0x71013D0B34), else 1.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

struct TaggedValue {
    u32 mValue;  // 0x0
    u32 mTag;    // 0x4
    TaggedValue(u32 value, u32 tag) : mValue(value), mTag(tag) {}
    ~TaggedValue() {}
};

// a component of type kTypePosture
struct KindComponent {
    u8 _00[0x88];
    s32 mKind;  // 0x88
};

struct HandleOwner {
    u8 mUnk00[0xC];
    u32 mHandle;  // 0x0C
};

struct Slot {
    u32 mUnk00;
    u32 mValue;  // 0x04
};

extern "C" const u32 kValueOfKind[] __asm__("g_71013D0B34");

TaggedValue GetSlotValue(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");  // 0x71005D27A0

// 0x71005D27A0
TaggedValue GetSlotValue(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index) {  // hot
    u32 value = slots[index].mValue;
    if (value == 0) {
        u32 handle = owner->mHandle;
        EntityBase* e;
        if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
            !IsAlive(e) || e->GetTypeId() != kTypePosture)
            value = 1;  // cold
        else
            value = kValueOfKind[((const KindComponent*)e)->mKind];
    }
    return TaggedValue(value, 4);
}
