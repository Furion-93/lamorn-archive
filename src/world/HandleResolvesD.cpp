// Entities named by a handle member, checked against one type (as in HandleResolves.cpp). Names are
// guesses.
#include "game/EntityWorld.h"

struct HandleOwnerEE9708 {
    u8 mUnk00[0x3C];
    u32 mHandle;  // 0x3C

    EntityBase* Resolve(EntityWorld* world);  // 0x7100EE9708
};

// 0x7100EE9708
EntityBase* HandleOwnerEE9708::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, mHandle, 0xE5F0B0FD);
}

struct HandleOwnerFC1218 {
    u8 mUnk00[0x270];
    u32 mHandle;  // 0x270

    EntityBase* Resolve(EntityWorld* world);  // 0x7100FC1218
};

// 0x7100FC1218
EntityBase* HandleOwnerFC1218::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, mHandle, 0x0FBBDACD);
}

struct HandleOwnerFC129C {
    u8 mUnk00[0x26C];
    u32 mHandle;  // 0x26C

    EntityBase* Resolve(EntityWorld* world);  // 0x7100FC129C
};

// 0x7100FC129C
EntityBase* HandleOwnerFC129C::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, mHandle, 0x7AA90231);
}

struct HandleOwner100D69C {
    u8 mUnk00[0x54];
    u32 mHandle;  // 0x54

    EntityBase* Resolve(EntityWorld* world);  // 0x710100D69C
};

// 0x710100D69C
EntityBase* HandleOwner100D69C::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce18(world, mHandle, 0x257A5C9A);
}

struct HandleOwner10CE360 {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18

    EntityBase* Resolve(EntityWorld* world);  // 0x71010CE360
};

// 0x71010CE360
EntityBase* HandleOwner10CE360::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0x228A335D);
}

struct HandleOwner10D808C {
    u8 mUnk00[0xE8];
    u32 mHandle;  // 0xE8

    EntityBase* Resolve(EntityWorld* world);  // 0x71010D808C
};

// 0x71010D808C
EntityBase* HandleOwner10D808C::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner10D90D4 {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18

    EntityBase* Resolve(EntityWorld* world);  // 0x71010D90D4
};

// 0x71010D90D4
EntityBase* HandleOwner10D90D4::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner10DA074 {
    u8 mUnk00[0x48];
    u32 mHandle;  // 0x48

    EntityBase* Resolve(EntityWorld* world);  // 0x71010DA074
};

// 0x71010DA074
EntityBase* HandleOwner10DA074::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner10DAFC0 {
    u8 mUnk00[0xC4];
    u32 mHandle;  // 0xC4

    EntityBase* Resolve(EntityWorld* world);  // 0x71010DAFC0
};

// 0x71010DAFC0
EntityBase* HandleOwner10DAFC0::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner10DC2BC {
    u8 mUnk00[0xA8];
    u32 mHandle;  // 0xA8

    EntityBase* Resolve(EntityWorld* world);  // 0x71010DC2BC
};

// 0x71010DC2BC
EntityBase* HandleOwner10DC2BC::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner10DD44C {
    u8 mUnk00[0x250];
    u32 mHandle;  // 0x250

    EntityBase* Resolve(EntityWorld* world);  // 0x71010DD44C
};

// 0x71010DD44C
EntityBase* HandleOwner10DD44C::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner10DDD5C {
    u8 mUnk00[0x28];
    u32 mHandle;  // 0x28

    EntityBase* Resolve(EntityWorld* world);  // 0x71010DDD5C
};

// 0x71010DDD5C
EntityBase* HandleOwner10DDD5C::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner10DE704 {
    u8 mUnk00[0x158];
    u32 mHandle;  // 0x158

    EntityBase* Resolve(EntityWorld* world);  // 0x71010DE704
};

// 0x71010DE704
EntityBase* HandleOwner10DE704::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner1260FAC {
    u8 mUnk00[0x64];
    u32 mHandle;  // 0x64

    EntityBase* Resolve(EntityWorld* world);  // 0x7101260FAC
};

// 0x7101260FAC
EntityBase* HandleOwner1260FAC::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0x228A335D);
}

struct HandleOwner12D4114 {
    u8 mUnk00[0xC8];
    u32 mHandle;  // 0xC8

    EntityBase* Resolve(EntityWorld* world);  // 0x71012D4114
};

// 0x71012D4114
EntityBase* HandleOwner12D4114::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner12D86F0 {
    u8 mUnk00[0x24];
    u32 mHandle;  // 0x24

    EntityBase* Resolve(EntityWorld* world);  // 0x71012D86F0
};

// 0x71012D86F0
EntityBase* HandleOwner12D86F0::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0x228A335D);
}

struct HandleOwner12DAE28 {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18

    EntityBase* Resolve(EntityWorld* world);  // 0x71012DAE28
};

// 0x71012DAE28
EntityBase* HandleOwner12DAE28::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0x351763D9);
}

struct HandleOwner12E12E0 {
    u8 mUnk00[0x68];
    u32 mHandle;  // 0x68

    EntityBase* Resolve(EntityWorld* world);  // 0x71012E12E0
};

// 0x71012E12E0
EntityBase* HandleOwner12E12E0::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0x351763D9);
}

struct HandleOwner12EB980 {
    u8 mUnk00[0x34];
    u32 mHandle;  // 0x34

    EntityBase* Resolve(EntityWorld* world);  // 0x71012EB980
};

// 0x71012EB980
EntityBase* HandleOwner12EB980::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0x228A335D);
}

struct HandleOwner13022E0 {
    u8 mUnk00[0xDC];
    u32 mHandle;  // 0xDC

    EntityBase* Resolve(EntityWorld* world);  // 0x71013022E0
};

// 0x71013022E0
EntityBase* HandleOwner13022E0::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}

struct HandleOwner131C724 {
    u8 mUnk00[0x44];
    u32 mHandle;  // 0x44

    EntityBase* Resolve(EntityWorld* world);  // 0x710131C724
};

// 0x710131C724
EntityBase* HandleOwner131C724::Resolve(EntityWorld* world) {  // hot
    return FindTypedEntityOnce(world, mHandle, 0xD5DCB013);
}
