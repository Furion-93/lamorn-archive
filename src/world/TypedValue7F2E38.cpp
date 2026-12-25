// A value of type 4 taken from an argument slot, or from the linked 0xAE80928B entity (+0x3C) when
// the slot is empty (1 when there is none). Names are guesses.
#include "game/EntityWorld.h"

struct TypedValue7F2E38 {
    u32 mValue;
    u32 mType;

    TypedValue7F2E38(u32 value, u32 type) : mValue(value), mType(type) {}
    TypedValue7F2E38(const TypedValue7F2E38& o) : mValue(o.mValue), mType(o.mType) {}
};

struct ArgSlot7F2E38 {
    u32 mKind;
    u32 mValue;  // 0x04
};

struct Owner7F2E38 {
    u8 mUnk00[0x70];
    u32 mLinkHandle;  // 0x70
};

struct Linked7F2E38 {
    u8 mUnk00[0x3C];
    u32 mValue;  // 0x3C
};

TypedValue7F2E38 GetValue7F2E38(Owner7F2E38* self, EntityWorld* world, ArgSlot7F2E38* args, u32 index);  // 0x71007F2E38

// 0x71007F2E38
[[gnu::cold]] TypedValue7F2E38 GetValue7F2E38(Owner7F2E38* self, EntityWorld* world, ArgSlot7F2E38* args, u32 index) {  // hot
    u32 value = args[index].mValue;
    if (value == 0) {
        EntityBase* e = FindTypedEntityOnce(world, self->mLinkHandle, 0xAE80928B);
        value = e ? ((Linked7F2E38*)e)->mValue : 1;
    }
    return TypedValue7F2E38(value, 4);
}
