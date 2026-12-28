// A value of type 4 taken from an argument slot, or from the linked 0xAE80928B entity (+0x3C) when
// the slot is empty (1 when there is none). Names are guesses.
#include "game/EntityWorld.h"

struct TypedValue {
    u32 mValue;
    u32 mType;

    TypedValue(u32 value, u32 type) : mValue(value), mType(type) {}
    TypedValue(const TypedValue& o) : mValue(o.mValue), mType(o.mType) {}
};

struct ArgSlot {
    u32 mKind;
    u32 mValue;  // 0x04
};

struct Owner {
    u8 mUnk00[0x70];
    u32 mLinkHandle;  // 0x70
};

struct Linked {
    u8 mUnk00[0x3C];
    u32 mValue;  // 0x3C
};

TypedValue GetValue(Owner* self, EntityWorld* world, ArgSlot* args, u32 index)
    __asm__("_Z14GetValue7F2E38P11Owner7F2E38P11EntityWorldP13ArgSlot7F2E38j");  // 0x71007F2E38

// 0x71007F2E38
[[gnu::cold]] TypedValue GetValue(Owner* self, EntityWorld* world, ArgSlot* args, u32 index) {  // hot
    u32 value = args[index].mValue;
    if (value == 0) {
        EntityBase* e = FindTypedEntityOnce(world, self->mLinkHandle, 0xAE80928B);
        value = e ? ((Linked*)e)->mValue : 1;
    }
    return TypedValue(value, 4);
}
