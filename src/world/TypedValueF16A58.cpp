// Reads a tagged value (kind 4): from a slot table when set there, else mapped from a field of the
// object's linked entity (type kTypeMoveState). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

extern const u32 kLevelValues[] __asm__("kValueMapF16A58");  // 0x71013CFE44

// returned through x8: not trivially copyable in the original
struct TaggedValue {
    TaggedValue(u32 value, u32 kind) : mValue(value), mKind(kind) {}
    TaggedValue(const TaggedValue& other) : mValue(other.mValue), mKind(other.mKind) {}
    u32 mValue;  // 0x00
    u32 mKind;   // 0x04
};

struct Slot {
    u32 mUnk00;
    u32 mValue;  // 0x04
};

struct Owner {
    u8 _00[0x5C];
    u32 mLinkHandle;  // 0x5C
};

struct Linked {
    u8 _00[0x104];
    s32 mIndex;  // 0x104
};

using Slots = const Slot*;
TaggedValue GetValue(const Owner* owner, EntityWorld* world, Slots slots, u32 index)
    __asm__("_Z14GetValueF16A58PK11OwnerF16A58P11EntityWorldPK10SlotF16A58j");  // 0x7100F16A58

// 0x7100F16A58
TaggedValue GetValue(const Owner* owner, EntityWorld* world, const Slot* slots, u32 index) {
    u32 v = slots[index].mValue;
    if (v == 0) {
        EntityBase* e = FindTypedEntityOnce(world, owner->mLinkHandle, kTypeMoveState);  // warm 400
        v = e ? kLevelValues[((Linked*)e)->mIndex] : 0;  // warm 400
    }
    return TaggedValue(v, 4);  // hot
}
