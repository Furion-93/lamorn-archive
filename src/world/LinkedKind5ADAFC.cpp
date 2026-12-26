// The object an entity links to at +0x20, when the entity behind the handle at +0x120 is alive and the
// object's kind bits (+0x1C, bits 3..7) are 0x1B. Names are guesses.
#include "game/EntityWorld.h"

struct KindObject5ADAFC {
    u8 mUnk00[0x1C];
    u8 mKind;  // 0x1C, bits 3..7
};

struct LinkingEntity5ADAFC {
    u8 mUnk00[0x18];
    u32 mHandle;                // 0x18
    u8 mFlags;                  // 0x1C
    u8 mUnk1D[3];
    KindObject5ADAFC* mLinked;  // 0x20
};

struct HandleOwner5ADAFC {
    u8 mUnk00[0x120];
    u32 mHandle;  // 0x120
};

KindObject5ADAFC* FindLinkedKind5ADAFC(HandleOwner5ADAFC* owner, EntityWorld* world);  // 0x71005ADAFC

// 0x71005ADAFC
KindObject5ADAFC* FindLinkedKind5ADAFC(HandleOwner5ADAFC* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    LinkingEntity5ADAFC* e;
    KindObject5ADAFC* o;
    if (handle == 0xFFFFFFFF || !(e = (LinkingEntity5ADAFC*)world->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2 || !(o = e->mLinked) || (o->mKind & 0xF8) != 0xD8)
        o = nullptr;  // warm
    return o;
}

// The value at +0x2E8 of the entity that the entity behind the handle at +0x18 links to (handle at
// +0xC8); both are looked up without checks, and each one's type id is asked (and dropped).
struct ChainEntity35747C {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 mUnk08[0xC8 - 8];
    u32 mLinkHandle;          // 0xC8
    u8 mUnkCC[0x2E8 - 0xCC];
    u64 mValue;               // 0x2E8
};
struct ChainOwner35747C {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18
};

u64 LinkedValue35747C(ChainOwner35747C* owner, EntityWorld* world);  // 0x710035747C (6 exact copies)

// 0x710035747C
u64 LinkedValue35747C(ChainOwner35747C* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityEntry* entries = world->mEntries;
    ChainEntity35747C* e = (ChainEntity35747C*)entries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    e = (ChainEntity35747C*)entries[e->mLinkHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e->mValue;
}

struct ChainOwner5D19AC {
    u8 mUnk00[0x34];
    u32 mHandle;  // 0x34
};

u64 LinkedValue5D19AC(ChainOwner5D19AC* owner, EntityWorld* world) __asm__("Fn_71005D19AC");  // 0x71005D19AC

// 0x71005D19AC
u64 LinkedValue5D19AC(ChainOwner5D19AC* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityEntry* entries = world->mEntries;
    ChainEntity35747C* e = (ChainEntity35747C*)entries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    e = (ChainEntity35747C*)entries[e->mLinkHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e->mValue;
}

struct ChainOwner12D87FC {
    u8 mUnk00[0x24];
    u32 mHandle;  // 0x24
};

u64 LinkedValue12D87FC(ChainOwner12D87FC* owner, EntityWorld* world) __asm__("Fn_71012D87FC");  // 0x71012D87FC

// 0x71012D87FC
u64 LinkedValue12D87FC(ChainOwner12D87FC* owner, EntityWorld* world) {
    u32 handle = owner->mHandle;
    EntityEntry* entries = world->mEntries;
    ChainEntity35747C* e = (ChainEntity35747C*)entries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    e = (ChainEntity35747C*)entries[e->mLinkHandle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e->mValue;
}
