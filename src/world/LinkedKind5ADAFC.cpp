// Entities found through a handle in a component: the target of an enemy, and a value two components away. Names are
// guesses.
#include "ai/AiEntity.h"

// the target's entity, when it is active; used by all kinds of enemies
// 0x71005ADAFC
AiEntity* FindTarget(Targeting* targeting, EntityWorld* world) {
    u32 handle = targeting->mTarget;
    EntityBase* e;
    AiEntity* entity;
    if (handle == kNoHandle || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || !(entity = EntityOf(e)) || !IsActive(entity))
        entity = nullptr;  // warm
    return entity;
}

// The value at +0x2E8 of the entity that the entity behind the handle at +0x18 links to (handle at
// +0xC8); both are looked up without checks, and each one's type id is asked (and dropped).
struct ChainedComponent {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 mUnk08[0xC8 - 8];
    u32 mLinkHandle;  // 0xC8
    u8 mUnkCC[0x2E8 - 0xCC];
    u64 mValue;  // 0x2E8
};
struct ChainStart18 {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18
};

u64 GetChainedValue35747C(ChainStart18* owner, EntityWorld* world) __asm__(
    "_Z17LinkedValue35747CP16ChainOwner35747CP11EntityWorld");  // 0x710035747C (6 exact copies)

// 0x710035747C
u64 GetChainedValue35747C(ChainStart18* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityEntry* entries = world->mEntries;
    ChainedComponent* e = (ChainedComponent*)entries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    e = (ChainedComponent*)entries[e->mLinkHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e->mValue;
}

struct ChainStart34 {
    u8 mUnk00[0x34];
    u32 mHandle;  // 0x34
};

u64 GetChainedValue5D19AC(ChainStart34* owner, EntityWorld* world) __asm__("Fn_71005D19AC");  // 0x71005D19AC

// 0x71005D19AC
u64 GetChainedValue5D19AC(ChainStart34* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityEntry* entries = world->mEntries;
    ChainedComponent* e = (ChainedComponent*)entries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    e = (ChainedComponent*)entries[e->mLinkHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e->mValue;
}

struct ChainStart24 {
    u8 mUnk00[0x24];
    u32 mHandle;  // 0x24
};

u64 GetChainedValue12D87FC(ChainStart24* owner, EntityWorld* world) __asm__("Fn_71012D87FC");  // 0x71012D87FC

// 0x71012D87FC
u64 GetChainedValue12D87FC(ChainStart24* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityEntry* entries = world->mEntries;
    ChainedComponent* e = (ChainedComponent*)entries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    e = (ChainedComponent*)entries[e->mLinkHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e->mValue;
}
