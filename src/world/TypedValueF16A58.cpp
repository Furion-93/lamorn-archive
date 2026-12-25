// Reads a tagged value (kind 4): from a slot table when set there, else mapped from a field of the
// object's linked entity (type 0xA60A6693). Names are guesses.
#include "game/EntityWorld.h"

extern const u32 kValueMapF16A58[];  // 0x71013CFE44

// returned through x8: not trivially copyable in the original
struct TaggedValueF16A58 {
    TaggedValueF16A58(u32 value, u32 kind) : mValue(value), mKind(kind) {}
    TaggedValueF16A58(const TaggedValueF16A58& other) : mValue(other.mValue), mKind(other.mKind) {}
    u32 mValue;  // 0x00
    u32 mKind;   // 0x04
};

struct SlotF16A58 {
    u32 mUnk00;
    u32 mValue;  // 0x04
};

struct OwnerF16A58 {
    u8 _00[0x5C];
    u32 mLinkHandle;  // 0x5C
};

struct LinkedF16A58 {
    u8 _00[0x104];
    s32 mIndex;  // 0x104
};

using SlotsF16A58 = const SlotF16A58*;
TaggedValueF16A58 GetValueF16A58(const OwnerF16A58* owner, EntityWorld* world, SlotsF16A58 slots, u32 index);  // 0x7100F16A58

// 0x7100F16A58
TaggedValueF16A58 GetValueF16A58(const OwnerF16A58* owner, EntityWorld* world, const SlotF16A58* slots, u32 index) {
    u32 v = slots[index].mValue;
    if (v == 0) {
        EntityBase* e = FindTypedEntityOnce(world, owner->mLinkHandle, 0xA60A6693);  // warm 400
        v = e ? kValueMapF16A58[((LinkedF16A58*)e)->mIndex] : 0;  // warm 400
    }
    return TaggedValueF16A58(v, 4);  // hot
}
