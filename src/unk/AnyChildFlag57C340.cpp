// Two flag queries of one object (0x54C..0x54E hold flags): whether any listed child reports its
// flag at +0x72, and which of two flags applies depending on a flag of the entity found by handle.
// Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"

struct ChildState57C340 {
    u8 _00[0x72];
    u8 mActive;  // 0x72
};

struct Child57C340;
struct Child57C340Vtbl {
    void* unk00[0x188 / 8];
    ChildState57C340* (*GetState)(Child57C340* self);  // +0x188
};
struct Child57C340 {
    Child57C340Vtbl* mVtbl;
};

struct ChildEntry57C340 {
    Child57C340* mChild;  // 0x00
    u64 mUnk08;
};

struct EntityInfo57C2D8 {
    u8 _00[0xD13];
    u8 mAlternate;  // 0xD13
};

struct Owner57C340 {
    u8 _00[0xDC];
    u32 mEntityHandle;            // 0xDC
    u8 _E0[0xF0 - 0xE0];
    s32 mChildCount;              // 0xF0
    s32 mChildCapacity;           // 0xF4
    ChildEntry57C340* mChildren;  // 0xF8
    u8 _100[0x54C - 0x100];
    u8 mFlagA;                    // 0x54C
    u8 mFlagB;                    // 0x54D
    u8 mCheckChildren;            // 0x54E

    bool UsesFlag(EntityWorld* world);  // 0x710057C2D8
    bool AnyChildActive();              // 0x710057C340
};

// 0x710057C2D8
bool Owner57C340::UsesFlag(EntityWorld* world) {
    EntityBase* e = world->mEntries[mEntityHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    EntityInfo57C2D8* info = *(EntityInfo57C2D8**)((u8*)e + 0xA8);
    return info->mAlternate ? mFlagB : mFlagA;
}

// 0x710057C340
bool Owner57C340::AnyChildActive() {
    if (!mCheckChildren)  // cold
        return false;
    for (s32 i = 0; i < mChildCount; i++) {
        Child57C340* c = mChildren[i].mChild;
        if (c->mVtbl->GetState(c)->mActive)
            return true;
    }
    return false;
}
