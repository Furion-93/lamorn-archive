// A place that waits for an entity, by its link: whether the entity is near it, seen from above, and which three other
// objects belong to the entity. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "audio/AudioVec.h"

EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity575D28P10EntityBase");  // 0x7100575D28

struct Pose {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};
// also what LookupValue looks in
struct PosedEntity {
    u8 _00[0x38];
    Pose* mPose;  // 0x38
};
struct LinkedEntity {
    u8 _00[0x20];
    PosedEntity* mEntity;  // 0x20
};

struct WaitingPlace {
    u8 _00[0x18];
    AudioVec3 mPos;   // 0x18
    bool mIsEnabled;  // 0x24
    u8 _25[0x3C - 0x25];
    u32 mLink;        // 0x3C
    u32 mObjects[3];  // 0x40
};

u32 GetComponentOfType(const PosedEntity* entity, u32 key)
    __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");  // 0x71003ADE40

static inline LinkedEntity* GetLinked(WaitingPlace* place, EntityWorld* world) {
    EntityTable* table = world->GetTable();
    return (LinkedEntity*)CastEntity(FindAliveEntity31DF70(table, place->mLink));
}

bool IsLinkedNear(WaitingPlace* place, EntityWorld* world, f32 radius)
    __asm__("_Z17LinkNearXZ12BB6E4P11Area12BB6E4P12World12BB6E4f");  // 0x71012BB6E4

// Status m: clang loads the handle before the call setup and keeps radiusSq in d9 instead of d8.
// 0x71012BB6E4
bool IsLinkedNear(WaitingPlace* place, EntityWorld* world, f32 radius) {
    if (!place->mIsEnabled)
        return false;
    f32 radiusSq = radius * radius;
    const AudioVec3& pos = GetLinked(place, world)->mEntity->mPose->mPos;
    f32 x = pos.x;
    f32 z = pos.z;
    f32 dx = place->mPos.x - x;
    f32 dz = place->mPos.z - z;
    return 0.0f + dx * dx + dz * dz <= radiusSq;
}

bool FindObjects(WaitingPlace* place, EntityWorld* world)
    __asm__("_Z21ReadLinkValues12BB4B0P11Area12BB6E4P12World12BB6E4");  // 0x71012BB4B0

// whether it has all three
// Status m: as in IsLinkedNear, clang loads the handle before setting up the table argument.
// 0x71012BB4B0
bool FindObjects(WaitingPlace* place, EntityWorld* world) {
    const PosedEntity* entity = GetLinked(place, world)->mEntity;
    u32 a = place->mObjects[0] = GetComponentOfType(entity, kTypeTargeting);
    u32 b = place->mObjects[1] = GetComponentOfType(entity, 0x949E5BBE);
    u32 c = place->mObjects[2] = GetComponentOfType(entity, kTypeNavigation);
    return c != 0xFFFFFFFF && b != 0xFFFFFFFF && a != 0xFFFFFFFF;
}
