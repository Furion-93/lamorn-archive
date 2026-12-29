// Two flag queries of one object (0x54C..0x54E hold flags): whether any listed child reports its
// flag at +0x72, and which of two flags applies depending on a flag of the entity found by handle.
// Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/VirtualSlots.h"

struct ChildState {
    u8 _00[0x72];
    u8 mActive;  // 0x72
};

struct Child : VirtualSlots<49> {
    virtual ChildState* GetState();  // +0x188
};

struct ChildEntry {
    Child* mChild;  // 0x00
    u64 mUnk08;
};

struct EntityInfo {
    u8 _00[0xD13];
    u8 mAlternate;  // 0xD13
};

// what UsesFlag knows of the entity
struct EntityWithInfo {
    u8 _00[0xA8];
    EntityInfo* mInfo;  // 0xA8
};

struct Owner {
    u8 _00[0xDC];
    u32 mEntityHandle;      // 0xDC
    u8 _E0[0xF0 - 0xE0];
    s32 mChildCount;        // 0xF0
    s32 mChildCapacity;     // 0xF4
    ChildEntry* mChildren;  // 0xF8
    u8 _100[0x54C - 0x100];
    u8 mFlagA;              // 0x54C
    u8 mFlagB;              // 0x54D
    u8 mCheckChildren;      // 0x54E

    bool UsesFlag(EntityWorld* world) __asm__("_ZN11Owner57C3408UsesFlagEP11EntityWorld");  // 0x710057C2D8
    bool AnyChildActive() __asm__("_ZN11Owner57C34014AnyChildActiveEv");                    // 0x710057C340
};

// 0x710057C2D8
bool Owner::UsesFlag(EntityWorld* world) {
    EntityBase* e = world->mEntries[SlotOf(mEntityHandle)].mEntity;
    e->GetTypeId();
    EntityInfo* info = ((const EntityWithInfo*)e)->mInfo;
    return info->mAlternate ? mFlagB : mFlagA;
}

// 0x710057C340
bool Owner::AnyChildActive() {
    if (!mCheckChildren)  // cold
        return false;
    for (s32 i = 0; i < mChildCount; i++) {
        Child* c = mChildren[i].mChild;
        if (c->GetState()->mActive)
            return true;
    }
    return false;
}
